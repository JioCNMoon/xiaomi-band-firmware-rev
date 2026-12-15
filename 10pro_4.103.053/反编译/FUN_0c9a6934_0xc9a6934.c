// FUN_0c9a6934 @ 0xc9a6934  (thumb)

int FUN_0c9a6934(void)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined1 *puVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined1 auStack_c4 [152];
  int iStack_2c;
  undefined4 uStack_18;
  
  cVar1 = cRam2011f030;
  if (uRam2011f044 == 0) {
    FUN_0c99fda0(0,0);
    bRam2011f06d = bRam2011f06d & 0xef;
    auStack_c4[0] = 0;
    FUN_0c99e4b4(0xb,auStack_c4);
    return 0;
  }
  if (iRam2011f048 != 0) {
    FUN_0c9917bc();
    iRam2011f048 = 0;
  }
  iRam2011f048 = FUN_0c9917ac(uRam2011f044);
  bVar2 = bRam2011f404;
  if (iRam2011f048 == 0) {
    iVar3 = 3;
    bRam2011f06d = bRam2011f06d & 0xef;
    auStack_c4[0] = 3;
    FUN_0c99e4b4(0xb,auStack_c4);
  }
  else {
    uRam2011f04c = 0;
    if (cVar1 == '\x02') {
      if (cRam2011f032 == '\0') {
        if ((((char)iRam2011f3b0 == '\x01') && (cRam2011f3d5 != '\0')) &&
           ((uint)uRam2011f458 <= (uRam2011f044 & 0xffff))) {
          if (uRam2011f458 == 0) {
            return 4;
          }
          uVar7 = uRam2011f456 >> 2 & 0xfffc;
          uRam2011f452 = 0;
          iRam2011f3b0 = CONCAT22(iRam2011f3b0._2_2_,1);
          iRam2011f468 = iRam2011f048;
          if ((uVar7 == 4) && (cRam2011f405 != '\0')) {
            uRam2011f3d6 = 4;
            iRam2011f3b0 = CONCAT31(iRam2011f3b0._1_3_,6);
            FUN_0c9ad32c(0x2011f3c5);
            iVar3 = 0;
          }
          else {
            iVar3 = FUN_0c9abc74(uVar7);
            if (iVar3 == 0) {
              iRam2011f3b0 = CONCAT31(iRam2011f3b0._1_3_,6);
              return 0;
            }
          }
          return iVar3;
        }
        return 3;
      }
    }
    else {
      if (cVar1 == '\x03') {
        if (cRam2011f3c4 == '\x01') {
          if (bRam2011f404 != 0) {
            return 4;
          }
          if (iRam2011f40c != 0) {
            bRam2011f44f = bRam2011f44f & 0xfe;
            uVar5 = (uint)bRam2011f406;
            uVar8 = (uint)((iRam2011f40c + 0xf) * 0x1000) >> 0x10;
            if (uVar5 < uVar8) {
              iRam2011f41c = uVar5 << 4;
            }
            else {
              bRam2011f44f = bRam2011f44f | 1;
              iRam2011f41c = iRam2011f40c;
              uVar5 = uVar8;
            }
            uRam2011f420 = (uint)bRam2011f404;
            iVar3 = FUN_0c99cb7c(uVar5 * 3 + 0x1a & 0xffff);
            if (iVar3 == 0) {
              return 0xe9;
            }
            *(undefined4 *)(iVar3 + 2) = 0x50000;
            iStack_2c = iVar3 + 0xd;
            *(undefined1 *)(iVar3 + 0xd) = 6;
            if (iVar3 + 0xdfee0bc7U < 3) {
              *(undefined1 *)(iVar3 + 0xe) = (undefined1)uRam2011f446;
              *(undefined1 *)(iVar3 + 0xf) = uRam2011f446._1_1_;
              *(undefined1 *)(iVar3 + 0x10) = uRam2011f448;
              *(undefined1 *)(iVar3 + 0x11) = uRam2011f449;
              *(undefined1 *)(iVar3 + 0x12) = (undefined1)uRam2011f44a;
              *(undefined1 *)(iVar3 + 0x13) = uRam2011f44a._1_1_;
              *(undefined1 *)(iVar3 + 0x14) = uRam2011f44c;
              *(undefined1 *)(iVar3 + 0x15) = uRam2011f44d;
            }
            else {
              *(undefined4 *)(iVar3 + 0xe) = _uRam2011f446;
              *(undefined4 *)(iVar3 + 0x12) = _uRam2011f44a;
            }
            *(undefined1 *)(iVar3 + 0x16) = 1;
            uVar8 = (bVar2 >> 4) + 1;
            if (cRam2011f40b == '\0') {
              uVar4 = 0xb;
            }
            else {
              uVar4 = 9;
            }
            uVar10 = uVar5 + uVar8;
            puVar6 = (undefined1 *)(iVar3 + 0x1a);
            *(undefined1 *)(iVar3 + 0x18) = 0;
            *(char *)(iVar3 + 0x19) = (char)uVar5;
            *(undefined1 *)(iVar3 + 0x17) = uVar4;
            if (uVar8 < uVar10) {
              while( true ) {
                if (uVar8 < 0x100) {
                  puVar6[1] = (char)uVar8;
                  *puVar6 = 0x80;
                  puVar6 = puVar6 + 2;
                }
                else {
                  puVar6[2] = (char)(uVar8 >> 8);
                  puVar6[1] = (char)uVar8;
                  *puVar6 = 0;
                  puVar6 = puVar6 + 3;
                }
                if (uVar10 <= (uVar8 + 1 & 0xffff)) break;
                uVar8 = uVar8 + 1 & 0xffff;
              }
            }
            *(short *)(iVar3 + 2) = (short)puVar6 - (short)iStack_2c;
            uVar5 = (iRam2011f3b8 * uVar5 + iRam2011f3b4) * 100;
            uRam2011f578 = 0;
            func_0x0cbbb388(uRam2011f3c8,iVar3,
                            (uint)*(ushort *)(iVar3 + 4) + (uint)*(ushort *)(iVar3 + 2) + 8);
            iVar9 = uVar5 / 10000000 + uVar5 / 1000000 + 10;
            uRam2011f3c6 = 1;
            cRam2011f3c4 = 2;
            uVar7 = *(short *)(iVar3 + 4) - 1;
            iRam2011f3b0 = iVar9;
            *(ushort *)(iVar3 + 4) = uVar7;
            *(char *)((uint)uVar7 + iVar3 + 8) = (char)*(undefined2 *)(iVar3 + 2) + '\x01';
            *(short *)(iVar3 + 2) = *(short *)(iVar3 + 2) + 1;
            iVar3 = FUN_0c9a961c(0,iVar3);
            if (iVar3 == 0) {
              FUN_0c9ab118(0x2011f3cc,0x6a,iVar9);
              return 0;
            }
            cRam2011f3c4 = 1;
            return iVar3;
          }
        }
        return 3;
      }
      if (cVar1 == '\x04') {
        uStack_18 = 0;
        if ((((char)iRam2011f3b0 == '\x01') && ((int)((uint)bRam2011f3ee << 0x1f) < 0)) &&
           (iVar3 = FUN_0c99cb7c(0x11), iVar3 != 0)) {
          uVar7 = uRam2011f3f0;
          if (1 < uRam2011f3f0) {
            uVar7 = 2;
          }
          uRam2011f3d8 = 2;
          *(undefined2 *)(iVar3 + 4) = 4;
          uVar4 = uRam2011f3ef;
          *(undefined1 *)(iVar3 + 0xd) = 0xb0;
          *(char *)(iVar3 + 0x10) = (char)uVar7;
          *(undefined1 *)(iVar3 + 0xc) = uVar4;
          *(undefined1 *)(iVar3 + 0xe) = 0;
          *(undefined1 *)(iVar3 + 0xf) = 0;
          *(undefined2 *)(iVar3 + 2) = 5;
          iVar3 = FUN_0c9a961c(uRam2011f57c);
          if (iVar3 == 0) {
            FUN_0c9ab118(0x2011f3b4,0x6b,100);
            iRam2011f3b0 = CONCAT22(iRam2011f3b0._2_2_,0x403);
            return 0;
          }
        }
        return 3;
      }
    }
    iVar3 = 0xea;
  }
  return iVar3;
}


