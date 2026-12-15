// FUN_0c851920 @ 0xc851920  (thumb)

undefined4 * FUN_0c851920(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  func_0x0c596e18(param_1,0,0x30);
  iVar6 = 0x2cdf19f8;
  do {
    iVar1 = func_0x0c597140(param_2,iVar6);
    iVar6 = iVar6 + 0x30;
    if (iVar1 == 0) {
      iVar5 = iVar5 * 0x30;
      uVar2 = *(undefined4 *)(iVar5 + 0x2cdf19fc);
      uVar3 = *(undefined4 *)(iVar5 + 0x2cdf1a00);
      uVar4 = *(undefined4 *)(iVar5 + 0x2cdf1a04);
      *param_1 = *(undefined4 *)(iVar5 + 0x2cdf19f8);
      param_1[1] = uVar2;
      param_1[2] = uVar3;
      param_1[3] = uVar4;
      uVar2 = *(undefined4 *)(iVar5 + 0x2cdf1a0c);
      uVar3 = *(undefined4 *)(iVar5 + 0x2cdf1a10);
      uVar4 = *(undefined4 *)(iVar5 + 0x2cdf1a14);
      param_1[4] = *(undefined4 *)(iVar5 + 0x2cdf1a08);
      param_1[5] = uVar2;
      param_1[6] = uVar3;
      param_1[7] = uVar4;
      uVar2 = *(undefined4 *)(iVar5 + 0x2cdf1a1c);
      uVar3 = *(undefined4 *)(iVar5 + 0x2cdf1a20);
      uVar4 = *(undefined4 *)(iVar5 + 0x2cdf1a24);
      param_1[8] = *(undefined4 *)(iVar5 + 0x2cdf1a18);
      param_1[9] = uVar2;
      param_1[10] = uVar3;
      param_1[0xb] = uVar4;
      return param_1;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x13d);
  return param_1;
}


