// FUN_0c4e1d60 @ 0xc4e1d60  (thumb)

undefined4 FUN_0c4e1d60(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  if (param_1 < iRam20114bf8) {
    if (iRam20114c0c == 0) {
      FUN_0c130d20(3,0x2cbbab98,0x2cbb0238,0x2cd2aa64);
      uVar5 = 0xfffffffe;
    }
    else {
      iVar4 = ((iRam20114bf8 + -1) - param_1) - iRam20114c04;
      if (iVar4 < iRam20114c08) {
        puVar6 = (undefined4 *)(iRam20114c0c + iVar4 * 0x40);
        uVar5 = 0;
        uVar1 = puVar6[1];
        uVar2 = puVar6[2];
        uVar3 = puVar6[3];
        *param_2 = *puVar6;
        param_2[1] = uVar1;
        param_2[2] = uVar2;
        param_2[3] = uVar3;
        uVar1 = puVar6[5];
        uVar2 = puVar6[6];
        uVar3 = puVar6[7];
        param_2[4] = puVar6[4];
        param_2[5] = uVar1;
        param_2[6] = uVar2;
        param_2[7] = uVar3;
        uVar1 = puVar6[9];
        uVar2 = puVar6[10];
        uVar3 = puVar6[0xb];
        param_2[8] = puVar6[8];
        param_2[9] = uVar1;
        param_2[10] = uVar2;
        param_2[0xb] = uVar3;
        uVar1 = puVar6[0xd];
        uVar2 = puVar6[0xe];
        uVar3 = puVar6[0xf];
        param_2[0xc] = puVar6[0xc];
        param_2[0xd] = uVar1;
        param_2[0xe] = uVar2;
        param_2[0xf] = uVar3;
      }
      else {
        FUN_0c130d20(4,0x2cbbabbc,0x2cbb0238,0x2cd2aa64,iVar4,iRam20114c08);
        uVar5 = 0xfffffffd;
      }
    }
  }
  else {
    FUN_0c130d20(4,0x2cbbab6c,0x2cbb0238,0x2cd2aa64,param_1,iRam20114bf8);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}


