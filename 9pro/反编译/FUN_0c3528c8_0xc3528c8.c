// FUN_0c3528c8 @ 0xc3528c8  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c35294c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c3528c8(float param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_fpscr;
  byte bVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  bVar4 = (byte)((uint)in_fpscr >> 0x18);
  sVar1 = *(short *)(param_3 + 0x10);
  if (sVar1 == 0x11) {
    iVar2 = FUN_0c352408();
    if (iVar2 != 0) {
      return 0x3f800000;
    }
    uVar3 = FUN_0c486028(param_1 * -10.0);
    uVar5 = FUN_0c48f2f8(0,param_2,uVar3);
    uVar6 = hal_codec_set_adc_hbf_bypass_cnt
                      (0,0x3ff00000,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  }
  else if (sVar1 == 0x12) {
    iVar2 = FUN_0c352408();
    if (iVar2 != 0) {
      return 0;
    }
    iVar2 = FUN_0c352408();
    if (iVar2 != 0) {
      return 0x3f800000;
    }
    param_1 = param_1 + param_1;
    if ((char)(bVar4 & 0xf | (byte)(((uint)(param_1 < 1.0) << 0x1f) >> 0x18) |
               (byte)(((uint)(param_1 == 1.0) << 0x1e) >> 0x18) |
              (byte)(((uint)(1.0 <= param_1) << 0x1d) >> 0x18)) < '\0') {
      uVar3 = FUN_0c486028((param_1 - 1.0) * 10.0);
      uVar5 = FUN_0c48f2f8(0,param_2,uVar3);
      uVar6 = uVar5;
    }
    else {
      uVar3 = FUN_0c486028((param_1 - 1.0) * -10.0);
      uVar5 = FUN_0c48f2f8(0,param_2,uVar3);
      uVar6 = hal_codec_set_adc_hbf_bypass_cnt
                        (0,0x40000000,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    }
    uVar6 = FUN_0c4860d8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fe00000);
  }
  else {
    if (sVar1 != 0x10) {
      return 0x3f800000;
    }
    iVar2 = FUN_0c352408();
    if (iVar2 != 0) {
      return 0;
    }
    uVar3 = FUN_0c486028((param_1 - 1.0) * 10.0);
    uVar5 = FUN_0c48f2f8(0,param_2,uVar3);
    uVar6 = uVar5;
  }
  FUN_0c4866c8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  return (int)uVar5;
}


