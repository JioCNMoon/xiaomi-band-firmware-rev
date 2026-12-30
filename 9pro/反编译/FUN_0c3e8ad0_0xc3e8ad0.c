// FUN_0c3e8ad0 @ 0xc3e8ad0  (thumb)

undefined4 FUN_0c3e8ad0(undefined4 param_1)

{
  short sVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_18;
  short sStack_14;
  short sStack_12;
  
  piVar2 = (int *)FUN_0c417e24();
  uVar3 = FUN_0c3e8a9c(param_1,2);
  iVar4 = *piVar2;
  if ((*piVar2 == 0) && (iVar4 = iRam200b3750, iRam200b3750 == 0)) {
    FUN_0c1d97ec(2,0x2c67c90d,0xb6,0x2c75b65e,0x2c67ca12);
  }
  else {
    *(undefined4 *)(iVar4 + 0x30) = uVar3;
    sVar1 = FUN_0c1d78fc(iVar4);
    sStack_12 = FUN_0c1d7920(iVar4);
    sStack_12 = sStack_12 + -1;
    sStack_14 = sVar1 + -1;
    uStack_18 = 0;
    FUN_0c1c4a64(iVar4,&uStack_18);
  }
  return 0;
}


