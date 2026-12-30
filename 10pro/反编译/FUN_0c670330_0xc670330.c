// FUN_0c670330 @ 0xc670330  (thumb)

undefined4 FUN_0c670330(uint param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uStack_38;
  undefined2 uStack_30;
  undefined1 uStack_2e;
  undefined4 uStack_2c;
  
  uVar14 = (uint)uRam201288f4;
  uVar8 = (bRam2012885b + 2) * 2;
  uVar13 = (uint)uRam201288ea;
  uStack_2c = uRam201288d5;
  uVar5 = (undefined1)param_2;
  if (uVar14 < 0xff) {
    if (uVar13 == 0) {
      uStack_30 = CONCAT11(uStack_30._1_1_,uVar5);
      iVar12 = 1;
      uStack_38 = 1;
      goto LAB_0c670376;
    }
    iVar12 = 1;
  }
  else {
    if (uVar13 < 3) {
      if (param_2 == 0) {
        uStack_30 = 0;
        uVar5 = 0;
      }
      else {
        uStack_30 = CONCAT11((char)((uint)param_2 >> 8),0xff);
      }
      uStack_2e = uVar5;
      iVar12 = 3;
      uStack_38 = 3;
LAB_0c670376:
      if (uVar8 <= param_1) {
        return 3;
      }
      uVar14 = param_1 * 4 + 2 & 0xffff;
      uVar10 = param_1 * 4 & 0xffff;
      if (uRam201288f4 <= uVar13) goto LAB_0c670740;
      do {
        bRam201288a7 = (byte)((uVar10 << 0x11) >> 0x18);
        uVar11 = uVar13;
        if ((uint)bRam201288a5 != (uVar10 << 0x11) >> 0x18) {
          FUN_0c66f62c();
          bRam201288a5 = bRam201288a7;
          uVar11 = (uint)uRam201288ea;
        }
        if ((*(byte *)(((uVar10 << 0x19) >> 0x1c) + 0x201288ae) &
            *(byte *)((uVar10 & 4) + 0x2cd50258)) == 0) {
          puVar7 = (undefined1 *)((int)&uStack_30 + uVar11);
          uVar9 = uVar11 + 1;
          uVar11 = uVar9 & 0xffff;
          uStack_2c = CONCAT31(uStack_2c._1_3_,*puVar7);
          uRam201288ea = (ushort)uVar9;
        }
        if ((uStack_38 == uVar11) || (uRam201288f4 <= uVar11)) {
          iVar3 = 1;
          goto LAB_0c6707c0;
        }
        uVar9 = uVar14 - 1;
        bRam201288a7 = (byte)(uVar9 * 0x20000 >> 0x18);
        if ((uint)bRam201288a5 == uVar9 * 0x20000 >> 0x18) {
          if ((*(byte *)((((uVar9 & 0xffff) << 0x19) >> 0x1c) + 0x201288ae) &
              *(byte *)((uVar9 & 7) + 0x2cd50258)) == 0) goto LAB_0c670444;
          if (uRam201288f4 <= uVar11) goto LAB_0c670770;
        }
        else {
          FUN_0c66f62c();
          bRam201288a5 = bRam201288a7;
          uVar11 = (uint)uRam201288ea;
          if ((*(byte *)((((uVar9 & 0xffff) << 0x19) >> 0x1c) + 0x201288ae) &
              *(byte *)((uVar9 & 7) + 0x2cd50258)) == 0) {
LAB_0c670444:
            puVar7 = (undefined1 *)((int)&uStack_30 + uVar11);
            uVar9 = uVar11 + 1;
            uVar11 = uVar9 & 0xffff;
            uStack_2c._0_2_ = CONCAT11(*puVar7,(undefined1)uStack_2c);
            uRam201288ea = (ushort)uVar9;
          }
          if ((uStack_38 == uVar11) || (uRam201288f4 <= uVar11)) {
LAB_0c670770:
            iVar3 = 2;
            goto LAB_0c6707c0;
          }
        }
        bRam201288a7 = (byte)((uVar14 << 0x11) >> 0x18);
        if ((uint)bRam201288a5 == (uVar14 << 0x11) >> 0x18) {
          if ((*(byte *)(((uVar14 << 0x19) >> 0x1c) + 0x201288ae) &
              *(byte *)((uVar14 & 7) + 0x2cd50258)) == 0) goto LAB_0c6704a6;
          if (uRam201288f4 <= uVar11) goto LAB_0c670796;
        }
        else {
          FUN_0c66f62c();
          bRam201288a5 = bRam201288a7;
          uVar11 = (uint)uRam201288ea;
          if ((*(byte *)(((uVar14 << 0x19) >> 0x1c) + 0x201288ae) &
              *(byte *)((uVar14 & 7) + 0x2cd50258)) == 0) {
LAB_0c6704a6:
            puVar7 = (undefined1 *)((int)&uStack_30 + uVar11);
            uVar9 = uVar11 + 1;
            uVar11 = uVar9 & 0xffff;
            uStack_2c._0_3_ = CONCAT12(*puVar7,(undefined2)uStack_2c);
            uRam201288ea = (ushort)uVar9;
          }
          if ((uStack_38 == uVar11) || (uRam201288f4 <= uVar11)) {
LAB_0c670796:
            iVar3 = 3;
            goto LAB_0c6707c0;
          }
        }
        uVar10 = uVar14 + 1;
        bRam201288a7 = (byte)(uVar10 * 0x20000 >> 0x18);
        if ((uint)bRam201288a5 == uVar10 * 0x20000 >> 0x18) {
          bVar1 = *(byte *)((((uVar10 & 0xffff) << 0x19) >> 0x1c) + 0x201288ae) &
                  *(byte *)((uVar10 & 7) + 0x2cd50258);
        }
        else {
          FUN_0c66f62c();
          bVar1 = *(byte *)((((uVar10 & 0xffff) << 0x19) >> 0x1c) + 0x201288ae) &
                  *(byte *)((uVar10 & 7) + 0x2cd50258);
          uVar11 = (uint)uRam201288ea;
          bRam201288a5 = bRam201288a7;
        }
        if (bVar1 == 0) {
          puVar7 = (undefined1 *)((int)&uStack_30 + uVar11);
          uVar10 = uVar11 + 1;
          uVar11 = uVar10 & 0xffff;
          uStack_2c = CONCAT13(*puVar7,(undefined3)uStack_2c);
          uRam201288ea = (ushort)uVar10;
        }
        while( true ) {
          if (uVar11 != uVar13) goto LAB_0c670530;
          uVar10 = param_1 + 1;
          param_1 = uVar10 & 0xffff;
          uVar14 = uVar14 + 4 & 0xffff;
          if (uVar8 <= param_1) {
            return 3;
          }
          uVar10 = (uVar10 & 0x3fff) << 2;
          if (uVar13 < uRam201288f4) break;
LAB_0c670740:
          iVar3 = 0;
          uVar11 = uVar13;
LAB_0c6707c0:
          if (uVar11 < (uint)uRam201288f4 + iVar12) {
            uVar9 = iVar3 + uVar10;
            bRam201288a7 = (byte)(uVar9 * 0x20000 >> 0x18);
            if ((uint)bRam201288a5 != uVar9 * 0x20000 >> 0x18) {
              FUN_0c66f62c();
              bRam201288a5 = bRam201288a7;
              uVar11 = (uint)uRam201288ea;
            }
            if ((*(byte *)((uVar9 * 0x2000000 >> 0x1c) + 0x201288ae) &
                *(byte *)((uVar9 & 7) + 0x2cd50258)) == 0) {
              iVar4 = uVar11 - iVar12;
              uVar9 = uVar11 + 1;
              uVar11 = uVar9 & 0xffff;
              uRam201288ea = (ushort)uVar9;
              *(undefined1 *)((int)&uStack_2c + iVar3) = *(undefined1 *)(iRam201288fc + iVar4);
            }
            if ((iVar3 != 3) && (uVar11 < (uint)uRam201288f4 + iVar12)) {
              uVar9 = iVar3 + 1 + uVar10;
              bRam201288a7 = (byte)(uVar9 * 0x20000 >> 0x18);
              if ((uint)bRam201288a5 != uVar9 * 0x20000 >> 0x18) {
                FUN_0c66f62c();
                bRam201288a5 = bRam201288a7;
                uVar11 = (uint)uRam201288ea;
              }
              if ((*(byte *)((uVar9 * 0x2000000 >> 0x1c) + 0x201288ae) &
                  *(byte *)((uVar9 & 7) + 0x2cd50258)) == 0) {
                iVar4 = uVar11 - iVar12;
                uVar9 = uVar11 + 1;
                uVar11 = uVar9 & 0xffff;
                *(undefined1 *)((int)&uStack_2c + iVar3 + 1) = *(undefined1 *)(iRam201288fc + iVar4)
                ;
                uRam201288ea = (ushort)uVar9;
              }
              if ((iVar3 != 2) && (uVar11 < (uint)uRam201288f4 + iVar12)) {
                uVar9 = iVar3 + 2 + uVar10;
                bRam201288a7 = (byte)(uVar9 * 0x20000 >> 0x18);
                if ((uint)bRam201288a5 != uVar9 * 0x20000 >> 0x18) {
                  FUN_0c66f62c();
                  bRam201288a5 = bRam201288a7;
                  uVar11 = (uint)uRam201288ea;
                }
                if ((*(byte *)((uVar9 * 0x2000000 >> 0x1c) + 0x201288ae) &
                    *(byte *)((uVar9 & 7) + 0x2cd50258)) == 0) {
                  iVar4 = uVar11 - iVar12;
                  uVar9 = uVar11 + 1;
                  uVar11 = uVar9 & 0xffff;
                  *(undefined1 *)((int)&uStack_2c + iVar3 + 2) =
                       *(undefined1 *)(iRam201288fc + iVar4);
                  uRam201288ea = (ushort)uVar9;
                }
                if ((iVar3 == 0) && (uVar11 < (uint)uRam201288f4 + iVar12)) {
                  uVar10 = uVar10 + 3;
                  bRam201288a7 = (byte)(uVar10 * 0x20000 >> 0x18);
                  if ((uint)bRam201288a5 != uVar10 * 0x20000 >> 0x18) {
                    FUN_0c66f62c();
                    bRam201288a5 = bRam201288a7;
                    uVar11 = (uint)uRam201288ea;
                  }
                  if ((*(byte *)((uVar10 * 0x2000000 >> 0x1c) + 0x201288ae) &
                      *(byte *)((uVar10 & 7) + 0x2cd50258)) == 0) {
                    iVar3 = uVar11 - iVar12;
                    uVar10 = uVar11 + 1;
                    uVar11 = uVar10 & 0xffff;
                    uStack_2c = CONCAT13(*(undefined1 *)(iRam201288fc + iVar3),(undefined3)uStack_2c
                                        );
                    uRam201288ea = (ushort)uVar10;
                  }
                }
              }
            }
          }
        }
      } while( true );
    }
    iVar12 = 3;
  }
  if (uVar8 <= param_1) {
    return 3;
  }
  uVar10 = param_1 * 4;
  uVar11 = uVar10 + 1;
  while( true ) {
    uVar9 = uVar11 & 0xffff;
    uVar6 = uVar13;
    if (uVar13 < uVar14 + iVar12) {
      uVar14 = (uVar10 & 0xffff) << 0x11;
      bRam201288a7 = (byte)(uVar14 >> 0x18);
      if ((uint)bRam201288a5 != uVar14 >> 0x18) {
        FUN_0c66f62c();
        bRam201288a5 = bRam201288a7;
        uVar6 = (uint)uRam201288ea;
      }
      if ((*(byte *)((((uVar10 & 0xffff) << 0x19) >> 0x1c) + 0x201288ae) &
          *(byte *)((uVar10 & 4) + 0x2cd50258)) == 0) {
        iVar3 = uVar6 - iVar12;
        uVar14 = uVar6 + 1;
        uVar6 = uVar14 & 0xffff;
        uRam201288ea = (ushort)uVar14;
        uStack_2c = CONCAT31(uStack_2c._1_3_,*(undefined1 *)(iRam201288fc + iVar3));
      }
      if (uVar6 < (uint)uRam201288f4 + iVar12) {
        bRam201288a7 = (byte)((uVar9 << 0x11) >> 0x18);
        if ((uint)bRam201288a5 != (uVar9 << 0x11) >> 0x18) {
          FUN_0c66f62c();
          uVar6 = (uint)uRam201288ea;
          bRam201288a5 = bRam201288a7;
        }
        if ((*(byte *)(((uVar9 << 0x19) >> 0x1c) + 0x201288ae) &
            *(byte *)((uVar11 & 7) + 0x2cd50258)) == 0) {
          iVar3 = uVar6 - iVar12;
          uVar14 = uVar6 + 1;
          uVar6 = uVar14 & 0xffff;
          uRam201288ea = (ushort)uVar14;
          uStack_2c._0_2_ = CONCAT11(*(undefined1 *)(iRam201288fc + iVar3),(undefined1)uStack_2c);
        }
        if (uVar6 < (uint)uRam201288f4 + iVar12) {
          uVar14 = uVar9 + 1;
          bRam201288a7 = (byte)(uVar14 * 0x20000 >> 0x18);
          if ((uint)bRam201288a5 != uVar14 * 0x20000 >> 0x18) {
            FUN_0c66f62c();
            bRam201288a5 = bRam201288a7;
            uVar6 = (uint)uRam201288ea;
          }
          if ((*(byte *)((uVar14 * 0x2000000 >> 0x1c) + 0x201288ae) &
              *(byte *)((uVar14 & 7) + 0x2cd50258)) == 0) {
            iVar3 = uVar6 - iVar12;
            uVar14 = uVar6 + 1;
            uVar6 = uVar14 & 0xffff;
            uRam201288ea = (ushort)uVar14;
            uStack_2c._0_3_ = CONCAT12(*(undefined1 *)(iRam201288fc + iVar3),(undefined2)uStack_2c);
          }
          if (uVar6 < (uint)uRam201288f4 + iVar12) {
            uVar14 = uVar9 + 2;
            bRam201288a7 = (byte)(uVar14 * 0x20000 >> 0x18);
            if ((uint)bRam201288a5 != uVar14 * 0x20000 >> 0x18) {
              FUN_0c66f62c();
              uVar6 = (uint)uRam201288ea;
              bRam201288a5 = bRam201288a7;
            }
            if ((*(byte *)((uVar14 * 0x2000000 >> 0x1c) + 0x201288ae) &
                *(byte *)((uVar14 & 7) + 0x2cd50258)) == 0) {
              uStack_2c = CONCAT13(*(undefined1 *)(iRam201288fc + (uVar6 - iVar12)),
                                   (undefined3)uStack_2c);
              uRam201288ea = (ushort)(uVar6 + 1);
              uVar6 = uVar6 + 1 & 0xffff;
            }
          }
        }
      }
    }
    if (uVar6 != uVar13) break;
    param_1 = param_1 + 1 & 0xffff;
    uVar11 = uVar9 + 4;
    if (uVar8 <= param_1) {
      return 3;
    }
    uVar14 = (uint)uRam201288f4;
    uVar10 = param_1 << 2;
  }
LAB_0c670530:
  FUN_0c66f7b4(param_1,&uStack_2c,param_3);
  uVar2 = FUN_0c66f4f0(param_1);
  return uVar2;
}


