// FUN_0c0d8268 @ 0xc0d8268  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c0d839e */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 FUN_0c0d8268(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  uint in_fpscr;
  byte bVar6;
  float fVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar9 = _fusion_async_cb();
  iVar2 = FUN_0c67e390((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0);
  if (iVar2 != 0) {
    uVar9 = FUN_0c36f158();
    iVar2 = FUN_0c67e3cc((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3ff00000);
    if (iVar2 != 0) {
      uVar9 = FUN_0c36f158(param_3);
      fVar7 = (float)uVar9;
      iVar2 = FUN_0c67e3cc(fVar7,(int)((ulonglong)uVar9 >> 0x20),0,0x3ff00000);
      if (iVar2 != 0) {
        FUN_0c0d81d8();
        FUN_0c0d81d8(param_3);
        uVar3 = FUN_0c67ddfc(fVar7 / 57.29578);
        uVar4 = FUN_0c67ddfc(fVar7 / 57.29578);
        uVar9 = bchlib_write(uVar3);
        uVar8 = bchlib_write(uVar4);
        uVar10 = fusion_center_subscribe_all
                           ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar8,
                            (int)((ulonglong)uVar8 >> 0x20));
        uVar9 = bchlib_read(uVar3);
        uVar8 = bchlib_read(uVar4);
        uVar3 = fusion_center_subscribe_all
                          ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar8,
                           (int)((ulonglong)uVar8 >> 0x20));
        uVar9 = FUN_0c36f158((int)uVar10);
        iVar2 = FUN_0c67e390((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x80000000,0x3ee4f8b5);
        if (iVar2 != 0) {
          uVar9 = FUN_0c36f158(uVar3);
          iVar2 = FUN_0c67e390((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x80000000,0x3ee4f8b5);
          if (iVar2 != 0) {
            return 0;
          }
        }
        uVar9 = romfs_stat(uVar3,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                           (int)((ulonglong)uVar10 >> 0x20));
        uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
        fVar7 = (float)uVar9;
        iVar2 = FUN_0c67e390(fVar7,uVar3,0,0);
        if (iVar2 != 0) {
          uVar9 = fusion_center_subscribe_all(fVar7,uVar3,0x40000000,0x400921fb);
        }
        _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x20000000,0x404ca5dc);
        fVar5 = (float)FUN_0c67e49c();
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar5 < 0.0) << 0x1f | (uint)(fVar5 == 0.0) << 0x1e |
                (uint)(0.0 <= fVar5) << 0x1d;
        bVar6 = (byte)(uVar1 >> 0x18);
        if ((int)uVar1 < 0) {
          fVar5 = fVar5 + 180.0;
        }
        else {
          bVar6 = (byte)((in_fpscr & 0xfffffff) >> 0x18);
          if (fVar5 < 180.0 == NAN(fVar5)) {
            fVar5 = fVar5 - 180.0;
          }
        }
        FUN_0c36f174(fVar5 - 90.0);
        if ((char)(bVar6 & 0xf | (byte)(((uint)(fVar7 < 0.001) << 0x1f) >> 0x18) |
                   (byte)(((uint)(fVar7 == 0.001) << 0x1e) >> 0x18) |
                  (byte)(((uint)(0.001 <= fVar7) << 0x1d) >> 0x18)) < '\0') {
          if (fVar5 != 90.0 && fVar5 < 90.0 == NAN(fVar5)) {
            return 0xc0ebf9f900000000;
          }
          return 0x40ebf9f900000000;
        }
        uVar3 = FUN_0c67ddfc(fVar5 / 57.29578);
        uVar9 = FUN_0c687550(uVar3);
        return uVar9;
      }
    }
  }
  uVar9 = fusion_center_subscribe_all();
  uVar9 = _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3fe00000);
  return uVar9;
}


