// topic_manager_init @ 0xc0c0804  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint topic_manager_init(int param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  uint *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  byte *pbVar14;
  int iVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  byte *pbVar18;
  byte *pbVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  bool bVar23;
  undefined8 uVar24;
  int iStack_54;
  uint uStack_50;
  uint *puStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  uint auStack_2c [2];
  
  if (*(uint *)(param_1 + 0x2d0) != 0) {
    return *(uint *)(param_1 + 0x2d0);
  }
  if ((*(int *)(param_1 + 0x2e0) == 0) ||
     (((*(uint *)(param_1 + 4) & 0x7fff0000) == 0 && (-1 < *(int *)(param_1 + 8) << 0x10)))) {
    iVar15 = FUN_0c0be6d4(param_1,6,&uStack_3c,&iStack_38);
    if (iVar15 == 0) {
      return 0;
    }
    if ((uStack_3c == 0xffffffff) ||
       (uVar4 = FUN_0c44f6ca(*(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x170),
                             uStack_3c * 0x14 + *(int *)(param_1 + 0x164),&UNK_0c13e669), uVar4 == 0
       )) {
      if (iStack_38 == -1) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_0c44f620(*(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x170),
                             iStack_38 * 0x14 + *(int *)(param_1 + 0x164),&UNK_0c13e669);
      }
    }
    *(uint *)(param_1 + 0x2d0) = uVar4;
    return uVar4;
  }
  uVar17 = *(undefined4 *)(param_1 + 100);
  iVar15 = *(int *)(param_1 + 0x224);
  if (*(int *)(param_1 + 0x2e8) == 0) {
    iVar3 = FUN_0c0be6d4(param_1,0x19,&iStack_44,&iStack_40);
    if ((((iVar3 != 0) || (iVar3 = FUN_0c0be6d4(param_1,0x10,&iStack_44), iVar3 != 0)) ||
        (iVar3 = FUN_0c0be6d4(param_1,1,&iStack_44), iVar3 != 0)) &&
       (((iStack_44 != -1 &&
         (iVar3 = FUN_0c44f6ca(uVar17,*(undefined4 *)(param_1 + 0x170),
                               iStack_44 * 0x14 + *(int *)(param_1 + 0x164)), iVar3 != 0)) ||
        ((iStack_40 != -1 &&
         (iVar3 = FUN_0c44f620(*(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x170),
                               iStack_40 * 0x14 + *(int *)(param_1 + 0x164)), iVar3 != 0)))))) {
      uVar4 = func_0x0c434888(iVar3);
      if (0x5b < uVar4) {
        uVar4 = 0x5b;
        *(undefined1 *)(iVar3 + 0x5b) = 0;
      }
      *(int *)(param_1 + 0x2e8) = iVar3;
      *(uint *)(param_1 + 0x2ec) = uVar4;
      goto LAB_0c0c08b4;
    }
LAB_0c0c0a3a:
    uVar4 = 0;
    goto LAB_0c0c0a3e;
  }
