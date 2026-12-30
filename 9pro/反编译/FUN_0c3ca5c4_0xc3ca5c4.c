// FUN_0c3ca5c4 @ 0xc3ca5c4  (thumb)

void FUN_0c3ca5c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_0c3c8748();
  iVar1 = (int)uVar5;
  if (iVar1 == 0) {
    return;
  }
  iVar2 = FUN_0c3ca5ac(0xffffffff);
  if (*(char *)(iVar2 + 0x25) == '\x01') {
    iVar2 = FUN_0c3ca5ac(0xffffffff);
    *(undefined1 *)(iVar2 + 0x25) = 2;
  }
  for (piVar3 = piRam200d1214; piVar3 != (int *)0x0;
      piVar3 = *(int **)((int)piVar3 + iRam200d1210 + 4)) {
    piVar4 = piRam200d1214;
    if (*(short *)(*piVar3 + 0x10) == *(short *)(iVar1 + 0x16)) goto LAB_0c3ca62a;
  }
  if (*(char *)(iVar1 + 0x25) == '\x02') {
    *(undefined1 *)(iVar1 + 0x25) = 1;
  }
LAB_0c3ca638:
  lcd_recover_error_pin_init(param_1,(int)((ulonglong)uVar5 >> 0x20),0,0,param_4);
  return;
LAB_0c3ca62a:
  for (; (piVar4 != (int *)0x0 && (*(short *)(*piVar4 + 0x10) != *(short *)(iVar1 + 0x16)));
      piVar4 = *(int **)((int)piVar4 + iRam200d1210 + 4)) {
  }
  for (piVar4 = (int *)piVar3[4]; (piVar4 != (int *)0x0 && (iVar1 != *piVar4));
      piVar4 = *(int **)((int)piVar4 + piVar3[3] + 4)) {
  }
  goto LAB_0c3ca638;
}


