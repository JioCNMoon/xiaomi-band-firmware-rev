// FUN_0c353884 @ 0xc353884  (thumb)

undefined8 FUN_0c353884(void)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 *unaff_r7;
  undefined8 uVar3;
  
  iVar1 = FUN_0c35c2f8();
  iVar2 = FUN_0c35c2f8();
  if (iVar1 == 0) {
    unaff_r4 = 0;
  }
  else {
    FUN_0c35d0ce();
    FUN_0c35d0ce();
    FUN_0c35d0ce();
    if (iVar2 == 0) {
      uVar3 = FUN_0c14da0e();
      goto LAB_0c35397c;
    }
    FUN_0c35d0ce();
    FUN_0c35d0ce();
    FUN_0c35d0ce();
    osMessagePut();
    unaff_r7[6] = unaff_r4;
    unaff_r7[7] = unaff_r4;
    unaff_r7[8] = unaff_r4;
    unaff_r7[9] = unaff_r4;
    unaff_r7[10] = unaff_r4;
    unaff_r7[0xb] = unaff_r4;
    FUN_0c35d0f0(unaff_r7 + 6);
    iVar1 = FUN_0c35d3d4(unaff_r7 + 6,*unaff_r7);
    if (iVar1 == 0) {
      osMessagePut(unaff_r7 + 6);
      uVar3 = charger_reminder();
      if ((int)((ulonglong)uVar3 >> 0x20) != -1) {
        FUN_0c35e5e0(3,0x2c709c71,0x2c709c40,0x1d6);
        FUN_0c35baf8();
        uVar3 = 0x300000000;
      }
      FUN_0c14c12c();
      FUN_0c35d024(unaff_r7 + 6);
      FUN_0c14c12c();
      goto LAB_0c35397c;
    }
    FUN_0c35d024();
    FUN_0c35e5e0(3,0x2c709c4b,0x2c709c40,0x1cf);
    FUN_0c35d024(unaff_r7 + 6);
  }
  uVar3 = CONCAT44(3,unaff_r4);
LAB_0c35397c:
  FUN_0c35d024();
  return uVar3;
}


