// FUN_0c78ea7c @ 0xc78ea7c  (thumb)

undefined4 FUN_0c78ea7c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if (param_1 < iRam2010fa48) {
    if (iRam2010fa58 == 0) {
      FUN_0ca4ef40(3,0,0x2cc950a8,0x2cc946f0,0x2cde0abc);
      uVar4 = 0xfffffffe;
    }
    else {
      iVar5 = ((iRam2010fa48 + -1) - param_1) - iRam2010fa50;
      if (iVar5 < iRam2010fa54) {
        uVar4 = 0;
        puVar6 = (undefined4 *)(iRam2010fa58 + iVar5 * 0x40);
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
        FUN_0ca4ef40(4,0,0x2cc950cc,0x2cc946f0,0x2cde0abc,iVar5,iRam2010fa54);
        uVar4 = 0xfffffffd;
      }
    }
  }
  else {
    FUN_0ca4ef40(4,0,0x2cc9507c,0x2cc946f0,0x2cde0abc,param_1,iRam2010fa48);
    uVar4 = 0xffffffff;
  }
  return uVar4;
}


