// FUN_0c85ca88 @ 0xc85ca88  (thumb)

undefined4 FUN_0c85ca88(int param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_2c;
  
  uVar1 = *(ushort *)(param_3 + 8);
  if ((uVar1 == 0) || (iVar3 = *(int *)(param_3 + 0xc), iVar3 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccbe6bc,0x2ccbe684,0x2cdf8248,0x2cdf8224);
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = 0xffffffff;
    uStack_2c = 0;
    while( true ) {
      iVar3 = iVar3 + uStack_2c * 0x14;
      iVar2 = (**(code **)(param_1 + 0x58))
                        (param_1,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),
                         *(undefined4 *)(iVar3 + 0xc));
      if (iVar2 == 0) {
        FUN_0ca4ef40(4,0,0x2ccbed74,0x2ccbe684,0x2cdf8248,0x2cdf8224,*(undefined4 *)(iVar3 + 4),
                     *(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc));
      }
      else {
        uVar4 = 0;
        *(int *)(iVar2 + 0x18) = (int)*(short *)(iVar3 + 0x10);
      }
      if ((uint)uVar1 == uStack_2c + 1U) break;
      uStack_2c = uStack_2c + 1;
      iVar3 = *(int *)(param_3 + 0xc);
    }
  }
  return uVar4;
}


