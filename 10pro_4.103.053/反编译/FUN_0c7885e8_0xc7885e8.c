// FUN_0c7885e8 @ 0xc7885e8  (thumb)

void FUN_0c7885e8(int param_1)

{
  uint uVar1;
  undefined4 extraout_r1;
  int iVar2;
  undefined8 uVar3;
  undefined4 auStack_1c [2];
  
  if (param_1 != 0) {
    if (uRam2010e608 != 0 || iRam2010e60c != 0) {
      uVar3 = FUN_0ca4fa14(0);
      iVar2 = (int)((ulonglong)uVar3 >> 0x20);
      uVar1 = (uint)uVar3;
      if ((int)((iRam2010e60c - iVar2) - (uint)(uRam2010e608 < uVar1)) < 0 ==
          (SBORROW4(iRam2010e60c,iVar2) !=
          SBORROW4(iRam2010e60c - iVar2,(uint)(uRam2010e608 < uVar1)))) {
        iVar2 = 0;
      }
      else {
        iVar2 = uVar1 - uRam2010e608;
      }
      auStack_1c[0] = uRam2010e600;
      FUN_0ca4ef40(6,0,0x2cc8eda4,0x2cca1904,0x2cddd140,uRam2010e600,iVar2);
      FUN_0c8fa7bc(0x4d,extraout_r1,uRam2010e608,iRam2010e60c,iVar2,auStack_1c,1);
      uRam2010e608 = 0;
      iRam2010e60c = 0;
      uRam2010e600 = 0;
    }
    return;
  }
  return;
}


