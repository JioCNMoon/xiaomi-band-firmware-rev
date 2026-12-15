// FUN_0c54c9d0 @ 0xc54c9d0  (thumb)

int FUN_0c54c9d0(undefined4 param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined8 uVar5;
  char *pcStack_11c;
  char acStack_118 [256];
  
  if (param_2 == (undefined8 *)0x0) {
    return -0x16;
  }
  iVar1 = FUN_0ca3ffd0();
  if (iVar1 == 0) {
    iVar1 = FUN_0c54d850(param_1,acStack_118,0xff);
    if (iVar1 == 0) {
      return -0x3d;
    }
    if (iVar1 < 1) {
      return iVar1;
    }
    acStack_118[iVar1] = '\0';
    iVar1 = func_0x0c5975d8(acStack_118);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  else {
    uVar2 = func_0x0c5975d8();
    if (0xfe < uVar2) {
      return -7;
    }
    func_0x0c595e30(acStack_118,iVar1,uVar2 + 1);
  }
  puVar3 = (undefined4 *)FUN_0ca40254();
  *puVar3 = 0;
  uVar5 = FUN_0ca48584(acStack_118,&pcStack_11c);
  piVar4 = (int *)FUN_0ca40254();
  if (((*piVar4 == 0) && (*pcStack_11c == '\0')) && (pcStack_11c != acStack_118)) {
    *param_2 = uVar5;
    return 0;
  }
  return -0x3d;
}