LAB_0c0c08b4:
  (**(code **)(iVar15 + 0x28))(param_1,&uStack_50,&puStack_4c,0,&iStack_48);
  if (((*(uint *)(param_1 + 4) & 0x7fff0000) == 0) ||
     (uVar4 = *(uint *)(param_1 + 8) & 0x8000, uVar4 != 0)) {
LAB_0c0c0afc:
    iVar15 = *(int *)(iStack_48 + 0xc);
    uVar4 = lv_chart_get_point_pos_by_id
                      (uVar17,uStack_50 * 0x11 + 1 + *(int *)(param_1 + 0x2ec),&iStack_54);
    if (iStack_54 != 0) goto LAB_0c0c0a3a;
    FUN_0c0669b4(uVar4,*(undefined4 *)(param_1 + 0x2e8));
    pbVar14 = (byte *)(uVar4 + *(int *)(param_1 + 0x2ec));
    for (uVar6 = 0; uVar6 < uStack_50; uVar6 = uVar6 + 1) {
      if (*puStack_4c != *(uint *)(iVar15 + 8)) {
        *pbVar14 = 0x5f;
        uVar5 = *puStack_4c;
        bVar23 = (int)uVar5 < 0;
        if (uVar5 == 0) {
          pbVar18 = pbVar14 + 2;
          pbVar14[1] = 0x30;
        }
        else {
          puVar11 = puStack_4c;
          if (bVar23) {
            puVar11 = (uint *)0x2d;
          }
          if (bVar23) {
            pbVar14[1] = (byte)puVar11;
          }
          if (bVar23) {
            pbVar14 = pbVar14 + 2;
            uVar5 = -uVar5;
          }
          else {
            pbVar14 = pbVar14 + 1;
          }
          pbVar18 = (byte *)&iStack_38;
          uVar20 = uVar5 >> 0x10;
          while (uVar20 != 0) {
            *pbVar18 = (char)uVar20 + (char)(uVar20 / 10) * -10 + 0x30;
            pbVar18 = pbVar18 + 1;
            uVar20 = uVar20 / 10;
          }
          pbVar19 = pbVar14 + -1;
          pbVar10 = pbVar18;
          while (&iStack_38 < pbVar10) {
            pbVar10 = pbVar10 + -1;
            pbVar19 = pbVar19 + 1;
            *pbVar19 = *pbVar10;
          }
          iVar3 = (int)pbVar18 - (int)&iStack_38;
          if (pbVar18 < &iStack_38) {
            iVar3 = 0;
          }
          pbVar18 = pbVar14 + iVar3;
          if ((uVar5 & 0xffff) != 0) {
            pbVar14[iVar3] = 0x2e;
            uVar5 = (uVar5 & 0xffff) * 10 + 5;
            pbVar14 = pbVar18 + 1;
            do {
              pbVar10 = pbVar14;
              uVar20 = uVar5;
              uVar22 = (uVar20 >> 0x10) + 0x30;
              uVar5 = uVar20 & 0xffff;
              *pbVar10 = (byte)uVar22;
              if (uVar5 == 0) break;
              uVar5 = uVar5 * 10;
              pbVar14 = pbVar10 + 1;
            } while (pbVar10 + 1 != pbVar18 + 6);
            if (((int)pbVar10 - (int)pbVar18 == 5) && (uVar5 < 0x542e0)) {
              if (uVar22 == 0x31) {
                *pbVar10 = 0x30;
              }
              else if (uVar5 == 0x2a120) {
                if ((uVar22 & 1) != 0) {
LAB_0c0c0cc0:
                  *pbVar10 = (char)(uVar20 >> 0x10) + 0x2f;
                }
              }
              else if ((uVar5 < 0x2a120) && (uVar22 != 0x30)) goto LAB_0c0c0cc0;
            }
            while (*pbVar10 == 0x30) {
              *pbVar10 = 0;
              pbVar10 = pbVar10 + -1;
            }
            pbVar18 = pbVar10 + 1;
          }
        }
        uVar5 = (uint)*(byte *)(iVar15 + 0x13);
        pbVar14 = pbVar18;
        if ((uVar5 != 0x20) && ((uVar5 - 0x30 < 10 || ((uVar5 & 0xffffffdf) - 0x41 < 0x1a)))) {
          pbVar14 = pbVar18 + 1;
          *pbVar18 = *(byte *)(iVar15 + 0x13);
        }
        bVar1 = *(byte *)(iVar15 + 0x12);
        pbVar18 = pbVar14;
        if ((bVar1 != 0x20) &&
           ((bVar1 - 0x30 < 10 || ((*(ushort *)(iVar15 + 0x12) & 0xdf) - 0x41 < 0x1a)))) {
          pbVar18 = pbVar14 + 1;
          *pbVar14 = bVar1;
        }
        uVar5 = *(uint *)(iVar15 + 0x10);
        uVar20 = (uVar5 << 0x10) >> 0x18;
        pbVar10 = pbVar18;
        if ((uVar20 != 0x20) && ((uVar20 - 0x30 < 10 || ((uVar5 >> 8 & 0xdf) - 0x41 < 0x1a)))) {
          pbVar10 = pbVar18 + 1;
          *pbVar18 = (byte)(uVar5 >> 8);
        }
        uVar5 = *(uint *)(iVar15 + 0x10);
        pbVar14 = pbVar10;
        if (((uVar5 & 0xff) != 0x20) &&
           (((uVar5 & 0xff) - 0x30 < 10 || ((uVar5 & 0xdf) - 0x41 < 0x1a)))) {
          pbVar14 = pbVar10 + 1;
          *pbVar10 = (byte)uVar5;
        }
      }
      puStack_4c = puStack_4c + 1;
      iVar15 = iVar15 + 0x18;
    }
  }
  else {
    iVar15 = (((*(uint *)(param_1 + 4) << 1) >> 0x11) - 1) * 0xc;
    iVar3 = *(int *)(param_1 + 0x21c);
    uVar6 = *(uint *)(*(int *)(iStack_48 + 0x10) + iVar15 + 8);
    uStack_3c = uVar4;
    if ((uVar6 == 6) || (uVar6 - 0x100 < 0x7f00)) {
      (**(code **)(iVar3 + 0xa0))(param_1,uVar6 & 0xffff,&uStack_3c);
    }
    uVar4 = uStack_3c;
    if (uStack_3c == 0) {
      (**(code **)(iVar3 + 0xa0))
                (param_1,*(undefined2 *)(*(int *)(iStack_48 + 0x10) + iVar15 + 4),&iStack_38);
      if (iStack_38 == 0) goto LAB_0c0c0afc;
      iVar3 = *(int *)(param_1 + 0x2ec);
      iVar15 = func_0x0c434888();
      uVar4 = lv_chart_get_point_pos_by_id(uVar17,iVar3 + 2 + iVar15,&iStack_54);
      if (iStack_54 != 0) goto LAB_0c0c0a3a;
      FUN_0c0669b4(uVar4,*(undefined4 *)(param_1 + 0x2e8));
      iVar15 = *(int *)(param_1 + 0x2ec);
      *(undefined1 *)(uVar4 + iVar15) = 0x2d;
      pbVar14 = (byte *)(iStack_38 + -1);
      pbVar18 = (byte *)(uVar4 + iVar15 + 1);
      while( true ) {
        pbVar14 = pbVar14 + 1;
        bVar1 = *pbVar14;
        uVar6 = (uint)bVar1;
        if (uVar6 == 0) break;
        if ((uVar6 - 0x30 < 10) || ((uVar6 & 0xffffffdf) - 0x41 < 0x1a)) {
          *pbVar18 = bVar1;
          pbVar18 = pbVar18 + 1;
        }
      }
      pbVar14 = pbVar18 + 1;
      *pbVar18 = bVar1;
      FUN_0c0b66ba(uVar17,iStack_38);
    }
    else {
      iVar15 = func_0x0c434888(uStack_3c);
      pbVar14 = (byte *)(uVar4 + iVar15 + 1);
    }
  }
  uVar6 = (int)pbVar14 - uVar4;
  if ((int)uVar6 < 0x80) goto LAB_0c0c0a3e;
  uVar20 = 0x75bcd15;
  uVar22 = 0x75bcd15;
  uVar5 = 0x75bcd15;
  uVar21 = 0x75bcd15;
  pbVar14 = (byte *)((uVar6 & 0xfffffff0) + uVar4);
  pbVar18 = pbVar14 + ((int)uVar6 >> 4) * -0x10;
  do {
    pbVar10 = pbVar18 + 4;
    iVar15 = *(int *)pbVar18;
    pbVar19 = pbVar18 + 8;
    pbVar2 = pbVar18 + 0xc;
    pbVar18 = pbVar18 + 0x10;
    uVar21 = ((uint)(iVar15 * 0x239b961b) >> 0x11 | iVar15 * -0x34f28000) * -0x54f16877 ^ uVar21;
    uVar21 = (uVar5 + (uVar21 >> 0xd | uVar21 << 0x13)) * 5 + 0x561ccd1b;
    uVar5 = _FUN_0c0c0af0 *
            ((uint)(*(int *)pbVar10 * -0x54f16877) >> 0x10 | *(int *)pbVar10 * -0x68770000) ^ uVar5;
    uVar5 = (uVar22 + (uVar5 >> 0xf | uVar5 << 0x11)) * 5 + 0xbcaa747;
    uVar22 = ((uint)(_FUN_0c0c0af0 * *(int *)pbVar19) >> 0xf |
             _FUN_0c0c0af0 * *(int *)pbVar19 * 0x20000) * -0x5e1c746d ^ uVar22;
    uVar22 = (uVar20 + (uVar22 >> 0x11 | uVar22 << 0xf)) * 5 + 0x96cd1c35;
    uVar20 = ((uint)(*(int *)pbVar2 * -0x5e1c746d) >> 0xe | *(int *)pbVar2 * 0x2e4c0000) *
             0x239b961b ^ uVar20;
    uVar20 = (uVar21 + (uVar20 >> 0x13 | uVar20 << 0xd)) * 5 + 0x32ac3b17;
  } while (pbVar14 != pbVar18);
  switch(uVar6 & 0xf) {
  case 1:
    uVar7 = 0;
    goto code_r0x0c0c0d56;
  case 2:
    uVar7 = 0;
    goto lv_gpu_load_vgbuf;
  case 3:
    uVar7 = 0;
    goto code_r0x0c0c0d4a;
  case 4:
    goto code_r0x0c0c0d46;
  case 5:
    uVar7 = 0;
    goto code_r0x0c0c0d34;
  case 6:
    uVar7 = 0;
    goto code_r0x0c0c0d2e;
  case 7:
    uVar7 = 0;
    goto code_r0x0c0c0d28;
  case 8:
    goto code_r0x0c0c0d24;
  case 9:
    uVar7 = 0;
    goto code_r0x0c0c0d10;
  case 10:
    uVar7 = 0;
    goto code_r0x0c0c0d0a;
  case 0xb:
    uVar7 = 0;
    goto code_r0x0c0c0d04;
  case 0xc:
    goto code_r0x0c0c0d00;
  case 0xd:
    uVar7 = 0;
    goto code_r0x0c0c0cec;
  case 0xe:
    uVar7 = 0;
    break;
  case 0xf:
    uVar7 = (uint)pbVar14[0xe] << 0x10;
    break;
  default:
    goto LAB_0c0c0d6a;
  }
  uVar7 = uVar7 | (uint)pbVar14[0xd] << 8;
