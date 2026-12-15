// FUN_0c9a69e8 @ 0xc9a69e8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9aea38) */

int FUN_0c9a69e8(void)

{
  byte bVar1;
  undefined2 uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ushort uVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  
  uVar13 = uRam2011f050;
  if (-1 < (int)((uint)bRam2011f06d << 0x1d)) {
    if (uRam2011f040 < uRam2011f054) {
      return 0xe0;
    }
    uVar2 = (undefined2)uRam2011f054;
    if (cRam2011f030 != '\x02') {
      if (cRam2011f030 != '\x03') {
        if (cRam2011f030 != '\x04') {
          return 0xea;
        }
        uVar4 = uRam2011f054 & 0xffff;
        uVar14 = 0x2011f00c;
        if (((byte)iRam2011f3b0 == '\x01') && ((int)((uint)bRam2011f3ee << 0x1f) < 0)) {
          (**(code **)(iRam2011f360 + 0x34))();
          bVar1 = bRam2011f3ee & 2;
          if (((bRam2011f3ee & 2) == 0) && (uVar4 + 1 < (uint)uRam2011f3ea)) {
            _uRam2011f3d4 = uVar13;
            uRam2011f3da = 2;
            uRam2011f3d0 = uVar2;
            uRam2011f3d8 = uVar2;
            iVar7 = FUN_0c99cb7c(0x13);
            if (iVar7 != 0) {
              *(undefined2 *)(iVar7 + 0x10) = 2;
              *(byte *)(iVar7 + 0x12) = bVar1;
              *(undefined4 *)(iVar7 + 2) = 0x40007;
              *(undefined4 *)(iVar7 + 0xc) = 0xd600;
              iVar7 = FUN_0c9a961c(uRam2011f57c,iVar7,0x40007,0xd600,uVar14);
              if (iVar7 == 0) {
                FUN_0c9ab118(0x2011f3b4,0x6b,100);
                iRam2011f3b0 = CONCAT22(iRam2011f3b0._2_2_,0x704);
                return 0;
              }
            }
          }
        }
        return 3;
      }
      if (cRam2011f3c4 != '\x01') {
        return 3;
      }
      if (bRam2011f404 != 0) {
        return 4;
      }
      if ((uint)uRam2011f408 * 0x10 < uRam2011f054) {
        return 0xe0;
      }
      if (bRam2011f40b == 0) {
        return 0xe6;
      }
      bRam2011f44f = bRam2011f44f & 0xfe;
      uVar13 = 0x2011f3b0;
      uRam2011f410 = uRam2011f054;
      uRam2011f414 = (uint)bRam2011f404;
      uRam2011f418 = uRam2011f050;
      iVar7 = FUN_0c99cb7c(0x2c);
      if (iVar7 == 0) {
        return 0xe9;
      }
      *(undefined4 *)(iVar7 + 2) = 0x50000;
      *(undefined1 *)(iVar7 + 0xd) = 8;
      if (iVar7 + 0xdfee0bc7U < 3) {
        *(undefined1 *)(iVar7 + 0xe) = (undefined1)uRam2011f446;
        *(undefined1 *)(iVar7 + 0xf) = uRam2011f446._1_1_;
        *(undefined1 *)(iVar7 + 0x10) = uRam2011f448;
        *(undefined1 *)(iVar7 + 0x11) = uRam2011f449;
        *(undefined1 *)(iVar7 + 0x12) = (undefined1)uRam2011f44a;
        *(undefined1 *)(iVar7 + 0x13) = uRam2011f44a._1_1_;
        *(undefined1 *)(iVar7 + 0x14) = uRam2011f44c;
        *(undefined1 *)(iVar7 + 0x15) = uRam2011f44d;
      }
      else {
        *(undefined4 *)(iVar7 + 0xe) = _uRam2011f446;
        *(undefined4 *)(iVar7 + 0x12) = _uRam2011f44a;
      }
      *(undefined2 *)(iVar7 + 0x1a) = 0x80;
      *(undefined4 *)(iVar7 + 0x16) = 0x1000901;
      *(undefined1 *)(iVar7 + 0x1c) = 0x10;
      uVar8 = (uint)bRam2011f406;
      *(byte *)(iVar7 + 0x1d) = bRam2011f406;
      uVar9 = (uint)bRam2011f407;
      *(byte *)(iVar7 + 0x1e) = bRam2011f407;
      uVar10 = uRam2011f408 >> 8;
      *(char *)(iVar7 + 0x1f) = (char)(uRam2011f408 >> 8);
      uVar3 = uRam2011f408;
      uVar11 = (uint)uRam2011f408;
      *(undefined4 *)(iVar7 + 0x21) = 0;
      *(char *)(iVar7 + 0x20) = (char)uVar3;
      uVar4 = uRam2011f40c;
      *(undefined1 *)(iVar7 + 0x25) = 0xf;
      bVar1 = bRam2011f40b;
      uVar5 = (uint)bRam2011f40b;
      *(undefined2 *)(iVar7 + 2) = 0x1f;
      *(byte *)(iVar7 + 0x26) = bVar1;
      iVar6 = iRam2011f3bc + iRam2011f3c0;
      *(char *)(iVar7 + 0x29) = (char)uVar4;
      iVar12 = uVar8 + uVar10 + uVar9 + uVar5 + (uVar11 & 0xff) + 0x1f + (uVar4 & 0xff) +
               ((uVar4 << 8) >> 0x18) + ((uVar4 << 0x10) >> 0x18);
      *(char *)(iVar7 + 0x2b) = (char)iVar12;
      *(char *)(iVar7 + 0x27) = (char)(uVar4 >> 0x10);
      *(char *)(iVar7 + 0x28) = (char)(uVar4 >> 8);
      *(char *)(iVar7 + 0x2a) = (char)((uint)iVar12 >> 8);
      uRam2011f578 = 0;
      uVar4 = iVar6 * 100;
      func_0x0cbbb388(uRam2011f3c8,iVar7,
                      (uint)*(ushort *)(iVar7 + 4) + (uint)*(ushort *)(iVar7 + 2) + 8,
                      iVar6 * 0x36e2eb2c,uVar13);
      iVar6 = uVar4 / 10000000 + uVar4 / 1000000 + 10;
      uRam2011f3c6 = 2;
      cRam2011f3c4 = 2;
      uVar10 = *(short *)(iVar7 + 4) - 1;
      iRam2011f3b0 = iVar6;
      *(ushort *)(iVar7 + 4) = uVar10;
      *(char *)(iVar7 + (uint)uVar10 + 8) = (char)*(undefined2 *)(iVar7 + 2) + '\x01';
      *(short *)(iVar7 + 2) = *(short *)(iVar7 + 2) + 1;
      iVar7 = FUN_0c9a961c(0,iVar7);
      if (iVar7 != 0) {
        cRam2011f3c4 = 1;
        return iVar7;
      }
      FUN_0c9ab118(0x2011f3cc,0x6a,iVar6);
      return 0;
    }
    if (cRam2011f032 == '\0') {
      if (((byte)iRam2011f3b0 == '\x01') && (uRam2011f3d4._1_1_ != '\0')) {
        if (cRam2011f3c4 != '\0') {
          return 0xe6;
        }
        if (((uRam2011f054 & 0xffff) <= (uint)uRam2011f45a) &&
           (((sRam2011f458 == 0 ||
             (iVar7 = FUN_0c9b07a0(uRam2011f3b5,0,0,sRam2011f458,0x2011f00c), iVar7 == 0)) ||
            (*(char *)(iVar7 + 10) == '\0')))) {
          uRam2011f464 = uVar13;
          uRam2011f452 = 0;
          iRam2011f3b0._0_2_ = CONCAT11(10,(byte)iRam2011f3b0);
          uRam2011f45c = uVar2;
          if ((uRam2011f454 < 0x20) && (cRam2011f405 != '\0')) {
            uVar4 = ((uRam2011f454 >> 2) - 4) * 4 & 0xff;
            _uRam2011f3d4 = CONCAT22(uRam2011f454 >> 2,uRam2011f3d4);
            iRam2011f3b0 = CONCAT31(iRam2011f3b0._1_3_,7);
            if (0xf < uVar4) {
              uRam2011f452 = 0;
              return 3;
            }
            FUN_0c9adde8(uVar4 + 0x2011f3c5);
          }
          else {
            iVar7 = FUN_0c9abc74();
            if (iVar7 != 0) {
              iRam2011f3b0._0_2_ = (ushort)(byte)iRam2011f3b0;
              return iVar7;
            }
            iRam2011f3b0 = CONCAT31(iRam2011f3b0._1_3_,7);
          }
          return 0;
        }
      }
      return 3;
    }
  }
  return 3;
}


