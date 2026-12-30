// FUN_0c4a8c94 @ 0xc4a8c94  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c4a8c94(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint unaff_r5;
  uint uVar16;
  bool bVar17;
  uint uStack_34;
  
  uVar5 = func_0x0c434630(0x42,0x2c7aac82,0x2c7aaef0,param_1,param_4);
  if (*(char *)(param_1 + 0x200e9da1) == '\0') {
    return uVar5;
  }
  *(undefined1 *)(param_1 + 0x200e9da1) = 0;
  iVar13 = param_1 * 0x1c;
  *(undefined4 *)(iVar13 + 0x200e9dbc) = 0x10;
  pcVar11 = (char *)(iVar13 + 0x200e9da8);
  uVar14 = *(uint *)(iVar13 + 0x200e9dbc) & 0xc;
  if (param_1 == 0) {
    if (uVar14 == 0) goto LAB_0c4aaaa8;
    unaff_r5 = 0x40300000;
    if (*(char *)(iVar13 + 0x200e9db0) == '\x02') {
      if (*(int *)(iVar13 + 0x200e9db4) != 3) {
        func_0x0c434630(0x42,0x2c7ab199,0x2c7ab7cb);
      }
      uVar14 = uRam40300044 | 1;
      goto LAB_0c4aaaa0;
    }
    pcVar12 = pcVar11;
    if (*(char *)(iVar13 + 0x200e9db0) == '\x01') goto LAB_0c4aab0c;
    func_0x0c434630(0x12,0x2c7ab1c8,0x2c7ab7cb);
    uVar5 = 0xea2;
    pcVar12 = (char *)0x2c7ab1e0;
    goto LAB_0c4aab06;
  }
  if (uVar14 != 0) {
    uRam200e9e48 = *(uint *)(iVar13 + 0x200e9db4);
    unaff_r5 = 0;
    if ((uRam200e9e48 & 0x10000) == 0) {
      uRam200e9e3c = 0;
      uVar14 = uRam200e9e48;
      uVar16 = 0;
    }
    else {
      uRam200e9e3c = 8;
      uVar14 = uRam200e9e48 & 0xfffeffff;
      uVar16 = uRam200e9e3c;
    }
LAB_0c4aacfa:
    if (uVar14 != 0) {
      if (unaff_r5 == 3) {
        func_0x0c434630(0x13,0x2c7ab6c9,0x2c7ab7cb,uVar14,uVar16);
        uVar5 = 0xfc6;
        pcVar12 = (char *)0x2c7ab672;
        goto LAB_0c4aab06;
      }
      uVar7 = FUN_0c49d8b4(uVar14);
      for (; uVar10 = 1 << (unaff_r5 & 0xff), (uVar10 & uVar16) != 0; unaff_r5 = unaff_r5 + 1) {
        if (unaff_r5 == 3) goto LAB_0c4aacfa;
      }
      if (unaff_r5 != 3) {
        uRam200e9e3c = uRam200e9e3c | uVar10;
        uVar16 = uVar16 | uRam200e9e3c;
        uVar14 = uVar14 & ~(1 << (uVar7 & 0xff));
        uVar10 = 0x100 << (unaff_r5 & 0xff);
        if ((0xff00 >> (uVar7 & 0xff)) << 0x1f < 0) {
          uVar7 = FUN_0c4afdd4();
          uRam403000c8 = uRam403000c8 & ~(7 << (unaff_r5 * 3 & 0xff)) |
                         (uVar7 & 7) << (unaff_r5 * 3 & 0xff);
          uRam403000c4 = uVar10 | uRam403000c4;
        }
        else {
          *(uint *)(unaff_r5 * 4 + 0x40300084) =
               (uVar7 & 7) << 1 | *(uint *)(unaff_r5 * 4 + 0x40300084) & 0xfffffff1;
          uRam403000c4 = uRam403000c4 & ~uVar10;
        }
        unaff_r5 = unaff_r5 + 1;
      }
      goto LAB_0c4aacfa;
    }
  }
  uVar14 = *(uint *)(iVar13 + 0x200e9dbc) & 1;
  if (uVar14 != 0) {
    cVar1 = *pcVar11;
    if (cVar1 != '\x10') {
      if (cVar1 == '\x18') {
        uVar14 = 2;
      }
      else {
        if (cVar1 != ' ') {
          func_0x0c434630(0x12,0x2c7ab3e8,0x2c7ab7cb);
          uVar5 = 0xfd3;
          pcVar12 = (char *)0x2c6af372;
          goto LAB_0c4aab06;
        }
        uVar14 = 4;
      }
    }
    uRam40300040 = uRam40300040 & 0xfffffff8 | uVar14;
  }
  uVar16 = 0;
  uVar14 = 0;
  do {
    unaff_r5 = 1 << (uVar14 & 0xff);
    bVar17 = (unaff_r5 & uRam200e9e3c) != 0;
    if (bVar17) {
      uVar16 = uVar16 + 1;
    }
    uVar14 = uVar14 + 1;
    if (bVar17) {
      uVar16 = uVar16 & 0xff;
    }
  } while (uVar14 != 4);
  if (*(byte *)(iVar13 + 0x200e9db0) != uVar16) {
    func_0x0c434630(0x14,0x2c7ab3fd,0x2c7ab7cb,uRam200e9e48,uRam200e9e3c,
                    (uint)*(byte *)(iVar13 + 0x200e9db0));
    uVar5 = 0xfde;
    pcVar12 = (char *)0x2c7ab443;
    goto LAB_0c4aab06;
  }
  if (*(int *)(iVar13 + 0x200e9dbc) << 0x1e < 0) {
    uVar14 = 0;
    iVar15 = *(int *)(iVar13 + 0x200e9dac);
    while (uVar16 = uVar14 * 0xc, *(int *)(uVar16 + 0x2c7ab828) != iVar15) {
      uVar14 = uVar14 + 1;
      if (uVar14 == 0x10) {
        func_0x0c434630(0x12,0x2c7ab67f,0x2c7ab7cb);
        uVar5 = 0xfe9;
        pcVar12 = (char *)0x2c7ab6a3;
        unaff_r5 = uVar16;
        goto LAB_0c4aab06;
      }
    }
    unaff_r5 = uVar16 + 0x2c7ab828;
    uVar7 = (uint)*(byte *)(uVar16 + 0x2c7ab830);
    bVar3 = *(byte *)(uVar16 + 0x2c7ab831);
    if ((int)(short)((ushort)*(byte *)(uVar16 + 0x2c7ab830) / (ushort)bVar3) *
        (int)(short)(ushort)bVar3 - uVar7 != 0) {
      func_0x0c434630(0x14,0x2c7ab45b,0x2c7ab7cb,iVar15,uVar7,(uint)bVar3);
      uVar5 = 0xfec;
      pcVar12 = (char *)0x2c7ab498;
      goto LAB_0c4aab06;
    }
    func_0x0c434630(0x42,0x2c7ab4fb,0x2c7ab7cb);
    iVar8 = func_0x0c434ad8();
    if ((iVar8 != 0) && (*(int *)(uVar16 + 0x2c7ab82c) != 24000000)) {
      uRam200e9e5e = *(undefined1 *)(iVar13 + 0x200e9db0);
      if (((uRam403000e4 & 0x400) == 0) || (uVar14 != bRam200e9e60)) {
        bRam200e9e60 = (byte)uVar14;
        uRam403000e4 = uRam403000e4 & 0xfffffbff;
        FUN_0c4a9e58();
        FUN_0c4aa004();
        uRam403000f0 = FUN_0c4a9e2c();
        FUN_0c4a9e58();
        uRam403000e4 = uRam403000e4 | 0x400;
      }
      uRam403000e4 = (*(byte *)(iVar13 + 0x200e9db0) - 1) * 0x10 & 0x70 | uRam403000e4 & 0xffffff8f;
    }
    uVar16 = 0;
    uStack_34 = 0;
    unaff_r5 = uRam200e9e48;
    while (unaff_r5 != 0) {
      if (uVar16 == 0x10) {
        func_0x0c434630(0x12,0x2c7ab656,0x2c7ab7cb,unaff_r5);
        uVar5 = 0x101e;
        pcVar12 = (char *)0x2c7ab672;
        goto LAB_0c4aab06;
      }
      bVar2 = FUN_0c49d8b4(unaff_r5);
      uVar10 = (uint)bVar2;
      unaff_r5 = unaff_r5 & ~(1 << uVar10);
      if (uVar10 == 0x10) {
        uVar9 = 3;
      }
      else {
        bVar2 = FUN_0c4a9f1c();
        uVar9 = (uint)bVar2;
        if (2 < uVar9) {
          func_0x0c434630(0x14,_FUN_0c4ab0dc,0x2c7ab7cb,uVar10,uRam200e9e48,uRam200e9e3c);
          uVar5 = 0x1018;
          pcVar12 = _FUN_0c4ab0e0;
          goto LAB_0c4aab06;
        }
      }
      uStack_34 = uStack_34 | uVar9 << (uVar16 & 0xff);
      uVar16 = uVar16 + 4;
    }
    uRam403000e8 = uStack_34;
    uRam403000e4 = uRam403000e4 | 0x2000000;
    iVar8 = func_0x0c434ad8();
    if (iVar8 == 0) {
      iVar8 = *(int *)(uVar14 * 0xc + 0x2c7ab82c);
      if (iVar8 == 24000000) {
        func_0x0c434630(0x12,_FUN_0c4ab260,0x2c7ab7cb);
        uVar5 = 0x1027;
        pcVar12 = _FUN_0c4ab264;
        goto LAB_0c4aab06;
      }
      FUN_0c4a9948(iVar8,uVar7,24000000,iVar15);
      FUN_0c4aa1d0((uint)bVar3 << 1);
    }
    cVar1 = *(char *)(uVar14 * 0xc + 0x2c7ab832);
    if (cVar1 == '\x03') {
      iVar15 = 0;
    }
    else if (cVar1 == '\x06') {
      iVar15 = 1;
    }
    else {
      if (cVar1 != '\x01') {
        func_0x0c434630(0x12,_FUN_0c4ab0e8,0x2c7ab715);
        uVar5 = 0xd84;
        pcVar12 = (char *)0x2c6af372;
        uVar6 = 0x2c7ab715;
        goto LAB_0c4aab08;
      }
      iVar15 = 2;
    }
    uVar16 = iVar15 << 4;
    if ((uRam200e9e3c & 1) != 0) {
      uRam40300084 = uRam40300084 & 0xffffffcf | uVar16;
    }
    if ((uRam200e9e3c & 2) != 0) {
      uRam40300088 = uRam40300088 & 0xffffffcf | uVar16;
    }
    if ((uRam200e9e3c & 4) != 0) {
      uRam4030008c = uRam4030008c & 0xffffffcf | uVar16;
    }
    if ((uRam200e9e3c & 8) != 0) {
      uRam40300098 = uRam40300098 & 0xfffffff9 | iVar15 << 1;
    }
    switch(*(undefined1 *)(uVar14 * 0xc + 0x2c7ab833)) {
    case 0:
      uVar16 = 0;
      uVar14 = 0;
      break;
    case 1:
      uVar16 = 8;
      uVar14 = 0x40;
      break;
    case 2:
      uVar16 = 0x18;
      uVar14 = 0xc0;
      break;
    case 3:
      uVar16 = 0x38;
      uVar14 = 0x1c0;
      break;
    default:
      func_0x0c434630(0x12,_FUN_0c4ab248,0x2c7ab6f4);
      uVar5 = 0xda4;
      pcVar12 = (char *)0x2c6af372;
      uVar6 = 0x2c7ab6f4;
LAB_0c4aab08:
      do {
        FUN_0c064b8a(uVar6,uVar5);
LAB_0c4aab0c:
        if ((*(uint *)(pcVar12 + 0xc) & 0xfffffffc) == 0) {
          uVar14 = *(uint *)(unaff_r5 + 0x44) & 0xfffffffe;
LAB_0c4aaaa0:
          *(uint *)(unaff_r5 + 0x44) = uVar14;
          uRam200e9e40 = 1;
LAB_0c4aaaa8:
          if (*(int *)(iVar13 + 0x200e9dbc) << 0x1f < 0) {
            cVar1 = *pcVar11;
            if (cVar1 == '\x10') {
              uRam40300044 = uRam40300044 & 0xfffffff3 | 4;
            }
            else if (cVar1 == '\x18') {
              uRam40300044 = uRam40300044 & 0xfffffff3;
            }
            else {
              if (cVar1 != ' ') {
                func_0x0c434630(0x12,0x2c7ab26c,0x2c7ab7cb);
                uVar5 = 0xeb3;
                pcVar12 = (char *)0x2c6af372;
                goto LAB_0c4aab06;
              }
              uRam40300044 = uRam40300044 & 0xfffffff3 | 8;
            }
          }
          if (-1 < *(int *)(iVar13 + 0x200e9dbc) << 0x1e) {
LAB_0c4aac88:
            if (-1 < *(int *)(iVar13 + 0x200e9dbc) << 0x1b) {
              return 0;
            }
            uVar5 = FUN_0c4afd60(*(byte *)(iVar13 + 0x200e9db8) >> 1);
            FUN_0c4aa078(3,uVar5);
            return 0;
          }
          uVar14 = 0;
          iVar15 = *(int *)(iVar13 + 0x200e9dac);
          do {
            uVar16 = uVar14 * 0x10;
            unaff_r5 = uVar16;
            if (*(int *)(uVar16 + 0x2c7ab8e8) == iVar15) {
              bVar3 = *(byte *)(uVar16 + 0x2c7ab8f0);
              bVar2 = *(byte *)(uVar16 + 0x2c7ab8f1);
              if ((int)(short)((ushort)bVar3 / (ushort)bVar2) * (int)(short)(ushort)bVar2 -
                  (uint)bVar3 != 0) {
                func_0x0c434630(0x14,0x2c7ab282,0x2c7ab7cb,iVar15,(uint)bVar3,bVar2);
                uVar5 = 0xed0;
                pcVar12 = (char *)0x2c7ab2c0;
                goto LAB_0c4aab06;
              }
              func_0x0c434630(0x42,0x2c7ab323,0x2c7ab7cb);
              uVar7 = func_0x0c434ad8();
              if (uVar7 == 0) {
LAB_0c4aac08:
                uVar14 = 0x82;
              }
              else {
                if (*(int *)(uVar16 + 0x2c7ab8ec) == 24000000) {
                  uVar7 = 0;
                  goto LAB_0c4aac08;
                }
                if (((uRam403000e4 & 0x80) == 0) || (bRam200e9e5f != uVar14)) {
                  bRam200e9e5f = (byte)uVar14;
                  uRam403000e4 = uRam403000e4 & 0xffffff7f;
                  FUN_0c4a9e58();
                  FUN_0c4a9fcc();
                  uRam403000ec = FUN_0c4a9e2c();
                  FUN_0c4a9e58();
                  uRam403000e4 = uRam403000e4 | 0x80;
                }
                uVar14 = 2;
                uVar7 = (uRam200e9e40 & 1) << 1;
              }
              uRam403000e4 = uRam403000e4 & ~uVar14 | uVar7;
              iVar8 = func_0x0c434ad8();
              if (iVar8 == 0) {
                if (*(int *)(uVar16 + 0x2c7ab8ec) == 24000000) {
                  func_0x0c434630(0x12,0x2c7ab340,0x2c7ab7cb);
                  uVar5 = 0xefc;
                  pcVar12 = (char *)0x2c7ab371;
                  goto LAB_0c4aab06;
                }
                FUN_0c4a9948(*(int *)(uVar16 + 0x2c7ab8ec),*(undefined1 *)(uVar16 + 0x2c7ab8f0),
                             24000000,iVar15);
                FUN_0c4aa200((uint)*(byte *)(uVar16 + 0x2c7ab8f1) << 1);
              }
              switch(*(undefined1 *)(uVar16 + 0x2c7ab8f2)) {
              case 1:
                iVar15 = 4;
                break;
              case 2:
                iVar15 = 0;
                break;
              case 3:
                iVar15 = 1;
                break;
              case 4:
                iVar15 = 2;
                break;
              default:
                func_0x0c434630(0x12,0x2c7ab3b2,0x2c7ab74d);
                uVar5 = 0xd3a;
                pcVar12 = (char *)0x2c6af372;
                uVar6 = 0x2c7ab74d;
                goto LAB_0c4aab08;
              case 6:
                iVar15 = 3;
              }
              unaff_r5 = uVar16 + 0x2c7ab8e8;
              switch(*(undefined1 *)(uVar16 + 0x2c7ab8f3)) {
              case 0:
                uVar14 = 0;
                break;
              case 1:
                uVar14 = 0x800;
                break;
              case 2:
                uVar14 = 0x1800;
                break;
              case 3:
                uVar14 = 0x3800;
                break;
              default:
                uRam403000b0 = uRam403000b0 & 0xfffe3fff | iVar15 << 0xe;
                func_0x0c434630(0x12,0x2c7ab3c9,0x2c7ab72c);
                uVar5 = 0xd0d;
                pcVar12 = (char *)0x2c6af372;
                uVar6 = 0x2c7ab72c;
                goto LAB_0c4aab08;
              }
              uRam403000b0 = uRam403000b0 & 0xfffe07ff | iVar15 << 0xe | uVar14;
              goto LAB_0c4aac88;
            }
            uVar14 = uVar14 + 1;
          } while (uVar14 != 0x12);
          func_0x0c434630(0x12,0x2c7ab60b,0x2c7ab7cb);
          uVar5 = 0xecd;
          pcVar12 = (char *)0x2c7ab630;
        }
        else {
          func_0x0c434630(0x12,0x2c7ab206,0x2c7ab7cb);
          uVar5 = 0xea4;
          pcVar12 = (char *)0x2c7ab225;
        }
LAB_0c4aab06:
        uVar6 = 0x2c7ab762;
      } while( true );
    }
    if ((uRam200e9e3c & 1) != 0) {
      uRam40300084 = uRam40300084 & 0xfffffe3f | uVar14;
    }
    if ((uRam200e9e3c & 2) != 0) {
      uRam40300088 = uRam40300088 & 0xfffffe3f | uVar14;
    }
    if ((uRam200e9e3c & 4) != 0) {
      uRam4030008c = uRam4030008c & 0xfffffe3f | uVar14;
    }
    if ((uRam200e9e3c & 8) != 0) {
      uRam40300098 = uRam40300098 & 0xffffffc7 | uVar16;
    }
  }
  uVar14 = uRam200e9e48;
  if (*(int *)(iVar13 + 0x200e9dbc) << 0x1b < 0) {
    for (; uVar14 != 0; uVar14 = uVar14 & ~uVar16) {
      bVar3 = FUN_0c49d8b4(uVar14);
      uVar16 = 1 << (uint)bVar3;
      uVar4 = FUN_0c4afdbc(uVar16);
      FUN_0c4aa160(uVar16,uVar4);
    }
  }
  return 0;
}


