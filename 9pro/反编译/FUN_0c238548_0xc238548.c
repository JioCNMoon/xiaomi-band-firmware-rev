// FUN_0c238548 @ 0xc238548  (thumb)

void FUN_0c238548(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar1 = (undefined4 *)FUN_0c2382bc();
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c06b0e8(6,0x2c6a54d6,0x2c6a5183,0x2c6a8776);
  }
  else {
    bt_drv_tx_pwr_init();
    iVar2 = osVersionName(puVar1,param_1);
    if (iVar2 != 0) {
      iVar5 = *(int *)(iVar2 + 0x3c);
      **(int **)(iVar2 + 0x40) = iVar5;
      *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar2 + 0x40);
      *(undefined4 *)(iVar2 + 0x3c) = 0;
      *(undefined4 *)(iVar2 + 0x40) = 0;
      FUN_0c23678c(*(undefined4 *)(iVar2 + 0x38));
      weatherCurrentDressIndex(0x2c6a4f53,0x200cb8f0);
      iRam200cb8ec = iRam200cb8ec + -1;
      weatherCurrentWindSpeed(0x2c6a4f53,0x2c6a54ed,0x200cb8ec,4);
      *(undefined4 *)((*(int *)(iVar2 + 0x38) + 8) * 4 + 0x200cb8f0) = 0;
      FUN_0c1d8498(iVar2);
      FUN_0c06b0e8(6,0x2c6a5501,0x2c6a5183,0x2c6a8776);
      iVar5 = puVar1[0xb];
      iVar2 = iVar5;
      if (0 < iVar5) {
        iVar2 = iVar5 + -1;
      }
      if (0 < iVar5) {
        puVar1[0xb] = iVar2;
      }
      if (puVar1[0xb] == 0) {
        *(undefined4 *)puVar1[0xf] = puVar1[0xe];
        *(undefined4 *)(puVar1[0xe] + 4) = puVar1[0xf];
        puVar1[0xe] = 0;
        puVar1[0xf] = 0;
        uVar3 = dateYearDigit2(*puVar1,puVar1[1]);
        uVar4 = dateYearDigit2(puVar1[6],puVar1[7]);
        FUN_0c1d8498(puVar1);
        FUN_0c06b0e8(6,0x2c6a551d,0x2c6a5183,0x2c6a8776,uVar3,uVar4);
      }
    }
  }
  return;
}


