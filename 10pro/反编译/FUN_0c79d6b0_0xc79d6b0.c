// FUN_0c79d6b0 @ 0xc79d6b0  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c79d762 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

float FUN_0c79d6b0(float param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 in_fpscr;
  byte bVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  bVar4 = (byte)((uint)in_fpscr >> 0x18);
  uVar9 = FUN_0c67ddfc();
  uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
  iVar1 = FUN_0c67e3b8((int)uVar9,uVar2,0x88e368f1,0xbee4f8b5);
  if (iVar1 != 0) {
    iVar1 = FUN_0c67e3a4((int)uVar9,uVar2,0x88e368f1,0x3ee4f8b5);
    if (iVar1 != 0) {
      return 0.0;
    }
  }
  fVar6 = param_1 - 1.0;
  uVar9 = FUN_0c67ddfc(fVar6);
  uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
  iVar1 = FUN_0c67e3b8((int)uVar9,uVar2,0x88e368f1,0xbee4f8b5);
  if (iVar1 != 0) {
    iVar1 = FUN_0c67e3a4((int)uVar9,uVar2,0x88e368f1,0x3ee4f8b5);
    if (iVar1 != 0) {
      return 1.0;
    }
  }
  fVar7 = *(float *)(param_3 + 0x14);
  fVar3 = *(float *)(param_3 + 0x18);
  if ((char)(bVar4 & 0xf | (byte)(((uint)(fVar7 < 1.0) << 0x1f) >> 0x18) |
             (byte)(((uint)(fVar7 == 1.0) << 0x1e) >> 0x18) |
            (byte)(((uint)(1.0 <= fVar7) << 0x1d) >> 0x18)) < '\0') {
    fVar8 = fVar3 * 0.25;
    uVar9 = 0x3ff0000000000000;
  }
  else {
    FUN_0c6844d4(1.0 / fVar7);
    uVar9 = FUN_0c67ddfc(fVar3);
    uVar9 = _fusion_center_update_image
                      ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x54442d18,0x401921fb);
    uVar5 = FUN_0c67ddfc(param_1);
    _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar5,
                     (int)((ulonglong)uVar5 >> 0x20));
    fVar8 = (float)FUN_0c67e49c();
    uVar9 = FUN_0c67ddfc(fVar7);
  }
  uVar2 = FUN_0c67ddfc(fVar6 * 10.0);
  uVar5 = FUN_0c6872e0(0,param_2,uVar2);
  uVar10 = FUN_0c67ddfc(fVar6 - fVar8);
  uVar10 = _fusion_async_cb((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x54442d18,0x401921fb);
  uVar11 = FUN_0c67ddfc(fVar3);
  uVar2 = _fusion_center_update_image
                    ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                     (int)((ulonglong)uVar11 >> 0x20));
  uVar10 = FUN_0c6874a8(uVar2);
  uVar9 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar9,
                           (int)((ulonglong)uVar9 >> 0x20));
  _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                   (int)((ulonglong)uVar10 >> 0x20));
  fVar6 = (float)FUN_0c67e49c();
  return -fVar6;
}


