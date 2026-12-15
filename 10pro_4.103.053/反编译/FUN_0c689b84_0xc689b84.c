// FUN_0c689b84 @ 0xc689b84  (thumb)

void FUN_0c689b84(float param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_e0 [8];
  undefined2 uStack_d8;
  undefined4 *puStack_24;
  undefined4 uStack_4;
  
  iVar1 = iRam201081f0;
  if ((iRam201081f0 != 0) && (param_2 != 0)) {
    iVar4 = 0x1e - (int)((param_1 * 30.0) / 100.0);
    *(int *)(iRam201081f0 + 0x14) = iVar4;
    if (0 < iVar4) {
      if ((param_1 != 92.0 && param_1 < 92.0 == NAN(param_1)) && (*(char *)(iVar1 + 0x20) == '\0'))
      {
        *(undefined1 *)(iVar1 + 0x20) = 1;
        func_0x0c596e18(auStack_e0,0,200);
        uStack_d8 = 0x502;
        auStack_e0[0] = 2;
        FUN_0c903338(auStack_e0);
        iVar4 = *(int *)(iRam201081f0 + 0x14);
      }
      FUN_0c88ee60(param_2,0,0x2cc8e008,iVar4);
      uStack_4 = FUN_0ca41990(uRam2cdc3e84,uRam2cdc3e88,*(undefined4 *)(iRam201081f0 + 0x14));
      if (0 < *(int *)(param_2 + 0x34)) {
        uVar2 = func_0x0c597210();
        puStack_24 = &uStack_4;
        uVar3 = func_0x0c596af0(0x2cbe8de4);
        func_0x0c595c20(uVar2,uVar3);
        func_0x0c596b38(uVar3);
        FUN_0c88ec4c(param_2);
      }
      return;
    }
  }
  return;
}


