// FUN_0c569428 @ 0xc569428  (thumb)

void FUN_0c569428(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 extraout_r1;
  undefined8 uVar1;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  param_5 = param_5 + 1;
  uVar1 = uRam2011d020;
  if (((uRam2011d018 & 0xff) == 0) && (param_3 != 0)) {
    uRam2011d008 = CONCAT31(uRam2011d008._1_3_,(char)param_1);
    uRam2011d018 = CONCAT31(uRam2011d018._1_3_,1);
    iRam2011d00c = param_2;
    uRam2011d010 = param_4;
    iRam2011d014 = param_5;
    uRam2011d020 = FUN_0c131664(0);
    FUN_0c141fe0(1,0x2011d028);
    uVar1 = uRam2011d020;
  }
  uRam2011d020 = uVar1;
  uStack_50 = uVar1;
  if (iRam2011d00c == param_2) {
    if (param_1 != 0) goto LAB_0c5694aa;
  }
  else if (param_1 != 0) {
    uStack_68 = uRam2011d008;
    iStack_64 = iRam2011d00c;
    uStack_60 = uRam2011d010;
    uStack_58 = uRam2011d018;
    uStack_54 = uRam2011d01c;
    iStack_48 = iRam2011d028;
    uStack_44 = uRam2011d02c;
    uStack_40 = uRam2011d030;
    uStack_3c = uRam2011d034;
    iStack_38 = iRam2011d038;
    uStack_34 = uRam2011d03c;
    uStack_30 = uRam2011d040;
    uStack_2c = uRam2011d044;
    iRam2011d014 = param_5;
    iStack_5c = param_5;
    FUN_0c141fe0(1,&iStack_38);
    if ((2 < iStack_38 - iStack_48) || (iStack_64 == 0)) {
      iStack_6c = iStack_64;
      uStack_70 = uStack_60;
      iStack_74 = iStack_5c;
      FUN_0c9e447c(0x23,extraout_r1,(undefined4)uStack_50,uStack_50._4_4_,iStack_38 - iStack_48,
                   &iStack_74,3);
      uRam2011d018 = uRam2011d018 & 0xffffff00;
    }
    uVar1 = uRam2011d020;
    if (param_3 != 0) {
      uRam2011d008 = CONCAT31(uRam2011d008._1_3_,1);
      uRam2011d018 = CONCAT31(uRam2011d018._1_3_,1);
      iRam2011d00c = param_2;
      uRam2011d010 = param_4;
      iRam2011d014 = param_5;
      uVar1 = FUN_0c131664(0);
      uRam2011d020 = uVar1;
      FUN_0c141fe0(1,0x2011d028);
      uVar1 = uRam2011d020;
    }
    goto LAB_0c5694aa;
  }
  uStack_68 = uRam2011d008;
  iStack_64 = iRam2011d00c;
  uStack_60 = uRam2011d010;
  iStack_5c = iRam2011d014;
  uStack_58 = uRam2011d018;
  uStack_54 = uRam2011d01c;
  iStack_48 = iRam2011d028;
  uStack_44 = uRam2011d02c;
  uStack_40 = uRam2011d030;
  uStack_3c = uRam2011d034;
  iStack_38 = iRam2011d038;
  uStack_34 = uRam2011d03c;
  uStack_30 = uRam2011d040;
  uStack_2c = uRam2011d044;
  FUN_0c141fe0(1,&iStack_38);
  if ((2 < iStack_38 - iStack_48) || (uVar1 = uRam2011d020, iStack_64 == 0)) {
    iStack_74 = iStack_5c;
    uStack_70 = uStack_60;
    iStack_6c = iStack_64;
    FUN_0c9e447c(0x23,iStack_64,(undefined4)uStack_50,uStack_50._4_4_,iStack_38 - iStack_48,
                 &iStack_74,3);
    uRam2011d018 = uRam2011d018 & 0xffffff00;
    uVar1 = uRam2011d020;
  }
LAB_0c5694aa:
  uRam2011d020._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam2011d020._0_4_ = (undefined4)uVar1;
  return;
}