code_r0x0c0c0cec:
  uVar20 = uVar20 ^ ((pbVar14[0xc] ^ uVar7) * -0x5e1c746d >> 0xe |
                    (pbVar14[0xc] ^ uVar7) * 0x2e4c0000) * 0x239b961b;
code_r0x0c0c0d00:
  uVar7 = (uint)pbVar14[0xb] << 0x18;
code_r0x0c0c0d04:
  uVar7 = uVar7 | (uint)pbVar14[10] << 0x10;
code_r0x0c0c0d0a:
  uVar7 = uVar7 ^ (uint)pbVar14[9] << 8;
code_r0x0c0c0d10:
  uVar7 = _FUN_0c0c0af0 * (pbVar14[8] ^ uVar7);
  uVar22 = uVar22 ^ (uVar7 >> 0xf | uVar7 * 0x20000) * -0x5e1c746d;
code_r0x0c0c0d24:
  uVar7 = (uint)pbVar14[7] << 0x18;
code_r0x0c0c0d28:
  uVar7 = uVar7 | (uint)pbVar14[6] << 0x10;
code_r0x0c0c0d2e:
  uVar7 = uVar7 ^ (uint)pbVar14[5] << 8;
code_r0x0c0c0d34:
  uVar5 = uVar5 ^ _FUN_0c0c0af0 *
                  ((uVar7 ^ pbVar14[4]) * -0x54f16877 >> 0x10 | (uVar7 ^ pbVar14[4]) * -0x68770000);
