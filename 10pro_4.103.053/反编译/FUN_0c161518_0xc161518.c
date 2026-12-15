// FUN_0c161518 @ 0xc161518  (thumb)

int FUN_0c161518(undefined4 *param_1,uint param_2)

{
  uint extraout_r1;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  
  puVar8 = &stack0xfffffff0;
  if (*(char *)(param_1 + 0x76) == '\0') {
    iVar2 = param_1[0x74];
    *(undefined4 *)(iVar2 + 0x28) = 0;
    *(char *)(iVar2 + 0x11) = (char)param_2;
    *(undefined1 *)(iVar2 + 0x10) = 0;
    *(undefined1 *)(iVar2 + 0x32) = 0;
    *(undefined1 *)(iVar2 + 0x44) = 0;
    *(uint *)(iVar2 + 0x24) = *(uint *)(iVar2 + 0x24) & 0xfffffffe;
    if (param_2 < 4) {
      *(undefined1 *)(iVar2 + 0x81) = 0;
      *(undefined1 *)(iVar2 + 0x80) = *(undefined1 *)(param_2 + 0x2cd81bd4);
      *(undefined1 *)(param_1 + 0x76) = 1;
      return param_1[0x74];
    }
  }
  else {
    param_1 = (undefined4 *)0x7b;
    FUN_0c175ce8(3,0x2cbdca70,0x7b,0x2cd81ca4,0x2cbda4e4,0x2cbdcb48);
    FUN_0c173b98();
    param_2 = extraout_r1;
  }
  uVar6 = 0xc16157f;
  uVar7 = FUN_0c1612d8(param_2);
  iVar2 = (int)uVar7;
  uVar3 = *param_1;
  uVar4 = param_1[1];
  if (*(int *)(iVar2 + 0x1d0) == (int)((ulonglong)uVar7 >> 0x20)) {
    if (*(char *)(iVar2 + 0x1d8) != '\0') {
      *(undefined1 *)(iVar2 + 0x1d8) = 0;
      return iVar2;
    }
    do {
      uVar1 = 0x86;
      uVar5 = 0x2cbdcbe0;
LAB_0c1615b8:
      FUN_0c175ce8(3,0x2cbdca70,uVar1,0x2cd81c8c,0x2cbda4e4,uVar5,uVar3,uVar4,puVar8,uVar6);
      FUN_0c173b98();
    } while( true );
  }
  uVar1 = 0x85;
  uVar5 = 0x2cbdcbc4;
  goto LAB_0c1615b8;
}


