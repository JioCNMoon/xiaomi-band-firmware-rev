// FUN_0c112a7c @ 0xc112a7c  (thumb)

uint FUN_0c112a7c(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iStack_14;
  
  iVar1 = FUN_0c0f9700(param_1,&iStack_14);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
    goto LAB_0c112ad8;
  }
  iVar1 = *(int *)(iStack_14 + 0x10);
  if (iVar1 == 0) {
LAB_0c112ad2:
    FUN_0c0f979c();
    iVar1 = 0x16;
  }
  else {
    iVar4 = *(int *)(iVar1 + 0x10);
    if ((*(ushort *)(iVar1 + 0xe) & 0xf) == 3) {
      if ((iVar4 == 0) || (*(code **)(iVar4 + 0x2c) == (code *)0x0)) goto LAB_0c112ad2;
      uVar2 = (**(code **)(iVar4 + 0x2c))();
    }
    else {
      if ((iVar4 == 0) || (*(code **)(iVar4 + 0x14) == (code *)0x0)) goto LAB_0c112ad2;
      uVar2 = (**(code **)(iVar4 + 0x14))(iStack_14,0x50d,0);
      uVar2 = uVar2 & (int)uVar2 >> 0x1f;
    }
    FUN_0c0f979c(iStack_14);
    if (-1 < (int)uVar2) {
      return uVar2;
    }
    iVar1 = -uVar2;
  }
LAB_0c112ad8:
  piVar3 = (int *)FUN_0c1245bc();
  *piVar3 = iVar1;
  return 0xffffffff;
}


