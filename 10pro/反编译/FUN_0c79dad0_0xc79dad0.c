// FUN_0c79dad0 @ 0xc79dad0  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c79db6c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

ulonglong FUN_0c79dad0(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 in_fpscr;
  float fVar4;
  ulonglong in_d0;
  ulonglong uVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  sVar1 = *(short *)(param_1 + 0x10);
  fVar4 = (float)in_d0;
  if (sVar1 == 0xe) {
    if (fVar4 == 0.0) {
      in_d0 = 0;
    }
    else if (fVar4 != 1.0) {
      fVar7 = *(float *)(param_1 + 0x18);
      fVar8 = *(float *)(param_1 + 0x14);
      if (fVar7 == 0.0) {
        fVar7 = 0.3;
      }
      if ((char)((byte)((uint)in_fpscr >> 0x18) & 0xf |
                 (byte)(((uint)(fVar8 < 1.0) << 0x1f) >> 0x18) |
                 (byte)(((uint)(fVar8 == 1.0) << 0x1e) >> 0x18) |
                (byte)(((uint)(1.0 <= fVar8) << 0x1d) >> 0x18)) < '\0') {
        fVar9 = fVar7 * 0.25;
        uVar12 = 0x3ff0000000000000;
      }
      else {
        FUN_0c6844d4(1.0 / fVar8);
        uVar12 = FUN_0c67ddfc(fVar7);
        uVar12 = _fusion_center_update_image
                           ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x54442d18,0x401921fb);
        uVar6 = FUN_0c67ddfc(fVar4);
        _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar6,
                         (int)((ulonglong)uVar6 >> 0x20));
        fVar9 = (float)FUN_0c67e49c();
        uVar12 = FUN_0c67ddfc(fVar8);
      }
      uVar2 = FUN_0c67ddfc(fVar4 * -10.0);
      uVar6 = FUN_0c6872e0(0,(int)(in_d0 >> 0x20),uVar2);
      uVar10 = FUN_0c67ddfc(fVar4 - fVar9);
      uVar10 = _fusion_async_cb((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x54442d18,0x401921fb);
      uVar11 = FUN_0c67ddfc(fVar7);
      uVar2 = _fusion_center_update_image
                        ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                         (int)((ulonglong)uVar11 >> 0x20));
      uVar10 = FUN_0c6874a8(uVar2);
      uVar12 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar12,
                                (int)((ulonglong)uVar12 >> 0x20));
      uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar10,
                                (int)((ulonglong)uVar10 >> 0x20));
      fusion_center_subscribe_all((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3ff00000);
      uVar3 = FUN_0c67e49c();
      return (ulonglong)uVar3;
    }
  }
  else {
    if (sVar1 == 0xf) {
      uVar5 = FUN_0c79d860();
      return uVar5;
    }
    if (sVar1 != 0xd) {
      return 0x3f800000;
    }
    in_d0 = FUN_0c79d6b0();
  }
  return in_d0;
}


