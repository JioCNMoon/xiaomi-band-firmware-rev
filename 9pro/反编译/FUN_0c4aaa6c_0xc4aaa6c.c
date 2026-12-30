// FUN_0c4aaa6c @ 0xc4aaa6c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c4aaa6c(undefined4 param_1,int param_2,char *param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  int iVar13;
  uint unaff_r5;
  uint uVar14;
  bool bVar15;
  uint uStack_34;
  
  if (param_2 == 0) {
    if ((*(uint *)(param_3 + 0x14) & 0xc) == 0) goto LAB_0c4aaaa8;
    unaff_r5 = 0x40300000;
    if (param_3[8] == '\x02') {
      if (*(int *)(param_3 + 0xc) != 3) {
        func_0x0c434630(0x42,0x2c7ab199,0x2c7ab7cb);
      }
      uVar12 = uRam40300044 | 1;
      goto LAB_0c4aaaa0;
    }
    pcVar11 = param_3;
    if (param_3[8] == '\x01') goto LAB_0c4aab0c;
    func_0x0c434630(0x12,0x2c7ab1c8,0x2c7ab7cb);
    uVar9 = 0xea2;
    pcVar11 = (char *)0x2c7ab1e0;
    goto LAB_0c4aab06;
  }
  if ((*(uint *)(param_3 + 0x14) & 0xc) != 0) {
    uRam200e9e48 = *(uint *)(param_3 + 0xc);
    unaff_r5 = 0;
    if ((uRam200e9e48 & 0x10000) == 0) {
      uRam200e9e3c = 0;
      uVar12 = uRam200e9e48;
      uVar14 = 0;
    }
    else {
      uRam200e9e3c = 8;
      uVar12 = uRam200e9e48 & 0xfffeffff;
      uVar14 = uRam200e9e3c;
    }
LAB_0c4aacfa:
    if (uVar12 != 0) {
      if (unaff_r5 == 3) {
        func_0x0c434630(0x13,0x2c7ab6c9,0x2c7ab7cb,uVar12,uVar14);
        uVar9 = 0xfc6;
        pcVar11 = (char *)0x2c7ab672;
        goto LAB_0c4aab06;
      }
      uVar6 = FUN_0c49d8b4(uVar12);
      for (; uVar10 = 1 << (unaff_r5 & 0xff), (uVar10 & uVar14) != 0; unaff_r5 = unaff_r5 + 1) {
        if (unaff_r5 == 3) goto LAB_0c4aacfa;
      }
      if (unaff_r5 != 3) {
        uRam200e9e3c = uRam200e9e3c | uVar10;
        uVar14 = uVar14 | uRam200e9e3c;
        uVar12 = uVar12 & ~(1 << (uVar6 & 0xff));
        uVar10 = 0x100 << (unaff_r5 & 0xff);
        if ((0xff00 >> (uVar6 & 0xff)) << 0x1f < 0) {
          uVar6 = FUN_0c4afdd4();
          uRam403000c8 = uRam403000c8 & ~(7 << (unaff_r5 * 3 & 0xff)) |
                         (uVar6 & 7) << (unaff_r5 * 3 & 0xff);
          uRam403000c4 = uVar10 | uRam403000c4;
        }
        else {
          *(uint *)(unaff_r5 * 4 + 0x40300084) =
               (uVar6 & 7) << 1 | *(uint *)(unaff_r5 * 4 + 0x40300084) & 0xfffffff1;
          uRam403000c4 = uRam403000c4 & ~uVar10;
        }
        unaff_r5 = unaff_r5 + 1;
      }
      goto LAB_0c4aacfa;
    }
  }
  uVar12 = *(uint *)(param_3 + 0x14) & 1;
  if (uVar12 != 0) {
    cVar1 = *param_3;
    if (cVar1 != '\x10') {
      if (cVar1 == '\x18') {
        uVar12 = 2;
      }
      else {
        if (cVar1 != ' ') {
          func_0x0c434630(0x12,0x2c7ab3e8,0x2c7ab7cb);
          uVar9 = 0xfd3;
          pcVar11 = (char *)0x2c6af372;
          goto LAB_0c4aab06;
        }
        uVar12 = 4;
      }
    }
    uRam40300040 = uRam40300040 & 0xfffffff8 | uVar12;
  }
  uVar14 = 0;
  uVar12 = 0;
  do {
    unaff_r5 = 1 << (uVar12 & 0xff);
    bVar15 = (unaff_r5 & uRam200e9e3c) != 0;
    if (bVar15) {
      uVar14 = uVar14 + 1;
    }
    uVar12 = uVar12 + 1;
    if (bVar15) {
      uVar14 = uVar14 & 0xff;
    }
  } while (uVar12 != 4);
  if ((byte)param_3[8] != uVar14) {
    func_0x0c434630(0x14,0x2c7ab3fd,0x2c7ab7cb,uRam200e9e48,uRam200e9e3c,(uint)(byte)param_3[8]);
    uVar9 = 0xfde;
    pcVar11 = (char *)0x2c7ab443;
    goto LAB_0c4aab06;
  }
  if (*(int *)(param_3 + 0x14) << 0x1e < 0) {
    uVar12 = 0;
    iVar13 = *(int *)(param_3 + 4);
    while (uVar14 = uVar12 * 0xc, *(int *)(uVar14 + 0x2c7ab828) != iVar13) {
      uVar12 = uVar12 + 1;
      if (uVar12 == 0x10) {
        func_0x0c434630(0x12,0x2c7ab67f,0x2c7ab7cb);
        uVar9 = 0xfe9;
        pcVar11 = (char *)0x2c7ab6a3;
        unaff_r5 = uVar14;
        goto LAB_0c4aab06;
      }
    }
    unaff_r5 = uVar14 + 0x2c7ab828;
    uVar6 = (uint)*(byte *)(uVar14 + 0x2c7ab830);
    bVar3 = *(byte *)(uVar14 + 0x2c7ab831);
    if ((int)(short)((ushort)*(byte *)(uVar14 + 0x2c7ab830) / (ushort)bVar3) *
        (int)(short)(ushort)bVar3 - uVar6 != 0) {
      func_0x0c434630(0x14,0x2c7ab45b,0x2c7ab7cb,iVar13,uVar6,(uint)bVar3);
      uVar9 = 0xfec;
      pcVar11 = (char *)0x2c7ab498;
      goto LAB_0c4aab06;
    }
    func_0x0c434630(0x42,0x2c7ab4fb,0x2c7ab7cb);
    iVar7 = func_0x0c434ad8();
    if ((iVar7 != 0) && (*(int *)(uVar14 + 0x2c7ab82c) != 24000000)) {
      cRam200e9e5e = param_3[8];
      if (((uRam403000e4 & 0x400) == 0) || (uVar12 != bRam200e9e60)) {
        bRam200e9e60 = (byte)uVar12;
        uRam403000e4 = uRam403000e4 & 0xfffffbff;
        FUN_0c4a9e58();
        FUN_0c4aa004();
        uRam403000f0 = FUN_0c4a9e2c();
        FUN_0c4a9e58();
        uRam403000e4 = uRam403000e4 | 0x400;
      }
      uRam403000e4 = ((byte)param_3[8] - 1) * 0x10 & 0x70 | uRam403000e4 & 0xffffff8f;
    }
    uVar14 = 0;
    uStack_34 = 0;
    unaff_r5 = uRam200e9e48;
    while (unaff_r5 != 0) {
      if (uVar14 == 0x10) {
        func_0x0c434630(0x12,0x2c7ab656,0x2c7ab7cb,unaff_r5);
        uVar9 = 0x101e;
        pcVar11 = (char *)0x2c7ab672;
        goto LAB_0c4aab06;
      }
      bVar2 = FUN_0c49d8b4(unaff_r5);
      uVar10 = (uint)bVar2;
      unaff_r5 = unaff_r5 & ~(1 << uVar10);
      if (uVar10 == 0x10) {
        uVar8 = 3;
      }
      else {
        bVar2 = FUN_0c4a9f1c();
        uVar8 = (uint)bVar2;
        if (2 < uVar8) {
          func_0x0c434630(0x14,_FUN_0c4ab0dc,0x2c7ab7cb,uVar10,uRam200e9e48,uRam200e9e3c);
          uVar9 = 0x1018;
          pcVar11 = _FUN_0c4ab0e0;
          goto LAB_0c4aab06;
        }
      }
      uStack_34 = uStack_34 | uVar8 << (uVar14 & 0xff);
      uVar14 = uVar14 + 4;
    }
    uRam403000e8 = uStack_34;
    uRam403000e4 = uRam403000e4 | 0x2000000;
    iVar7 = func_0x0c434ad8();
    if (iVar7 == 0) {
      iVar7 = *(int *)(uVar12 * 0xc + 0x2c7ab82c);
      if (iVar7 == 24000000) {
        func_0x0c434630(0x12,_FUN_0c4ab260,0x2c7ab7cb);
        uVar9 = 0x1027;
        pcVar11 = _FUN_0c4ab264;
        goto LAB_0c4aab06;
      }
      FUN_0c4a9948(iVar7,uVar6,24000000,iVar13);
      FUN_0c4aa1d0((uint)bVar3 << 1);
    }
    cVar1 = *(char *)(uVar12 * 0xc + 0x2c7ab832);
    if (cVar1 == '\x03') {
      iVar13 = 0;
    }
    else if (cVar1 == '\x06') {
      iVar13 = 1;
    }
    else {
      if (cVar1 != '\x01') {
        func_0x0c434630(0x12,_FUN_0c4ab0e8,0x2c7ab715);
        uVar9 = 0xd84;
        pcVar11 = (char *)0x2c6af372;
        uVar5 = 0x2c7ab715;
        goto LAB_0c4aab08;
      }
      iVar13 = 2;
    }
    uVar14 = iVar13 << 4;
    if ((uRam200e9e3c & 1) != 0) {
      uRam40300084 = uRam40300084 & 0xffffffcf | uVar14;
    }
    if ((uRam200e9e3c & 2) != 0) {
      uRam40300088 = uRam40300088 & 0xffffffcf | uVar14;
    }
    if ((uRam200e9e3c & 4) != 0) {
      uRam4030008c = uRam4030008c & 0xffffffcf | uVar14;
    }
    if ((uRam200e9e3c & 8) != 0) {
      uRam40300098 = uRam40300098 & 0xfffffff9 | iVar13 << 1;
    }
    switch(*(undefined1 *)(uVar12 * 0xc + 0x2c7ab833)) {
    case 0:
      uVar14 = 0;
      uVar12 = 0;
      break;
    case 1:
      uVar14 = 8;
      uVar12 = 0x40;
      break;
    case 2:
      uVar14 = 0x18;
      uVar12 = 0xc0;
      break;
    case 3:
      uVar14 = 0x38;
      uVar12 = 0x1c0;
      break;
    default:
      func_0x0c434630(0x12,_FUN_0c4ab248,0x2c7ab6f4);
      uVar9 = 0xda4;
      pcVar11 = (char *)0x2c6af372;
      uVar5 = 0x2c7ab6f4;
LAB_0c4aab08:
      do {
        FUN_0c064b8a(uVar5,uVar9);
LAB_0c4aab0c:
        if ((*(uint *)(pcVar11 + 0xc) & 0xfffffffc) == 0) {
          uVar12 = *(uint *)(unaff_r5 + 0x44) & 0xfffffffe;
LAB_0c4aaaa0:
          *(uint *)(unaff_r5 + 0x44) = uVar12;
          uRam200e9e40 = 1;
LAB_0c4aaaa8:
          if (*(int *)(param_3 + 0x14) << 0x1f < 0) {
            cVar1 = *param_3;
            if (cVar1 == '\x10') {
              uRam40300044 = uRam40300044 & 0xfffffff3 | 4;
            }
            else if (cVar1 == '\x18') {
              uRam40300044 = uRam40300044 & 0xfffffff3;
            }
            else {
              if (cVar1 != ' ') {
                func_0x0c434630(0x12,0x2c7ab26c,0x2c7ab7cb);
                uVar9 = 0xeb3;
                pcVar11 = (char *)0x2c6af372;
                goto LAB_0c4aab06;
              }
              uRam40300044 = uRam40300044 & 0xfffffff3 | 8;
            }
          }
          if (-1 < *(int *)(param_3 + 0x14) << 0x1e) {
LAB_0c4aac88:
            if (-1 < *(int *)(param_3 + 0x14) << 0x1b) {
              return 0;
            }
            uVar9 = FUN_0c4afd60((byte)param_3[0x10] >> 1);
            FUN_0c4aa078(3,uVar9);
            return 0;
          }
          uVar12 = 0;
          iVar13 = *(int *)(param_3 + 4);
          do {
            uVar14 = uVar12 * 0x10;
            unaff_r5 = uVar14;
            if (*(int *)(uVar14 + 0x2c7ab8e8) == iVar13) {
              bVar3 = *(byte *)(uVar14 + 0x2c7ab8f0);
              bVar2 = *(byte *)(uVar14 + 0x2c7ab8f1);
              if ((int)(short)((ushort)bVar3 / (ushort)bVar2) * (int)(short)(ushort)bVar2 -
                  (uint)bVar3 != 0) {
                func_0x0c434630(0x14,0x2c7ab282,0x2c7ab7cb,iVar13,(uint)bVar3,bVar2);
                uVar9 = 0xed0;
                pcVar11 = (char *)0x2c7ab2c0;
                goto LAB_0c4aab06;
              }
              func_0x0c434630(0x42,0x2c7ab323,0x2c7ab7cb);
              uVar6 = func_0x0c434ad8();
              if (uVar6 == 0) {
LAB_0c4aac08:
                uVar12 = 0x82;
              }
              else {
                if (*(int *)(uVar14 + 0x2c7ab8ec) == 24000000) {
                  uVar6 = 0;
                  goto LAB_0c4aac08;
                }
                if (((uRam403000e4 & 0x80) == 0) || (bRam200e9e5f != uVar12)) {
                  bRam200e9e5f = (byte)uVar12;
                  uRam403000e4 = uRam403000e4 & 0xffffff7f;
                  FUN_0c4a9e58();
                  FUN_0c4a9fcc();
                  uRam403000ec = FUN_0c4a9e2c();
                  FUN_0c4a9e58();
                  uRam403000e4 = uRam403000e4 | 0x80;
                }
                uVar12 = 2;
                uVar6 = (uRam200e9e40 & 1) << 1;
              }
              uRam403000e4 = uRam403000e4 & ~uVar12 | uVar6;
              iVar7 = func_0x0c434ad8();
              if (iVar7 == 0) {
                if (*(int *)(uVar14 + 0x2c7ab8ec) == 24000000) {
                  func_0x0c434630(0x12,0x2c7ab340,0x2c7ab7cb);
                  uVar9 = 0xefc;
                  pcVar11 = (char *)0x2c7ab371;
                  goto LAB_0c4aab06;
                }
                FUN_0c4a9948(*(int *)(uVar14 + 0x2c7ab8ec),*(undefined1 *)(uVar14 + 0x2c7ab8f0),
                             24000000,iVar13);
                FUN_0c4aa200((uint)*(byte *)(uVar14 + 0x2c7ab8f1) << 1);
              }
              switch(*(undefined1 *)(uVar14 + 0x2c7ab8f2)) {
              case 1:
                iVar13 = 4;
                break;
              case 2:
                iVar13 = 0;
                break;
              case 3:
                iVar13 = 1;
                break;
              case 4:
                iVar13 = 2;
                break;
              default:
                func_0x0c434630(0x12,0x2c7ab3b2,0x2c7ab74d);
                uVar9 = 0xd3a;
                pcVar11 = (char *)0x2c6af372;
                uVar5 = 0x2c7ab74d;
                goto LAB_0c4aab08;
              case 6:
                iVar13 = 3;
              }
              unaff_r5 = uVar14 + 0x2c7ab8e8;
              switch(*(undefined1 *)(uVar14 + 0x2c7ab8f3)) {
              case 0:
                uVar12 = 0;
                break;
              case 1:
                uVar12 = 0x800;
                break;
              case 2:
                uVar12 = 0x1800;
                break;
              case 3:
                uVar12 = 0x3800;
                break;
              default:
                uRam403000b0 = uRam403000b0 & 0xfffe3fff | iVar13 << 0xe;
                func_0x0c434630(0x12,0x2c7ab3c9,0x2c7ab72c);
                uVar9 = 0xd0d;
                pcVar11 = (char *)0x2c6af372;
                uVar5 = 0x2c7ab72c;
                goto LAB_0c4aab08;
              }
              uRam403000b0 = uRam403000b0 & 0xfffe07ff | iVar13 << 0xe | uVar12;
              goto LAB_0c4aac88;
            }
            uVar12 = uVar12 + 1;
          } while (uVar12 != 0x12);
          func_0x0c434630(0x12,0x2c7ab60b,0x2c7ab7cb);
          uVar9 = 0xecd;
          pcVar11 = (char *)0x2c7ab630;
        }
        else {
          func_0x0c434630(0x12,0x2c7ab206,0x2c7ab7cb);
          uVar9 = 0xea4;
          pcVar11 = (char *)0x2c7ab225;
        }
LAB_0c4aab06:
        uVar5 = 0x2c7ab762;
      } while( true );
    }
    if ((uRam200e9e3c & 1) != 0) {
      uRam40300084 = uRam40300084 & 0xfffffe3f | uVar12;
    }
    if ((uRam200e9e3c & 2) != 0) {
      uRam40300088 = uRam40300088 & 0xfffffe3f | uVar12;
    }
    if ((uRam200e9e3c & 4) != 0) {
      uRam4030008c = uRam4030008c & 0xfffffe3f | uVar12;
    }
    if ((uRam200e9e3c & 8) != 0) {
      uRam40300098 = uRam40300098 & 0xffffffc7 | uVar14;
    }
  }
  uVar12 = uRam200e9e48;
  if (*(int *)(param_3 + 0x14) << 0x1b < 0) {
    for (; uVar12 != 0; uVar12 = uVar12 & ~uVar14) {
      bVar3 = FUN_0c49d8b4(uVar12);
      uVar14 = 1 << (uint)bVar3;
      uVar4 = FUN_0c4afdbc(uVar14);
      FUN_0c4aa160(uVar14,uVar4);
    }
  }
  return 0;
}