code_r0x0c0c0d46:
  uVar7 = (uint)pbVar14[3] << 0x18;
code_r0x0c0c0d4a:
  uVar7 = uVar7 | (uint)pbVar14[2] << 0x10;
lv_gpu_load_vgbuf:
  uVar7 = uVar7 ^ (uint)pbVar14[1] << 8;
code_r0x0c0c0d56:
  uVar21 = uVar21 ^ ((*pbVar14 ^ uVar7) * 0x239b961b >> 0x11 | (*pbVar14 ^ uVar7) * -0x34f28000) *
                    -0x54f16877;
LAB_0c0c0d6a:
  iVar15 = (uVar6 ^ uVar20) + (uVar6 ^ uVar21) + (uVar6 ^ uVar5) + (uVar6 ^ uVar22);
  iVar8 = (uVar6 ^ uVar5) + iVar15;
  iVar3 = FUN_0c0be6b0(iVar15,(uVar6 ^ uVar20) + iVar15,iVar8);
  iVar8 = FUN_0c0be6b0(iVar8);
  uVar24 = FUN_0c0be6b0((uVar6 ^ uVar22) + iVar15);
  iVar15 = FUN_0c0be6b0((int)((ulonglong)uVar24 >> 0x20));
  iStack_38 = iVar3 + iVar8 + (int)uVar24 + iVar15;
  iStack_34 = iVar8 + iStack_38;
  auStack_2c[0] = iVar15 + iStack_38;
  iStack_30 = (int)uVar24 + iStack_38;
  puVar9 = (undefined1 *)(uVar4 + *(int *)(param_1 + 0x2ec));
  *(undefined1 *)(uVar4 + *(int *)(param_1 + 0x2ec)) = 0x2d;
  puVar9[0x24] = 0;
  puVar9[0x23] = 0x2e;
  puVar9[0x22] = 0x2e;
  puVar12 = puVar9 + 0x20;
  puVar9[0x21] = 0x2e;
  puVar11 = auStack_2c + 1;
  do {
    puVar11 = puVar11 + -1;
    uVar6 = *puVar11;
    puVar16 = puVar12 + -8;
    puVar13 = puVar12;
    do {
      uVar5 = uVar6 & 0xf;
      uVar6 = uVar6 >> 4;
      puVar12 = puVar13 + -1;
      *puVar13 = *(undefined1 *)(uVar5 + 0x2c6385fc);
      puVar13 = puVar12;
    } while (puVar12 != puVar16);
  } while (puVar12 != puVar9);
LAB_0c0c0a3e:
  *(uint *)(param_1 + 0x2d0) = uVar4;
  return uVar4;
}


