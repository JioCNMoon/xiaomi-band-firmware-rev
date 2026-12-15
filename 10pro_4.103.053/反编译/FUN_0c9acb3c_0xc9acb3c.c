// FUN_0c9acb3c @ 0xc9acb3c  (thumb)

undefined4 FUN_0c9acb3c(uint param_1,int param_2,undefined4 param_3)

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
  
  uVar14 = (uint)uRam2011f45c;
  uVar8 = (bRam2011f3c3 + 2) * 2;
  uVar13 = (uint)uRam2011f452;
  uStack_2c = uRam2011f43d;
  uVar5 = (undefined1)param_2;
  if (uVar14 < 0xff) {
    if (uVar13 == 0) {
      uStack_30 = CONCAT11(uStack_30._1_1_,uVar5);
      iVar12 = 1;
      uStack_38 = 1;
      goto LAB_0c9acb82;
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
LAB_0c9acb82:
      if (uVar8 <= param_1) {
        return 3;
      }
      uVar14 = param_1 * 4 + 2 & 0xffff;
      uVar10 = param_1 * 4 & 0xffff;
      if (uRam2011f45c <= uVar13) goto LAB_0c9acf4c;
      do {
        bRam2011f40f = (byte)((uVar10 << 0x11) >> 0x18);
        uVar11 = uVar13;
        if ((uint)bRam2011f40d != (uVar10 << 0x11) >> 0x18) {
          FUN_0c9abe38();
          bRam2011f40d = bRam2011f40f;
          uVar11 = (uint)uRam2011f452;
        }
        if ((*(byte *)(((uVar10 << 0x19) >> 0x1c) + 0x2011f416) &
            *(byte *)((uVar10 & 4) + 0x2ce1235c)) == 0) {
          puVar7 = (undefined1 *)((int)&uStack_30 + uVar11);
          uVar9 = uVar11 + 1;
          uVar11 = uVar9 & 0xffff;
          uStack_2c = CONCAT31(uStack_2c._1_3_,*puVar7);
          uRam2011f452 = (ushort)uVar9;
        }
        if ((uStack_38 == uVar11) || (uRam2011f45c <= uVar11)) {
          iVar3 = 1;
          goto LAB_0c9acfcc;
        }
        uVar9 = uVar14 - 1;
        bRam2011f40f = (byte)(uVar9 * 0x20000 >> 0x18);
        if ((uint)bRam2011f40d == uVar9 * 0x20000 >> 0x18) {
          if ((*(byte *)((((uVar9 & 0xffff) << 0x19) >> 0x1c) + 0x2011f416) &
              *(byte *)((uVar9 & 7) + 0x2ce1235c)) == 0) goto LAB_0c9acc50;
          if (uRam2011f45c <= uVar11) goto LAB_0c9acf7c;
        }
        else {
          FUN_0c9abe38();
          bRam2011f40d = bRam2011f40f;
          uVar11 = (uint)uRam2011f452;
          if ((*(byte *)((((uVar9 & 0xffff) << 0x19) >> 0x1c) + 0x2011f416) &
              *(byte *)((uVar9 & 7) + 0x2ce1235c)) == 0) {
LAB_0c9acc50:
            puVar7 = (undefined1 *)((int)&uStack_30 + uVar11);
            uVar9 = uVar11 + 1;
            uVar11 = uVar9 & 0xffff;
            uStack_2c._0_2_ = CONCAT11(*puVar7,(undefined1)uStack_2c);
            uRam2011f452 = (ushort)uVar9;
          }
          if ((uStack_38 == uVar11) || (uRam2011f45c <= uVar11)) {
LAB_0c9acf7c:
            iVar3 = 2;
            goto LAB_0c9acfcc;
          }
        }
        bRam2011f40f = (byte)((uVar14 << 0x11) >> 0x18);
        if ((uint)bRam2011f40d == (uVar14 << 0x11) >> 0x18) {
          if ((*(byte *)(((uVar14 << 0x19) >> 0x1c) + 0x2011f416) &
              *(byte *)((uVar14 & 7) + 0x2ce1235c)) == 0) goto LAB_0c9accb2;
          if (uRam2011f45c <= uVar11) goto LAB_0c9acfa2;
        }
        else {
          FUN_0c9abe38();
          bRam2011f40d = bRam2011f40f;
          uVar11 = (uint)uRam2011f452;
          if ((*(byte *)(((uVar14 << 0x19) >> 0x1c) + 0x2011f416) &
              *(byte *)((uVar14 & 7) + 0x2ce1235c)) == 0) {
LAB_0c9accb2:
            puVar7 = (undefined1 *)((int)&uStack_30 + uVar11);
            uVar9 = uVar11 + 1;
            uVar11 = uVar9 & 0xffff;
            uStack_2c._0_3_ = CONCAT12(*puVar7,(undefined2)uStack_2c);
            uRam2011f452 = (ushort)uVar9;
          }
          if ((uStack_38 == uVar11) || (uRam2011f45c <= uVar11)) {
LAB_0c9acfa2:
            iVar3 = 3;
            goto LAB_0c9acfcc;
          }
        }
        uVar10 = uVar14 + 1;
        bRam2011f40f = (byte)(uVar10 * 0x20000 >> 0x18);
        if ((uint)bRam2011f40d == uVar10 * 0x20000 >> 0x18) {
          bVar1 = *(byte *)((((uVar10 & 0xffff) << 0x19) >> 0x1c) + 0x2011f416) &
                  *(byte *)((uVar10 & 7) + 0x2ce1235c);
        }
        else {
          FUN_0c9abe38();
          bVar1 = *(byte *)((((uVar10 & 0xffff) << 0x19) >> 0x1c) + 0x2011f416) &
                  *(byte *)((uVar10 & 7) + 0x2ce1235c);
          uVar11 = (uint)uRam2011f452;
          bRam2011f40d = bRam2011f40f;
        }
        if (bVar1 == 0) {
          puVar7 = (undefined1 *)((int)&uStack_30 + uVar11);
          uVar10 = uVar11 + 1;
          uVar11 = uVar10 & 0xffff;
          uStack_2c = CONCAT13(*puVar7,(undefined3)uStack_2c);
          uRam2011f452 = (ushort)uVar10;
        }
        while( true ) {
          if (uVar11 != uVar13) goto LAB_0c9acd3c;
          uVar10 = param_1 + 1;
          param_1 = uVar10 & 0xffff;
          uVar14 = uVar14 + 4 & 0xffff;
          if (uVar8 <= param_1) {
            return 3;
          }
          uVar10 = (uVar10 & 0x3fff) << 2;
          if (uVar13 < uRam2011f45c) break;
LAB_0c9acf4c:
          iVar3 = 0;
          uVar11 = uVar13;
LAB_0c9acfcc:
          if (uVar11 < (uint)uRam2011f45c + iVar12) {
            uVar9 = iVar3 + uVar10;
            bRam2011f40f = (byte)(uVar9 * 0x20000 >> 0x18);
            if ((uint)bRam2011f40d != uVar9 * 0x20000 >> 0x18) {
              FUN_0c9abe38();
              bRam2011f40d = bRam2011f40f;
              uVar11 = (uint)uRam2011f452;
            }
            if ((*(byte *)((uVar9 * 0x2000000 >> 0x1c) + 0x2011f416) &
                *(byte *)((uVar9 & 7) + 0x2ce1235c)) == 0) {
              iVar4 = uVar11 - iVar12;
              uVar9 = uVar11 + 1;
              uVar11 = uVar9 & 0xffff;
              uRam2011f452 = (ushort)uVar9;
              *(undefined1 *)((int)&uStack_2c + iVar3) = *(undefined1 *)(iRam2011f464 + iVar4);
            }
            if ((iVar3 != 3) && (uVar11 < (uint)uRam2011f45c + iVar12)) {
              uVar9 = iVar3 + 1 + uVar10;
              bRam2011f40f = (byte)(uVar9 * 0x20000 >> 0x18);
              if ((uint)bRam2011f40d != uVar9 * 0x20000 >> 0x18) {
                FUN_0c9abe38();
                bRam2011f40d = bRam2011f40f;
                uVar11 = (uint)uRam2011f452;
              }
              if ((*(byte *)((uVar9 * 0x2000000 >> 0x1c) + 0x2011f416) &
                  *(byte *)((uVar9 & 7) + 0x2ce1235c)) == 0) {
                iVar4 = uVar11 - iVar12;
                uVar9 = uVar11 + 1;
                uVar11 = uVar9 & 0xffff;
                *(undefined1 *)((int)&uStack_2c + iVar3 + 1) = *(undefined1 *)(iRam2011f464 + iVar4)
                ;
                uRam2011f452 = (ushort)uVar9;
              }
              if ((iVar3 != 2) && (uVar11 < (uint)uRam2011f45c + iVar12)) {
                uVar9 = iVar3 + 2 + uVar10;
                bRam2011f40f = (byte)(uVar9 * 0x20000 >> 0x18);
                if ((uint)bRam2011f40d != uVar9 * 0x20000 >> 0x18) {
                  FUN_0c9abe38();
                  bRam2011f40d = bRam2011f40f;
                  uVar11 = (uint)uRam2011f452;
                }
                if ((*(byte *)((uVar9 * 0x2000000 >> 0x1c) + 0x2011f416) &
                    *(byte *)((uVar9 & 7) + 0x2ce1235c)) == 0) {
                  iVar4 = uVar11 - iVar12;
                  uVar9 = uVar11 + 1;
                  uVar11 = uVar9 & 0xffff;
                  *(undefined1 *)((int)&uStack_2c + iVar3 + 2) =
                       *(undefined1 *)(iRam2011f464 + iVar4);
                  uRam2011f452 = (ushort)uVar9;
                }
                if ((iVar3 == 0) && (uVar11 < (uint)uRam2011f45c + iVar12)) {
                  uVar10 = uVar10 + 3;
                  bRam2011f40f = (byte)(uVar10 * 0x20000 >> 0x18);
                  if ((uint)bRam2011f40d != uVar10 * 0x20000 >> 0x18) {
                    FUN_0c9abe38();
                    bRam2011f40d = bRam2011f40f;
                    uVar11 = (uint)uRam2011f452;
                  }
                  if ((*(byte *)((uVar10 * 0x2000000 >> 0x1c) + 0x2011f416) &
                      *(byte *)((uVar10 & 7) + 0x2ce1235c)) == 0) {
                    iVar3 = uVar11 - iVar12;
                    uVar10 = uVar11 + 1;
                    uVar11 = uVar10 & 0xffff;
                    uStack_2c = CONCAT13(*(undefined1 *)(iRam2011f464 + iVar3),(undefined3)uStack_2c
                                        );
                    uRam2011f452 = (ushort)uVar10;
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
      bRam2011f40f = (byte)(uVar14 >> 0x18);
      if ((uint)bRam2011f40d != uVar14 >> 0x18) {
        FUN_0c9abe38();
        bRam2011f40d = bRam2011f40f;
        uVar6 = (uint)uRam2011f452;
      }
      if ((*(byte *)((((uVar10 & 0xffff) << 0x19) >> 0x1c) + 0x2011f416) &
          *(byte *)((uVar10 & 4) + 0x2ce1235c)) == 0) {
        iVar3 = uVar6 - iVar12;
        uVar14 = uVar6 + 1;
        uVar6 = uVar14 & 0xffff;
        uRam2011f452 = (ushort)uVar14;
        uStack_2c = CONCAT31(uStack_2c._1_3_,*(undefined1 *)(iRam2011f464 + iVar3));
      }
      if (uVar6 < (uint)uRam2011f45c + iVar12) {
        bRam2011f40f = (byte)((uVar9 << 0x11) >> 0x18);
        if ((uint)bRam2011f40d != (uVar9 << 0x11) >> 0x18) {
          FUN_0c9abe38();
          uVar6 = (uint)uRam2011f452;
          bRam2011f40d = bRam2011f40f;
        }
        if ((*(byte *)(((uVar9 << 0x19) >> 0x1c) + 0x2011f416) &
            *(byte *)((uVar11 & 7) + 0x2ce1235c)) == 0) {
          iVar3 = uVar6 - iVar12;
          uVar14 = uVar6 + 1;
          uVar6 = uVar14 & 0xffff;
          uRam2011f452 = (ushort)uVar14;
          uStack_2c._0_2_ = CONCAT11(*(undefined1 *)(iRam2011f464 + iVar3),(undefined1)uStack_2c);
        }
        if (uVar6 < (uint)uRam2011f45c + iVar12) {
          uVar14 = uVar9 + 1;
          bRam2011f40f = (byte)(uVar14 * 0x20000 >> 0x18);
          if ((uint)bRam2011f40d != uVar14 * 0x20000 >> 0x18) {
            FUN_0c9abe38();
            bRam2011f40d = bRam2011f40f;
            uVar6 = (uint)uRam2011f452;
          }
          if ((*(byte *)((uVar14 * 0x2000000 >> 0x1c) + 0x2011f416) &
              *(byte *)((uVar14 & 7) + 0x2ce1235c)) == 0) {
            iVar3 = uVar6 - iVar12;
            uVar14 = uVar6 + 1;
            uVar6 = uVar14 & 0xffff;
            uRam2011f452 = (ushort)uVar14;
            uStack_2c._0_3_ = CONCAT12(*(undefined1 *)(iRam2011f464 + iVar3),(undefined2)uStack_2c);
          }
          if (uVar6 < (uint)uRam2011f45c + iVar12) {
            uVar14 = uVar9 + 2;
            bRam2011f40f = (byte)(uVar14 * 0x20000 >> 0x18);
            if ((uint)bRam2011f40d != uVar14 * 0x20000 >> 0x18) {
              FUN_0c9abe38();
              uVar6 = (uint)uRam2011f452;
              bRam2011f40d = bRam2011f40f;
            }
            if ((*(byte *)((uVar14 * 0x2000000 >> 0x1c) + 0x2011f416) &
                *(byte *)((uVar14 & 7) + 0x2ce1235c)) == 0) {
              uStack_2c = CONCAT13(*(undefined1 *)(iRam2011f464 + (uVar6 - iVar12)),
                                   (undefined3)uStack_2c);
              uRam2011f452 = (ushort)(uVar6 + 1);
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
    uVar14 = (uint)uRam2011f45c;
    uVar10 = param_1 << 2;
  }
LAB_0c9acd3c:
  FUN_0c9abfc0(param_1,&uStack_2c,param_3);
  uVar2 = FUN_0c9abcfc(param_1);
  return uVar2;
}


