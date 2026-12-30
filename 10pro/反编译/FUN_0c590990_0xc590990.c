// FUN_0c590990 @ 0xc590990  (thumb)

void FUN_0c590990(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char cStack_30;
  undefined1 uStack_28;
  char cStack_24;
  char cStack_20;
  undefined1 uStack_1c;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbe237c,0x2cbe1d24,0x2cd3c1c8);
    return;
  }
  uVar3 = (uint)(0.0 < *(float *)(param_1 + 0x28)) * (int)*(float *)(param_1 + 0x28);
  uVar4 = (uint)(0.0 < *(float *)(param_1 + 0x18)) * (int)*(float *)(param_1 + 0x18);
  uVar7 = (uint)(0.0 < *(float *)(param_1 + 0x24)) * (int)*(float *)(param_1 + 0x24);
  uVar5 = (uint)(0.0 < *(float *)(param_1 + 0x20)) * (int)*(float *)(param_1 + 0x20);
  uVar6 = (uint)(0.0 < *(float *)(param_1 + 0x10)) * (int)*(float *)(param_1 + 0x10);
  uVar8 = (uint)(0.0 < *(float *)(param_1 + 0x14)) * (int)*(float *)(param_1 + 0x14);
  cStack_24 = (char)uVar3;
  uVar3 = uVar3 & 0xff;
  cRam2011e7e8 = cStack_24;
  uStack_1c = (undefined1)uVar4;
  uVar1 = uStack_1c;
  uVar4 = uVar4 & 0xff;
  uVar9 = (uint)(0.0 < *(float *)(param_1 + 8)) * (int)*(float *)(param_1 + 8);
  uStack_28 = (undefined1)uVar5;
  uVar5 = uVar5 & 0xff;
  uVar2 = uVar8 & 0xffff;
  uRam2011e7e0 = (undefined2)uVar8;
  cStack_20 = (char)uVar6;
  uVar6 = uVar6 & 0xff;
  uVar8 = (uint)(0.0 < *(float *)(param_1 + 0xc)) * (int)*(float *)(param_1 + 0xc) & 0xff;
  cRam2011e7e7 = cStack_20;
  cStack_30 = (char)uVar7;
  uVar7 = uVar7 & 0xff;
  cRam2011e7e6 = cStack_30;
  uStack_1c = (undefined1)uVar9;
  uVar9 = uVar9 & 0xff;
  _uRam2011e7e2 = (uint)CONCAT12(uStack_28,CONCAT11(uStack_1c,uVar1)) | uVar8 << 0x18;
  FUN_0c130d20(6,0x2cbe2394,0x2cbe2404,0x2cd3c1c8,uVar9,uVar8,uVar6,uVar5,uVar7,uVar3,uVar4,uVar2);
  if (iRam2011e834 != 0) {
    if ((sRam2011e7e4 == 0) &&
       ((uRam2011e7e2._1_1_ == '\0' &&
        (cRam2011e7e7 == '\0' && ((char)uRam2011e7e2 == '\0' && cRam2011e7e8 == '\0'))) &&
        cRam2011e7e6 == '\0')) {
      func_0x0c4c8628(iRam2011e834,0x148,0xff);
      FUN_0c58fd8c();
    }
    else {
      freetype_get_glyph_bitmap_cb();
    }
    func_0x0c4c8ef0(uRam2011e830,iRam2011e834,0xe,0,8);
    func_0x0c4c8ef0(uRam2011e82c,uRam2011e830,0xe,0,8);
    func_0x0c4c90a8(uRam2011e840,uRam2011e7e0,0);
    func_0x0c4c8d60(uRam2011e83c,0x2cbbd668,uRam2011e7e0);
    func_0x0c4c8d60(uRam2011e838,0x2cbbd668,_uRam2011e7e2 & 0xff);
    func_0x0c4c9188(uRam2011e83c,2,0,0xe0);
    FUN_0c58fa40(1);
    func_0x0c4c9490(uRam2011e800,0x2011e944);
    func_0x0c4c8d60(uRam2011e804,0x2cb9dcf8,uRam2011e7e2._1_1_);
    FUN_0c58fa40(2);
    func_0x0c4c9490(uRam2011e810,0x2011e8c4);
    func_0x0c4c8d60(uRam2011e814,0x2cb9dcf8,sRam2011e7e4._1_1_);
    FUN_0c58fa40(3);
    func_0x0c4c9490(uRam2011e820,0x2011e844);
    func_0x0c4c8d60(uRam2011e824,0x2cb9dcf8,cRam2011e7e7);
    return;
  }
  FUN_0c130d20(3,0x2cbe23e8,0x2cbe1d24,0x2cd3c1c8,uVar9,uVar8,uVar6,uVar5,uVar7,uVar3,uVar4,uVar2);
  return;
}


