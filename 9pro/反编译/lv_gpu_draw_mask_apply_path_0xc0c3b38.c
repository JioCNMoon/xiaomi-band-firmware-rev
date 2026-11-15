// lv_gpu_draw_mask_apply_path @ 0xc0c3b38  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int lv_gpu_draw_mask_apply_path(undefined4 param_1,uint param_2,int param_3,undefined1 *param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  int *piVar11;
  undefined1 uVar12;
  byte bVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  byte *pbVar17;
  uint uVar18;
  int iVar19;
  byte *pbVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  code *pcVar23;
  undefined1 *puVar24;
  undefined4 uVar25;
  undefined1 *unaff_r4;
  uint *puVar26;
  uint uVar27;
  undefined1 *unaff_r5;
  uint uVar28;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  byte *unaff_r9;
  int unaff_r10;
  undefined1 *unaff_r11;
  int iVar29;
  bool bVar30;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  
  do {
    if (param_3 == 0) break;
    *(int *)(unaff_r7 + 0x48) = param_3 + -1;
    unaff_r10 = 0;
    unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
    unaff_r6 = unaff_r6 + 8;
    unaff_r9 = unaff_r9 + 1;
LAB_0c0c3b06:
    if (param_2 <= unaff_r6) {
      uVar16 = unaff_r8 & *(uint *)(param_2 * 4 + 0x2c63860c);
      iVar10 = *(int *)(unaff_r5 + 8) + uVar16 * 8;
      uVar16 = (uint)*(byte *)(*(int *)(unaff_r5 + 8) + uVar16 * 8);
      unaff_r8 = unaff_r8 >> (uint)*(byte *)(iVar10 + 1);
      unaff_r6 = unaff_r6 - *(byte *)(iVar10 + 1);
      if (uVar16 == 0) {
        *(undefined4 *)(unaff_r5 + 8) = *(undefined4 *)(iVar10 + 4);
        iVar10 = 6;
      }
      else if ((int)(uVar16 << 0x1b) < 0) {
        *(uint *)(unaff_r5 + 8) = uVar16 & 0xf;
        *(undefined4 *)(unaff_r5 + 4) = *(undefined4 *)(iVar10 + 4);
        iVar10 = 2;
      }
      else {
        if (-1 < (int)(uVar16 << 0x19)) {
          *(uint *)(unaff_r5 + 0xc) = uVar16;
          iVar10 = iVar10 + *(int *)(iVar10 + 4) * 8;
          goto code_r0x0c0c3b72;
        }
        if (-1 < (int)(uVar16 << 0x1a)) {
          *unaff_r5 = 9;
          uVar25 = 0x2c62634d;
          goto code_r0x0c0c3b84;
        }
        iVar10 = 7;
      }
      do {
        *unaff_r5 = (char)iVar10;
LAB_0c0c3ad8:
        switch(*unaff_r5) {
        case 0:
          *(uint *)(unaff_r5 + 0xc) = (uint)(byte)unaff_r5[0x10];
          *(undefined4 *)(unaff_r5 + 8) = *(undefined4 *)(unaff_r5 + 0x14);
          *unaff_r5 = 1;
        case 1:
          param_2 = *(uint *)(unaff_r5 + 0xc);
          goto LAB_0c0c3b06;
        case 2:
          uVar16 = *(uint *)(unaff_r5 + 8);
          for (; unaff_r6 < uVar16; unaff_r6 = unaff_r6 + 8) {
            if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c3d62;
            *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
            unaff_r10 = 0;
            unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
            unaff_r9 = unaff_r9 + 1;
          }
          unaff_r6 = unaff_r6 - uVar16;
          uVar14 = unaff_r8 & *(uint *)(uVar16 * 4 + 0x2c63860c);
          unaff_r8 = unaff_r8 >> (uVar16 & 0xff);
          *(uint *)(unaff_r5 + 0xc) = (uint)(byte)unaff_r5[0x11];
          *(undefined4 *)(unaff_r5 + 8) = *(undefined4 *)(unaff_r5 + 0x18);
          *(uint *)(unaff_r5 + 4) = *(int *)(unaff_r5 + 4) + uVar14;
          *unaff_r5 = 3;
        case 3:
          uVar16 = *(uint *)(unaff_r5 + 0xc);
          for (; unaff_r6 < uVar16; unaff_r6 = unaff_r6 + 8) {
            if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c3d62;
            *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
            unaff_r10 = 0;
            unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
            unaff_r9 = unaff_r9 + 1;
          }
          uVar16 = unaff_r8 & *(uint *)(uVar16 * 4 + 0x2c63860c);
          iVar10 = *(int *)(unaff_r5 + 8) + uVar16 * 8;
          uVar16 = (uint)*(byte *)(*(int *)(unaff_r5 + 8) + uVar16 * 8);
          unaff_r8 = unaff_r8 >> (uint)*(byte *)(iVar10 + 1);
          unaff_r6 = unaff_r6 - *(byte *)(iVar10 + 1);
          if (-1 < (int)(uVar16 << 0x1b)) {
            if ((int)(uVar16 << 0x19) < 0) {
              *unaff_r5 = 9;
              uVar25 = 0x2c626337;
code_r0x0c0c3b84:
              *(undefined4 *)(unaff_r7 + 0xb8) = uVar25;
code_r0x0c0c3b88:
              *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
              *(uint *)(unaff_r4 + 0x20) = unaff_r8;
              *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
              iVar10 = *(int *)(unaff_r7 + 0xa0);
              *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
              *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar10);
              unaff_r10 = -3;
              *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
              goto LAB_0c0c3d88;
            }
            *(uint *)(unaff_r5 + 0xc) = uVar16;
            iVar10 = iVar10 + *(int *)(iVar10 + 4) * 8;
code_r0x0c0c3b72:
            *(int *)(unaff_r5 + 8) = iVar10;
            goto LAB_0c0c3ad8;
          }
          *(uint *)(unaff_r5 + 8) = uVar16 & 0xf;
          *(undefined4 *)(unaff_r5 + 0xc) = *(undefined4 *)(iVar10 + 4);
          iVar10 = 4;
          break;
        case 4:
          uVar16 = *(uint *)(unaff_r5 + 8);
          for (; unaff_r6 < uVar16; unaff_r6 = unaff_r6 + 8) {
            if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c3d62;
            *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
            unaff_r10 = 0;
            unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
            unaff_r9 = unaff_r9 + 1;
          }
          unaff_r6 = unaff_r6 - uVar16;
          uVar14 = unaff_r8 & *(uint *)(uVar16 * 4 + 0x2c63860c);
          unaff_r8 = unaff_r8 >> (uVar16 & 0xff);
          *unaff_r5 = 5;
          *(uint *)(unaff_r5 + 0xc) = *(int *)(unaff_r5 + 0xc) + uVar14;
        case 5:
          uVar16 = *(uint *)(unaff_r4 + 0x28);
          *(int *)(unaff_r7 + 0x28) = (int)unaff_r11 - *(int *)(unaff_r5 + 0xc);
          while (puVar22 = unaff_r11, *(uint *)(unaff_r7 + 0x28) < uVar16) {
            *(uint *)(unaff_r7 + 0x28) =
                 *(int *)(unaff_r7 + 0x28) + (*(int *)(unaff_r4 + 0x2c) - uVar16);
          }
          do {
            iVar10 = *(int *)(unaff_r5 + 4);
            unaff_r11 = puVar22;
            if (iVar10 == 0) break;
            if (param_4 == (undefined1 *)0x0) {
              if (*(undefined1 **)(unaff_r4 + 0x2c) == puVar22) {
                param_4 = *(undefined1 **)(unaff_r4 + 0x30);
                unaff_r11 = *(undefined1 **)(unaff_r4 + 0x28);
                if (param_4 != unaff_r11) {
                  if (unaff_r11 < param_4) {
                    param_4 = param_4 + (-1 - (int)unaff_r11);
                  }
                  else {
                    param_4 = puVar22 + -(int)unaff_r11;
                  }
                  puVar22 = unaff_r11;
                  if (param_4 != (undefined1 *)0x0) goto code_r0x0c0c3da8;
                }
              }
              *(undefined1 **)(unaff_r4 + 0x34) = puVar22;
              unaff_r10 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
              puVar22 = *(undefined1 **)(unaff_r4 + 0x30);
              unaff_r11 = *(undefined1 **)(unaff_r4 + 0x34);
              if (unaff_r11 < puVar22) {
                param_4 = puVar22 + (-1 - (int)unaff_r11);
              }
              else {
                param_4 = *(undefined1 **)(unaff_r4 + 0x2c) + -(int)unaff_r11;
              }
              if ((unaff_r11 == *(undefined1 **)(unaff_r4 + 0x2c)) &&
                 (puVar24 = *(undefined1 **)(unaff_r4 + 0x28), puVar22 != puVar24)) {
                if (puVar24 < puVar22) {
                  param_4 = puVar22 + (-1 - (int)puVar24);
                  unaff_r11 = puVar24;
                }
                else {
                  param_4 = unaff_r11 + -(int)puVar24;
                  unaff_r11 = puVar24;
                }
              }
              if (param_4 == (undefined1 *)0x0) goto code_r0x0c0c3d22;
            }
code_r0x0c0c3da8:
            unaff_r10 = 0;
            puVar24 = *(undefined1 **)(unaff_r7 + 0x28) + 1;
            param_4 = param_4 + -1;
            puVar22 = unaff_r11 + 1;
            *unaff_r11 = **(undefined1 **)(unaff_r7 + 0x28);
            if (puVar24 == *(undefined1 **)(unaff_r4 + 0x2c)) {
              puVar24 = *(undefined1 **)(unaff_r4 + 0x28);
            }
            *(int *)(unaff_r5 + 4) = *(int *)(unaff_r5 + 4) + -1;
            *(undefined1 **)(unaff_r7 + 0x28) = puVar24;
          } while( true );
        case 6:
          if (param_4 == (undefined1 *)0x0) {
            puVar24 = *(undefined1 **)(unaff_r4 + 0x2c);
            puVar22 = unaff_r11;
            if (unaff_r11 == puVar24) {
              param_4 = *(undefined1 **)(unaff_r4 + 0x30);
              unaff_r11 = *(undefined1 **)(unaff_r4 + 0x28);
              puVar22 = puVar24;
              if (param_4 != unaff_r11) {
                if (unaff_r11 < param_4) {
                  param_4 = param_4 + (-1 - (int)unaff_r11);
                }
                else {
                  param_4 = puVar24 + -(int)unaff_r11;
                }
                puVar22 = unaff_r11;
                if (param_4 != (undefined1 *)0x0) goto code_r0x0c0c3e38;
              }
            }
            *(undefined1 **)(unaff_r4 + 0x34) = puVar22;
            unaff_r10 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
            puVar22 = *(undefined1 **)(unaff_r4 + 0x30);
            unaff_r11 = *(undefined1 **)(unaff_r4 + 0x34);
            if (unaff_r11 < puVar22) {
              param_4 = puVar22 + (-1 - (int)unaff_r11);
            }
            else {
              param_4 = *(undefined1 **)(unaff_r4 + 0x2c) + -(int)unaff_r11;
            }
            if ((unaff_r11 == *(undefined1 **)(unaff_r4 + 0x2c)) &&
               (puVar24 = *(undefined1 **)(unaff_r4 + 0x28), puVar22 != puVar24)) {
              if (puVar24 < puVar22) {
                param_4 = puVar22 + (-1 - (int)puVar24);
                unaff_r11 = puVar24;
              }
              else {
                param_4 = unaff_r11 + -(int)puVar24;
                unaff_r11 = puVar24;
              }
            }
            if (param_4 == (undefined1 *)0x0) {
code_r0x0c0c3d22:
              *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
              *(uint *)(unaff_r4 + 0x20) = unaff_r8;
              *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
              iVar10 = *(int *)(unaff_r7 + 0xa0);
              *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
              *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar10);
              *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
              goto LAB_0c0c3d88;
            }
          }
code_r0x0c0c3e38:
          unaff_r10 = 0;
          *unaff_r11 = (char)*(undefined4 *)(unaff_r5 + 8);
          param_4 = param_4 + -1;
          *unaff_r5 = 0;
          unaff_r11 = unaff_r11 + 1;
          goto LAB_0c0c3ad8;
        case 7:
          if (7 < unaff_r6) {
            unaff_r6 = unaff_r6 - 8;
            *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
            unaff_r9 = unaff_r9 + -1;
          }
          *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
          unaff_r10 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
          unaff_r11 = *(undefined1 **)(unaff_r4 + 0x34);
          if (unaff_r11 != *(undefined1 **)(unaff_r4 + 0x30)) {
            *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
            *(uint *)(unaff_r4 + 0x20) = unaff_r8;
            *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
            iVar10 = *(int *)(unaff_r7 + 0xa0);
            *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
            *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar10);
            goto LAB_0c0c3d88;
          }
          *unaff_r5 = 8;
        case 8:
          *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
          *(uint *)(unaff_r4 + 0x20) = unaff_r8;
          *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
          iVar10 = *(int *)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
          *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar10);
          unaff_r10 = 1;
          *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
          goto LAB_0c0c3d88;
        case 9:
          goto code_r0x0c0c3b88;
        default:
          *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
          *(uint *)(unaff_r4 + 0x20) = unaff_r8;
          *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
          iVar10 = *(int *)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
          *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar10);
          unaff_r10 = -2;
          *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
          goto LAB_0c0c3d88;
        }
      } while( true );
    }
    param_3 = *(int *)(unaff_r7 + 0x48);
  } while( true );
LAB_0c0c3d62:
  *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
  *(uint *)(unaff_r4 + 0x20) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
  iVar10 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
  *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar10);
  *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
LAB_0c0c3d88:
  iVar10 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
  if (iVar10 == 1) {
    (**(code **)(unaff_r7 + 0xc4))(*(undefined4 *)(unaff_r7 + 200),*(undefined4 *)(unaff_r4 + 4));
    puVar22 = *(undefined1 **)(unaff_r4 + 0x30);
    unaff_r11 = *(undefined1 **)(unaff_r4 + 0x34);
    unaff_r9 = *(byte **)(unaff_r7 + 0xa0);
    unaff_r6 = *(uint *)(unaff_r4 + 0x1c);
    unaff_r8 = *(uint *)(unaff_r4 + 0x20);
    bVar30 = puVar22 <= unaff_r11;
    if (bVar30) {
      puVar22 = *(undefined1 **)(unaff_r4 + 0x2c);
    }
    *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa4);
    if (bVar30) {
      iVar10 = -(int)unaff_r11;
    }
    else {
      iVar10 = -1 - (int)unaff_r11;
    }
    puVar22 = puVar22 + iVar10;
    if (*(int *)(unaff_r4 + 0x18) == 0) {
      *unaff_r4 = 0;
      goto LAB_0c0c365c;
    }
    unaff_r10 = 0;
    *unaff_r4 = 7;
    goto code_r0x0c0c3f32;
  }
LAB_0c0c35f8:
  unaff_r10 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,iVar10);
  if (unaff_r10 != -3) {
    if (unaff_r10 == 0) {
      unaff_r10 = -5;
      goto FUN_0c0c31c4;
    }
    if (unaff_r10 != 1) goto FUN_0c0c31c4;
    func_0x0c0cccbc(*(undefined4 *)(*(int *)(unaff_r7 + 0xbc) + 0x14),unaff_r7 + 0xa0,
                    *(int *)(unaff_r7 + 0xbc) + 4);
    pbVar20 = *(byte **)(unaff_r7 + 0xbc);
    if (*(int *)(pbVar20 + 0xc) != 0) {
      bVar13 = 0xc;
      goto LAB_0c0c32a0;
    }
    unaff_r10 = -5;
    *pbVar20 = 8;
    goto code_r0x0c0c4000;
  }
  puVar22 = *(undefined1 **)(unaff_r7 + 0xbc);
  *puVar22 = 0xd;
  *(undefined4 *)(puVar22 + 4) = 0;
  do {
    pbVar20 = *(byte **)(unaff_r7 + 0xbc);
    bVar13 = *pbVar20;
    *(uint *)(unaff_r7 + 0x18) = (uint)bVar13;
    switch((uint)bVar13) {
    case 0:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar17 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
      bVar13 = *pbVar17;
      *(uint *)(pbVar20 + 4) = (uint)bVar13;
      if ((bVar13 & 0xf) == 8) {
        if ((bVar13 >> 4) + 8 <= *(uint *)(pbVar20 + 0x10)) {
          unaff_r10 = -5;
          *pbVar20 = 1;
          goto code_r0x0c0c325e;
        }
        *pbVar20 = 0xd;
        uVar25 = 0x2c6261fa;
      }
      else {
        *pbVar20 = 0xd;
        uVar25 = 0x2c6261df;
      }
      goto LAB_0c0c323a;
    case 1:
code_r0x0c0c325e:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar17 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
      uVar16 = (uint)*pbVar17;
      if (0x8421084 < (uVar16 + *(int *)(pbVar20 + 4) * 0x100) * -0x42108421) {
        *pbVar20 = 0xd;
        uVar25 = 0x2c6261c8;
        goto LAB_0c0c323a;
      }
      if ((int)(uVar16 << 0x1a) < 0) {
        unaff_r10 = -5;
        *pbVar20 = 2;
        goto code_r0x0c0c32ac;
      }
      bVar13 = 7;
LAB_0c0c32a0:
      *pbVar20 = bVar13;
      goto LAB_0c0c318e;
    case 2:
code_r0x0c0c32ac:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      unaff_r10 = -5;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar17 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
      *(uint *)(pbVar20 + 8) = (uint)*pbVar17 << 0x18;
      *pbVar20 = 3;
    case 3:
      if (*(int *)(unaff_r7 + 0xa4) != 0) {
        *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
        unaff_r10 = -5;
        *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
        pbVar17 = *(byte **)(unaff_r7 + 0xa0);
        *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
        *(uint *)(pbVar20 + 8) = *(int *)(pbVar20 + 8) + (uint)*pbVar17 * 0x10000;
        *pbVar20 = 4;
code_r0x0c0c3312:
        if (*(int *)(unaff_r7 + 0xa4) != 0) {
          *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
          unaff_r10 = -5;
          *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
          pbVar17 = *(byte **)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
          *(uint *)(pbVar20 + 8) = *(int *)(pbVar20 + 8) + (uint)*pbVar17 * 0x100;
          *pbVar20 = 5;
code_r0x0c0c3348:
          if (*(int *)(unaff_r7 + 0xa4) != 0) {
            *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
            unaff_r10 = 2;
            *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
            pbVar17 = *(byte **)(unaff_r7 + 0xa0);
            *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
            iVar10 = (uint)*pbVar17 + *(int *)(pbVar20 + 8);
            *(int *)(pbVar20 + 8) = iVar10;
            *(int *)(unaff_r7 + 0xd0) = iVar10;
            *pbVar20 = 6;
          }
        }
      }
FUN_0c0c31c4:
      func_0x0c0ccd06(unaff_r7 + 0xa0);
LAB_0c0c31cc:
      if (unaff_r10 == -4) {
        iVar10 = 0x40;
      }
      else if (unaff_r10 == -5) {
        iVar10 = 10;
      }
      else {
        iVar10 = (uint)(unaff_r10 == -3) << 3;
      }
LAB_0c0c31e8:
      *(int *)(unaff_r7 + 0x5c) = iVar10;
      if (iVar10 == 0) {
        if (*(int *)(*(int *)(unaff_r7 + 0x40) + 0xc) == *(int *)(unaff_r7 + 0x1c))
        goto LAB_0c0c305c;
        *(undefined4 *)(unaff_r7 + 0x5c) = 8;
      }
      FUN_0c0b6dca((int)unaff_d8);
LAB_0c0c2eda:
      do {
        uVar25 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        FUN_0c0b66ba(uVar25,*(undefined4 *)(unaff_r7 + 0x24));
        FUN_0c0b66ba(uVar25,*(undefined4 *)(unaff_r7 + 0x30));
        if (*(int *)(unaff_r7 + 0x5c) != 0) {
          FUN_0c0b66ba(uVar25,*(undefined4 *)(unaff_r7 + 0x3c));
          FUN_0c0b619a(*(undefined4 *)(unaff_r7 + 0x34));
          FUN_0c0b66ba(uVar25,*(undefined4 *)(unaff_r7 + 0x34));
        }
        iVar10 = *(int *)(unaff_r7 + 0x5c);
        do {
          while( true ) {
            *(int *)(unaff_r7 + 0x58) = iVar10;
            if (iVar10 != 0) goto LAB_0c0c4232;
            iVar19 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
            uVar25 = *(undefined4 *)(iVar19 + 8);
            iVar3 = FUN_0c0b631c(iVar19,unaff_r7 + 0x58);
            iVar10 = *(int *)(unaff_r7 + 0x58);
            if (iVar10 != 0) goto LAB_0c0c4232;
            if (iVar3 == 0x774f4646) break;
            if (iVar3 != 0x774f4632) {
              if ((((iVar3 != 0x10000) && (iVar3 != 0x74746366)) && (iVar3 != 0x4f54544f)) &&
                 (((iVar3 != 0x74727565 && (iVar3 != 0x74797031)) &&
                  ((iVar3 != -0x5a949d9c && ((iVar3 != -0x5a938c8c && (iVar3 != 0x20000)))))))) {
                return 2;
              }
              iVar10 = *(int *)(unaff_r7 + 0x44);
              *(undefined4 *)(iVar10 + 0x84) = 0x74746366;
              uVar4 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
              if (iVar3 != 0x74746366) {
                iVar10 = *(int *)(unaff_r7 + 0x44);
                *(undefined4 *)(iVar10 + 0x88) = 0x10000;
                *(undefined4 *)(iVar10 + 0x8c) = 1;
                puVar15 = (undefined4 *)lv_chart_get_point_pos_by_id(uVar4,4,unaff_r7 + 0x58);
                iVar10 = *(int *)(unaff_r7 + 0x58);
                *(undefined4 **)(*(int *)(unaff_r7 + 0x44) + 0x90) = puVar15;
                if (iVar10 != 0) goto LAB_0c0c4232;
                *puVar15 = uVar25;
                goto LAB_0c0c42ea;
              }
              iVar10 = FUN_0c0b6de8(iVar19,0x2c638d2c,iVar10 + 0x84);
              *(int *)(unaff_r7 + 0x58) = iVar10;
              if (iVar10 != 0) goto LAB_0c0c4232;
              uVar16 = *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x8c);
              if (uVar16 == 0) {
                return 8;
              }
              if (*(uint *)(iVar19 + 4) >> 5 < uVar16) {
                return 10;
              }
              uVar25 = FUN_0c0b6396(uVar4,4,0);
              iVar3 = *(int *)(unaff_r7 + 0x44);
              iVar10 = *(int *)(unaff_r7 + 0x58);
              *(undefined4 *)(iVar3 + 0x90) = uVar25;
              if (iVar10 == 0) {
                iVar10 = FUN_0c0b6cf8(iVar19,*(int *)(iVar3 + 0x8c) << 2);
                *(int *)(unaff_r7 + 0x58) = iVar10;
                if (iVar10 == 0) {
                  for (; iVar10 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c); iVar10 = iVar10 + 1) {
                    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x90);
                    uVar25 = FUN_0c0b626c(iVar19);
                    *(undefined4 *)(iVar3 + iVar10 * 4) = uVar25;
                  }
                  FUN_0c0b6dca(iVar19);
LAB_0c0c42ea:
                  iVar10 = *(int *)(unaff_r7 + 0x58);
                }
              }
              goto LAB_0c0c4232;
            }
            iVar10 = FUN_0c0b61a8(iVar19,uVar25);
            *(int *)(unaff_r7 + 0x58) = iVar10;
            if (iVar10 != 0) goto LAB_0c0c4232;
            iVar10 = FUN_0c0c0eb8(iVar19,*(undefined4 *)(unaff_r7 + 0x44),unaff_r7 + 0x4c,
                                  unaff_r7 + 0x54);
          }
          iVar10 = FUN_0c0b61a8(iVar19,uVar25);
          *(int *)(unaff_r7 + 0x58) = iVar10;
          if (iVar10 != 0) goto LAB_0c0c4232;
          uVar25 = *(undefined4 *)(iVar19 + 0x1c);
          *(undefined4 *)(unaff_r7 + 0x5c) = 0;
          unaff_d8 = CONCAT44(uVar25,iVar19);
          iVar10 = FUN_0c0b6de8(iVar19,0x2c638d78,unaff_r7 + 0x74);
          *(int *)(unaff_r7 + 0x5c) = iVar10;
        } while (iVar10 != 0);
        if ((((*(int *)(unaff_r7 + 0x78) == 0x774f4646) || (*(int *)(unaff_r7 + 0x78) == 0x74746366)
             ) || (*(uint *)(unaff_r7 + 0x7c) != *(uint *)(iVar19 + 4))) ||
           ((uVar16 = (uint)*(ushort *)(unaff_r7 + 0x80), uVar16 == 0 ||
            (*(uint *)(unaff_r7 + 0x7c) <= uVar16 * 0x14 + 0x2c)))) {
          return 8;
        }
        uVar16 = uVar16 * 0x10 + 0xc;
        if (*(uint *)(unaff_r7 + 0x84) <= uVar16) {
          return 8;
        }
        if ((*(uint *)(unaff_r7 + 0x84) & 3) != 0) {
          return 8;
        }
        if (*(int *)(unaff_r7 + 0x8c) == 0) {
          if (*(int *)(unaff_r7 + 0x90) != 0 || *(int *)(unaff_r7 + 0x94) != 0) {
            return 8;
          }
        }
        else if ((*(int *)(unaff_r7 + 0x90) != 0) && (*(int *)(unaff_r7 + 0x94) == 0)) {
          return 8;
        }
        if ((*(int *)(unaff_r7 + 0x98) == 0) && (*(int *)(unaff_r7 + 0x9c) != 0)) {
          return 8;
        }
        uVar4 = lv_chart_get_point_pos_by_id(uVar25,uVar16,unaff_r7 + 0x5c);
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar4;
        if (*(int *)(unaff_r7 + 0x5c) == 0) {
          uVar4 = lv_chart_get_point_pos_by_id(uVar25,0x28,unaff_r7 + 0x5c);
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          if (*(int *)(unaff_r7 + 0x5c) == 0) {
            uVar1 = *(ushort *)(unaff_r7 + 0x80);
            iVar10 = 0;
            for (uVar16 = (uint)uVar1; uVar16 != 0; uVar16 = uVar16 >> 1) {
              iVar10 = iVar10 + 1;
            }
            puVar22 = *(undefined1 **)(unaff_r7 + 0x3c);
            uVar16 = iVar10 - 1;
            *puVar22 = *(undefined1 *)(unaff_r7 + 0x7b);
            iVar10 = 0x10 << (uVar16 & 0xff);
            puVar22[1] = (char)*(undefined2 *)(unaff_r7 + 0x7a);
            iVar3 = (uint)uVar1 * 0x10 - iVar10;
            puVar22[2] = (char)((uint)*(undefined4 *)(unaff_r7 + 0x78) >> 8);
            puVar22[3] = (char)*(undefined4 *)(unaff_r7 + 0x78);
            puVar22[4] = (char)((ushort)*(undefined2 *)(unaff_r7 + 0x80) >> 8);
            uVar2 = *(undefined2 *)(unaff_r7 + 0x80);
            puVar22[7] = (char)iVar10;
            puVar22[5] = (char)uVar2;
            puVar22[8] = (char)(uVar16 >> 8);
            puVar22[6] = (char)((uint)iVar10 >> 8);
            puVar22[9] = (char)uVar16;
            puVar22[10] = (char)((uint)iVar3 >> 8);
            puVar22[0xb] = (char)iVar3;
            uVar4 = FUN_0c0b6396(uVar25,0x18,0,*(undefined2 *)(unaff_r7 + 0x80));
            *(undefined4 *)(unaff_r7 + 0x24) = uVar4;
            if (*(int *)(unaff_r7 + 0x5c) == 0) {
              uVar4 = FUN_0c0b6396(uVar25,4,0,*(undefined2 *)(unaff_r7 + 0x80));
              *(undefined4 *)(unaff_r7 + 0x30) = uVar4;
              if (*(int *)(unaff_r7 + 0x5c) == 0) {
                iVar10 = FUN_0c0b6cf8(iVar19,(uint)*(ushort *)(unaff_r7 + 0x80) * 0x14);
                *(int *)(unaff_r7 + 0x5c) = iVar10;
                if (iVar10 == 0) {
                  *(uint **)(unaff_r7 + 0x40) = *(uint **)(unaff_r7 + 0x24);
                  puVar26 = *(uint **)(unaff_r7 + 0x24);
                  uVar16 = 0;
                  for (iVar10 = 0; iVar10 < (int)(uint)*(ushort *)(unaff_r7 + 0x80);
                      iVar10 = iVar10 + 1) {
                    uVar14 = FUN_0c0b626c(iVar19);
                    *puVar26 = uVar14;
                    uVar14 = FUN_0c0b626c(iVar19);
                    puVar26[1] = uVar14;
                    uVar14 = FUN_0c0b626c(iVar19);
                    puVar26[2] = uVar14;
                    uVar14 = FUN_0c0b626c(iVar19);
                    puVar26[3] = uVar14;
                    uVar14 = FUN_0c0b626c(iVar19);
                    puVar26[4] = uVar14;
                    uVar14 = *puVar26;
                    if (uVar14 <= uVar16) {
                      FUN_0c0b6dca(iVar19);
                      goto LAB_0c0c2ed6;
                    }
                    *(uint **)(*(int *)(unaff_r7 + 0x30) + iVar10 * 4) = puVar26;
                    puVar26 = puVar26 + 6;
                    uVar16 = uVar14;
                  }
                  FUN_0c0b6dca(iVar19);
                  func_0x0c065434(*(undefined4 *)(unaff_r7 + 0x30),*(undefined2 *)(unaff_r7 + 0x80),
                                  4,&UNK_0c13e751);
                  uVar14 = (uint)*(ushort *)(unaff_r7 + 0x80);
                  uVar28 = *(uint *)(unaff_r7 + 0x7c);
                  uVar18 = *(uint *)(unaff_r7 + 0x84);
                  uVar16 = uVar14 * 0x14 + 0x2c;
                  uVar27 = uVar14 * 0x10 + 0xc;
                  for (iVar10 = 0; iVar10 < (int)uVar14; iVar10 = iVar10 + 1) {
                    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x30) + iVar10 * 4);
                    if ((((*(uint *)(iVar3 + 4) != uVar16) ||
                         (uVar5 = *(uint *)(iVar3 + 8), uVar28 < uVar5)) ||
                        (uVar28 - uVar5 < uVar16)) ||
                       (((uVar6 = *(uint *)(iVar3 + 0xc), uVar18 < uVar6 ||
                         (uVar18 - uVar6 < uVar27)) || (uVar6 < uVar5)))) goto LAB_0c0c2ed6;
                    *(uint *)(iVar3 + 0x14) = uVar27;
                    uVar16 = uVar16 + (uVar5 + 3 & 0xfffffffc);
                    uVar27 = uVar27 + (uVar6 + 3 & 0xfffffffc);
                  }
                  if ((((*(uint *)(unaff_r7 + 0x8c) == 0) ||
                       ((uVar16 == *(uint *)(unaff_r7 + 0x8c) &&
                        (uVar16 = *(int *)(unaff_r7 + 0x90) + uVar16, uVar16 <= uVar28)))) &&
                      ((uVar5 = *(uint *)(unaff_r7 + 0x98), uVar5 == 0 ||
                       ((uVar5 == (uVar16 + 3 & 0xfffffffc) &&
                        (uVar16 = uVar5 + *(int *)(unaff_r7 + 0x9c), uVar16 <= uVar28)))))) &&
                     ((uVar18 == uVar27 && (uVar28 == uVar16)))) {
                    iVar10 = FUN_0c0b6396(uVar25,1,uVar14 * 0x10 + 0xc);
                    *(int *)(unaff_r7 + 0x3c) = iVar10;
                    *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x5c);
                    if (*(int *)(unaff_r7 + 0x5c) == 0) {
                      *(int *)(unaff_r7 + 0x38) = iVar10 + 0x1c;
                      while (iVar10 = (int)unaff_d8,
                            *(int *)(unaff_r7 + 0x20) < (int)(uint)*(ushort *)(unaff_r7 + 0x80)) {
                        iVar3 = *(int *)(unaff_r7 + 0x38);
                        *(undefined1 *)(iVar3 + -0x10) =
                             *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 3);
                        *(char *)(iVar3 + -0xf) =
                             (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 2);
                        *(char *)(iVar3 + -0xe) =
                             (char)((uint)**(undefined4 **)(unaff_r7 + 0x40) >> 8);
                        *(char *)(iVar3 + -0xd) = (char)**(undefined4 **)(unaff_r7 + 0x40);
                        *(undefined1 *)(iVar3 + -0xc) =
                             *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x13);
                        *(char *)(iVar3 + -0xb) =
                             (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x12);
                        *(char *)(iVar3 + -10) =
                             (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10) >> 8);
                        *(char *)(iVar3 + -9) =
                             (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10);
                        *(undefined1 *)(iVar3 + -8) =
                             *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x17);
                        *(char *)(iVar3 + -7) =
                             (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x16);
                        *(char *)(iVar3 + -6) =
                             (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14) >> 8);
                        *(char *)(iVar3 + -5) =
                             (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14);
                        *(undefined1 *)(iVar3 + -4) =
                             *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0xf);
                        *(char *)(iVar3 + -3) =
                             (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0xe);
                        *(char *)(iVar3 + -2) =
                             (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc) >> 8);
                        *(char *)(iVar3 + -1) =
                             (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                        iVar3 = FUN_0c0b61a8(iVar10,*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 4));
                        *(int *)(unaff_r7 + 0x5c) = iVar3;
                        if (iVar3 != 0) goto LAB_0c0c2eda;
                        iVar3 = FUN_0c0b6cf8(iVar10,*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 8));
                        *(int *)(unaff_r7 + 0x5c) = iVar3;
                        if (iVar3 != 0) goto LAB_0c0c2eda;
                        iVar19 = *(int *)(*(int *)(unaff_r7 + 0x40) + 8);
                        *(undefined4 *)(unaff_r7 + 0x1c) =
                             *(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                        iVar3 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) +
                                *(int *)(unaff_r7 + 0x3c);
                        if (iVar19 != *(int *)(unaff_r7 + 0x1c)) {
                          iVar29 = (int)((ulonglong)unaff_d8 >> 0x20);
                          if ((iVar29 != 0) && (iVar3 != 0)) {
                            *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(iVar10 + 0x20);
                            *(int *)(unaff_r7 + 0xa4) = iVar19;
                            *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0x1c);
                            *(int *)(unaff_r7 + 0xac) = iVar3;
                            *(undefined **)(unaff_r7 + 0xc0) = &UNK_0c148dd3;
                            *(int *)(unaff_r7 + 200) = iVar29;
                            *(undefined **)(unaff_r7 + 0xc4) = &UNK_0c148931;
                            *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                            iVar10 = func_0x0c0c8dd2(iVar29,1,0x18);
                            *(int *)(unaff_r7 + 0xbc) = iVar10;
                            if (iVar10 != 0) {
                              *(undefined4 *)(iVar10 + 0x14) = 0;
                              *(undefined4 *)(iVar10 + 0xc) = 0;
                              *(undefined4 *)(iVar10 + 0x10) = 0xf;
                              puVar22 = (undefined1 *)func_0x0c0c8dd2(iVar29,1,0x40);
                              if (puVar22 != (undefined1 *)0x0) {
                                iVar3 = func_0x0c0c8dd2(iVar29,8,0x5a0);
                                *(int *)(puVar22 + 0x24) = iVar3;
                                if (iVar3 != 0) {
                                  iVar3 = func_0x0c0c8dd2(iVar29,1,0x8000);
                                  *(int *)(puVar22 + 0x28) = iVar3;
                                  if (iVar3 != 0) {
                                    *(undefined **)(puVar22 + 0x38) = &UNK_0c147f43;
                                    *(int *)(puVar22 + 0x2c) = iVar3 + 0x8000;
                                    *puVar22 = 0;
                                    func_0x0c0cccbc(puVar22,unaff_r7 + 0xa0,0);
                                    *(undefined1 **)(iVar10 + 0x14) = puVar22;
                                    puVar22 = *(undefined1 **)(unaff_r7 + 0xbc);
                                    if (puVar22 == (undefined1 *)0x0) goto LAB_0c0c3152;
                                    *(undefined4 *)(unaff_r7 + 0xb4) = 0;
                                    *(undefined4 *)(unaff_r7 + 0xa8) = 0;
                                    *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                                    iVar10 = *(int *)(puVar22 + 0xc);
                                    bVar30 = iVar10 != 0;
                                    if (bVar30) {
                                      iVar10 = 7;
                                    }
                                    uVar12 = (undefined1)iVar10;
                                    if (!bVar30) {
                                      uVar12 = 0;
                                    }
                                    *puVar22 = uVar12;
                                    func_0x0c0cccbc(*(undefined4 *)(puVar22 + 0x14),unaff_r7 + 0xa0,
                                                    0);
                                    if ((*(int *)(unaff_r7 + 0xbc) == 0) ||
                                       (*(int *)(unaff_r7 + 0xa0) == 0)) goto LAB_0c0c3152;
                                    goto LAB_0c0c318e;
                                  }
                                  func_0x0c0c8930(iVar29,*(undefined4 *)(puVar22 + 0x24));
                                }
                                func_0x0c0c8930(iVar29,puVar22);
                              }
                              *(undefined4 *)(iVar10 + 0x14) = 0;
                              func_0x0c0ccd06(unaff_r7 + 0xa0);
                            }
                          }
                          iVar10 = 6;
                          goto LAB_0c0c31e8;
                        }
                        func_0x0c4349f0();
LAB_0c0c305c:
                        FUN_0c0b6dca((int)unaff_d8);
                        for (uVar16 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) +
                                      *(int *)(*(int *)(unaff_r7 + 0x40) + 0xc); (uVar16 & 3) != 0;
                            uVar16 = uVar16 + 1) {
                          *(undefined1 *)(*(int *)(unaff_r7 + 0x3c) + uVar16) = 0;
                        }
                        *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
                        *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0x38) + 0x10;
                        *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 0x18;
                      }
                      uVar25 = *(undefined4 *)(unaff_r7 + 0x84);
                      puVar15 = *(undefined4 **)(unaff_r7 + 0x34);
                      *puVar15 = *(undefined4 *)(unaff_r7 + 0x3c);
                      puVar15[1] = uVar25;
                      puVar15[5] = 0;
                      puVar15[6] = 0;
                      puVar15[2] = 0;
                      puVar15[8] = 0;
                      puVar15[7] = *(undefined4 *)(iVar10 + 0x1c);
                      puVar15[6] = &UNK_0c13e9a9;
                      FUN_0c0b6ac8(*(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 0x68),
                                   (uint)(*(int *)(*(int *)(unaff_r7 + 0x44) + 8) << 0x15) >> 0x1f);
                      iVar10 = *(int *)(unaff_r7 + 0x44);
                      *(undefined4 *)(iVar10 + 0x68) = *(undefined4 *)(unaff_r7 + 0x34);
                      *(uint *)(*(int *)(unaff_r7 + 0x44) + 8) = *(uint *)(iVar10 + 8) & 0xfffffbff;
                    }
                  }
                  else {
LAB_0c0c2ed6:
                    *(undefined4 *)(unaff_r7 + 0x5c) = 8;
                  }
                }
              }
            }
            else {
              *(undefined4 *)(unaff_r7 + 0x30) = 0;
            }
            goto LAB_0c0c2eda;
          }
          *(undefined4 *)(unaff_r7 + 0x30) = 0;
        }
        else {
          *(undefined4 *)(unaff_r7 + 0x30) = 0;
          *(undefined4 *)(unaff_r7 + 0x34) = 0;
        }
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
      } while( true );
    case 4:
      goto code_r0x0c0c3312;
    case 5:
      goto code_r0x0c0c3348;
    case 6:
      *pbVar20 = 0xd;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fa3;
      pbVar20[4] = 0;
      pbVar20[5] = 0;
      pbVar20[6] = 0;
      pbVar20[7] = 0;
      goto LAB_0c0c3152;
    case 7:
      goto code_r0x0c0c33b8;
    case 8:
code_r0x0c0c4000:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      unaff_r10 = -5;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar20 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar20 + 1;
      puVar22 = *(undefined1 **)(unaff_r7 + 0xbc);
      *(uint *)(puVar22 + 8) = (uint)*pbVar20 << 0x18;
      *puVar22 = 9;
    case 9:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      pbVar20 = *(byte **)(unaff_r7 + 0xa0);
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      *(byte **)(unaff_r7 + 0xa0) = pbVar20 + 1;
      puVar22 = *(undefined1 **)(unaff_r7 + 0xbc);
      unaff_r10 = -5;
      *(uint *)(puVar22 + 8) = *(int *)(puVar22 + 8) + (uint)*pbVar20 * 0x10000;
      *puVar22 = 10;
code_r0x0c0c4070:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      pbVar20 = *(byte **)(unaff_r7 + 0xa0);
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      *(byte **)(unaff_r7 + 0xa0) = pbVar20 + 1;
      puVar22 = *(undefined1 **)(unaff_r7 + 0xbc);
      unaff_r10 = -5;
      *(uint *)(puVar22 + 8) = *(int *)(puVar22 + 8) + (uint)*pbVar20 * 0x100;
      *puVar22 = 0xb;
code_r0x0c0c40aa:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      pbVar17 = *(byte **)(unaff_r7 + 0xa0);
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
      pbVar20 = *(byte **)(unaff_r7 + 0xbc);
      iVar10 = (uint)*pbVar17 + *(int *)(pbVar20 + 8);
      *(int *)(pbVar20 + 8) = iVar10;
      if (iVar10 == *(int *)(pbVar20 + 4)) {
        *pbVar20 = 0xc;
code_r0x0c0c40ee:
        *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xb4);
        unaff_r10 = func_0x0c0ccd06(unaff_r7 + 0xa0);
        goto LAB_0c0c31cc;
      }
      *pbVar20 = 0xd;
      uVar25 = 0x2c626369;
LAB_0c0c323a:
      *(undefined4 *)(unaff_r7 + 0xb8) = uVar25;
      pbVar20[4] = 5;
      pbVar20[5] = 0;
      pbVar20[6] = 0;
      pbVar20[7] = 0;
LAB_0c0c318e:
      unaff_r10 = -5;
      break;
    case 10:
      goto code_r0x0c0c4070;
    case 0xb:
      goto code_r0x0c0c40aa;
    case 0xc:
      goto code_r0x0c0c40ee;
    case 0xd:
      unaff_r10 = -3;
      goto FUN_0c0c31c4;
    default:
      goto LAB_0c0c3152;
    }
  } while( true );
code_r0x0c0c33b8:
  unaff_r4 = *(undefined1 **)(pbVar20 + 0x14);
  unaff_r9 = *(byte **)(unaff_r7 + 0xa0);
  puVar22 = *(undefined1 **)(unaff_r4 + 0x30);
  unaff_r11 = *(undefined1 **)(unaff_r4 + 0x34);
  if (puVar22 <= unaff_r11) {
    iVar10 = *(int *)(unaff_r4 + 0x2c);
  }
  else {
    iVar10 = (int)puVar22 - (int)unaff_r11;
  }
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa4);
  if (puVar22 <= unaff_r11) {
    puVar22 = (undefined1 *)(iVar10 - (int)unaff_r11);
  }
  else {
    puVar22 = (undefined1 *)(iVar10 + -1);
  }
  unaff_r6 = *(uint *)(unaff_r4 + 0x1c);
  unaff_r8 = *(uint *)(unaff_r4 + 0x20);
  do {
    switch(*unaff_r4) {
    case 0:
      for (; unaff_r6 < 3; unaff_r6 = unaff_r6 + 8) {
        if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
        unaff_r10 = 0;
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
        unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
        unaff_r9 = unaff_r9 + 1;
      }
      uVar16 = (unaff_r8 << 0x1d) >> 0x1e;
      *(uint *)(unaff_r4 + 0x18) = unaff_r8 & 1;
      if (uVar16 == 2) {
        uVar12 = 3;
        unaff_r8 = unaff_r8 >> 3;
        unaff_r6 = unaff_r6 - 3;
      }
      else {
        if (uVar16 == 3) {
          *unaff_r4 = 9;
          unaff_r6 = unaff_r6 - 3;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c62623b;
          *(uint *)(unaff_r4 + 0x20) = unaff_r8 >> 3;
          goto LAB_0c0c34be;
        }
        if (uVar16 == 1) {
          puVar24 = (undefined1 *)
                    (**(code **)(unaff_r7 + 0xc0))(*(undefined4 *)(unaff_r7 + 200),1,0x1c);
          if (puVar24 != (undefined1 *)0x0) {
            *puVar24 = 0;
            *(undefined2 *)(puVar24 + 0x10) = 0x509;
            *(undefined4 *)(puVar24 + 0x14) = 0x2c6375fc;
            *(undefined4 *)(puVar24 + 0x18) = 0x2c6374fc;
          }
          *(undefined1 **)(unaff_r4 + 4) = puVar24;
          if (puVar24 == (undefined1 *)0x0) goto LAB_0c0c346e;
          uVar12 = 6;
          unaff_r8 = unaff_r8 >> 3;
          unaff_r6 = unaff_r6 - 3;
        }
        else {
          uVar16 = unaff_r6 - 3 & 7;
          unaff_r8 = (unaff_r8 >> 3) >> uVar16;
          unaff_r6 = (unaff_r6 - 3) - uVar16;
          uVar12 = 1;
        }
      }
      *unaff_r4 = uVar12;
      break;
    case 1:
      for (; unaff_r6 < 0x20; unaff_r6 = unaff_r6 + 8) {
        if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
        unaff_r10 = 0;
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
        unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
        unaff_r9 = unaff_r9 + 1;
      }
      uVar16 = ~unaff_r8 >> 0x10;
      if ((unaff_r8 & 0xffff) != ~unaff_r8 >> 0x10) {
        *unaff_r4 = 9;
        uVar25 = 0x2c62624e;
        goto LAB_0c0c351e;
      }
      *(uint *)(unaff_r4 + 4) = uVar16;
      if (uVar16 == 0) {
        uVar12 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
        if (*(int *)(unaff_r4 + 0x18) == 0) {
          uVar12 = 0;
        }
      }
      else {
        uVar12 = 2;
      }
      unaff_r6 = 0;
      *unaff_r4 = uVar12;
      unaff_r8 = unaff_r6;
      break;
    case 2:
      if (*(int *)(unaff_r7 + 0x48) == 0) {
        *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
        *(uint *)(unaff_r4 + 0x20) = unaff_r8;
        uVar25 = 0;
        iVar10 = unaff_r10;
        goto LAB_0c0c354a;
      }
      puVar24 = unaff_r11;
      if (puVar22 == (undefined1 *)0x0) {
        if (*(undefined1 **)(unaff_r4 + 0x2c) == unaff_r11) {
          puVar22 = *(undefined1 **)(unaff_r4 + 0x30);
          puVar24 = *(undefined1 **)(unaff_r4 + 0x28);
          if (puVar22 != puVar24) {
            if (puVar24 < puVar22) {
              puVar22 = puVar22 + (-1 - (int)puVar24);
            }
            else {
              puVar22 = unaff_r11 + -(int)puVar24;
            }
            unaff_r11 = puVar24;
            if (puVar22 != (undefined1 *)0x0) goto code_r0x0c0c361a;
          }
        }
        *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
        iVar10 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
        puVar21 = *(undefined1 **)(unaff_r4 + 0x30);
        puVar24 = *(undefined1 **)(unaff_r4 + 0x34);
        if (puVar24 < puVar21) {
          puVar22 = puVar21 + (-1 - (int)puVar24);
        }
        else {
          puVar22 = *(undefined1 **)(unaff_r4 + 0x2c) + -(int)puVar24;
        }
        if ((puVar24 == *(undefined1 **)(unaff_r4 + 0x2c)) &&
           (puVar9 = *(undefined1 **)(unaff_r4 + 0x28), puVar21 != puVar9)) {
          if (puVar9 < puVar21) {
            puVar22 = puVar21 + (-1 - (int)puVar9);
            puVar24 = puVar9;
          }
          else {
            puVar22 = puVar24 + -(int)puVar9;
            puVar24 = puVar9;
          }
        }
        if (puVar22 == (undefined1 *)0x0) {
          *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
          *(uint *)(unaff_r4 + 0x20) = unaff_r8;
          *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
          iVar3 = *(int *)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
          *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar3);
          *(undefined1 **)(unaff_r4 + 0x34) = puVar24;
          goto LAB_0c0c35f8;
        }
      }
code_r0x0c0c361a:
      puVar21 = *(undefined1 **)(unaff_r4 + 4);
      if (*(undefined1 **)(unaff_r7 + 0x48) <= *(undefined1 **)(unaff_r4 + 4)) {
        puVar21 = *(undefined1 **)(unaff_r7 + 0x48);
      }
      if (puVar22 <= puVar21) {
        puVar21 = puVar22;
      }
      func_0x0c4349f0(puVar24,unaff_r9,puVar21);
      unaff_r9 = unaff_r9 + (int)puVar21;
      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) - (int)puVar21;
      iVar10 = *(int *)(unaff_r4 + 4);
      unaff_r11 = puVar24 + (int)puVar21;
      puVar22 = puVar22 + -(int)puVar21;
      *(int *)(unaff_r4 + 4) = iVar10 - (int)puVar21;
      if (iVar10 - (int)puVar21 == 0) {
        uVar12 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
        if (*(int *)(unaff_r4 + 0x18) == 0) {
          uVar12 = 0;
        }
        *unaff_r4 = uVar12;
      }
LAB_0c0c365c:
      unaff_r10 = 0;
      break;
    case 3:
      goto code_r0x0c0c367e;
    case 4:
      goto code_r0x0c0c36c8;
    case 5:
      goto LAB_0c0c380e;
    case 6:
      goto code_r0x0c0c3a9c;
    case 7:
      goto code_r0x0c0c3f32;
    case 8:
      goto code_r0x0c0c3f78;
    case 9:
      goto code_r0x0c0c3522;
    default:
      *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
      *(uint *)(unaff_r4 + 0x20) = unaff_r8;
      *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
      iVar10 = *(int *)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
      *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar10);
      iVar10 = -2;
      *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
      goto LAB_0c0c35f8;
    }
  } while( true );
code_r0x0c0c3f32:
  *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
  iVar10 = func_0x0c0ccbf8(unaff_r4,unaff_r7 + 0xa0,unaff_r10);
  unaff_r11 = *(undefined1 **)(unaff_r4 + 0x34);
  if (unaff_r11 == *(undefined1 **)(unaff_r4 + 0x30)) {
    *unaff_r4 = 8;
code_r0x0c0c3f78:
    *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
    *(uint *)(unaff_r4 + 0x20) = unaff_r8;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar10 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
    *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar10);
    iVar10 = 1;
    *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
  }
  else {
    *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
    *(uint *)(unaff_r4 + 0x20) = unaff_r8;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar3 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
    *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar3);
  }
  goto LAB_0c0c35f8;
code_r0x0c0c367e:
  if (0xd < unaff_r6) goto code_r0x0c0c3682;
  if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
  unaff_r10 = 0;
  *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
  unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
  unaff_r6 = unaff_r6 + 8;
  unaff_r9 = unaff_r9 + 1;
  goto code_r0x0c0c367e;
code_r0x0c0c3682:
  *(uint *)(unaff_r4 + 4) = unaff_r8 & 0x3fff;
  if ((0x1d < (unaff_r8 & 0x1f)) || (uVar16 = ((unaff_r8 & 0x3fff) << 0x16) >> 0x1b, 0x1d < uVar16))
  {
    *unaff_r4 = 9;
    uVar25 = 0x2c62626b;
LAB_0c0c351e:
    *(undefined4 *)(unaff_r7 + 0xb8) = uVar25;
code_r0x0c0c3522:
    *(uint *)(unaff_r4 + 0x20) = unaff_r8;
LAB_0c0c34be:
    uVar25 = *(undefined4 *)(unaff_r7 + 0x48);
    *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
    *(undefined4 *)(unaff_r7 + 0xa4) = uVar25;
    iVar10 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
    *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar10);
    iVar10 = -3;
    *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
    goto LAB_0c0c35f8;
  }
  iVar10 = (**(code **)(unaff_r7 + 0xc0))
                     (*(undefined4 *)(unaff_r7 + 200),(unaff_r8 & 0x1f) + 0x102 + uVar16,4);
  *(int *)(unaff_r4 + 0xc) = iVar10;
  if (iVar10 == 0) goto LAB_0c0c346e;
  *(undefined4 *)(unaff_r4 + 8) = 0;
  unaff_r8 = unaff_r8 >> 0xe;
  unaff_r6 = unaff_r6 - 0xe;
  *unaff_r4 = 4;
code_r0x0c0c36c8:
  while (uVar16 = *(uint *)(unaff_r4 + 8), uVar16 < (*(uint *)(unaff_r4 + 4) >> 10) + 4) {
    for (; unaff_r6 < 3; unaff_r6 = unaff_r6 + 8) {
      if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
      unaff_r10 = 0;
      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
      unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
      unaff_r9 = unaff_r9 + 1;
    }
    iVar10 = *(int *)(uVar16 * 4 + 0x2c6372c8);
    *(uint *)(unaff_r4 + 8) = uVar16 + 1;
    *(uint *)(*(int *)(unaff_r4 + 0xc) + iVar10 * 4) = unaff_r8 & 7;
    unaff_r8 = unaff_r8 >> 3;
    unaff_r6 = unaff_r6 - 3;
  }
  while( true ) {
    uVar16 = *(uint *)(unaff_r4 + 8);
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r4 + 0xc);
    if (0x12 < uVar16) break;
    *(uint *)(unaff_r4 + 8) = uVar16 + 1;
    *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + *(int *)(uVar16 * 4 + 0x2c6372c8) * 4) = 0;
  }
  *(undefined4 *)(unaff_r4 + 0x10) = 7;
  *(undefined1 **)(unaff_r7 + 0x10) = unaff_r4 + 0x14;
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r4 + 0x24);
  *(undefined4 *)(unaff_r7 + 0x70) = 0;
  uVar25 = *(undefined4 *)(unaff_r7 + 200);
  unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar25);
  iVar10 = (**(code **)(unaff_r7 + 0xc0))(uVar25,0x13,4);
  *(int *)(unaff_r7 + 0x28) = iVar10;
  if (iVar10 == 0) {
LAB_0c0c3762:
    iVar10 = -4;
    goto LAB_0c0c3766;
  }
  iVar10 = func_0x0c0cc8bc(*(undefined4 *)(unaff_r7 + 0x14),0x13);
  if (iVar10 == -3) {
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fb3;
  }
  else if ((iVar10 == -5) || (*(int *)(unaff_r4 + 0x10) == 0)) {
    iVar10 = -3;
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fdb;
  }
  uVar4 = *(undefined4 *)(unaff_r7 + 0x28);
  *(code **)(unaff_r7 + 0x28) = *(code **)(unaff_r7 + 0xc4);
  (**(code **)(unaff_r7 + 0xc4))(uVar25,uVar4);
  pcVar23 = *(code **)(unaff_r7 + 0x28);
  if (iVar10 != 0) {
    if (iVar10 != -3) goto LAB_0c0c3766;
    uVar4 = *(undefined4 *)(unaff_r4 + 0xc);
LAB_0c0c37ea:
    (*pcVar23)(uVar25,uVar4);
    *unaff_r4 = 9;
LAB_0c0c3766:
    *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
    *(uint *)(unaff_r4 + 0x20) = unaff_r8;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar3 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
    *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar3);
    *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
    goto LAB_0c0c35f8;
  }
  *(undefined4 *)(unaff_r4 + 8) = 0;
  *unaff_r4 = 5;
LAB_0c0c380e:
  uVar16 = *(uint *)(unaff_r4 + 8);
  uVar14 = *(uint *)(unaff_r4 + 4) & 0x1f;
  *(uint *)(unaff_r7 + 0x10) = (*(uint *)(unaff_r4 + 4) << 0x16) >> 0x1b;
  uVar18 = uVar14 + 0x102 + *(int *)(unaff_r7 + 0x10);
  if (uVar16 < uVar18) {
    uVar14 = *(uint *)(unaff_r4 + 0x10);
    for (; unaff_r6 < uVar14; unaff_r6 = unaff_r6 + 8) {
      if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
      unaff_r10 = 0;
      unaff_r8 = unaff_r8 | (uint)*unaff_r9 << (unaff_r6 & 0xff);
      unaff_r9 = unaff_r9 + 1;
    }
    iVar10 = *(int *)(unaff_r4 + 0x14) + (unaff_r8 & *(uint *)(uVar14 * 4 + 0x2c63860c)) * 8;
    uVar14 = *(uint *)(iVar10 + 4);
    uVar27 = (uint)*(byte *)(iVar10 + 1);
    if (uVar14 < 0x10) {
      unaff_r8 = unaff_r8 >> uVar27;
      unaff_r6 = unaff_r6 - uVar27;
      *(uint *)(unaff_r4 + 8) = uVar16 + 1;
      *(uint *)(*(int *)(unaff_r4 + 0xc) + uVar16 * 4) = uVar14;
    }
    else {
      if (uVar14 == 0x12) {
        uVar25 = 0xb;
        uVar28 = 7;
      }
      else {
        uVar25 = 3;
        uVar28 = uVar14 - 0xe;
      }
      *(undefined4 *)(unaff_r7 + 0x14) = uVar25;
      *(uint *)(unaff_r7 + 0x28) = uVar28 + uVar27;
      for (; unaff_r6 < *(uint *)(unaff_r7 + 0x28); unaff_r6 = unaff_r6 + 8) {
        if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
        bVar13 = *unaff_r9;
        unaff_r10 = 0;
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
        unaff_r8 = unaff_r8 | (uint)bVar13 << (unaff_r6 & 0xff);
        unaff_r9 = unaff_r9 + 1;
      }
      unaff_r6 = unaff_r6 - *(uint *)(unaff_r7 + 0x28);
      uVar27 = unaff_r8 >> uVar27;
      unaff_r8 = uVar27 >> (uVar28 & 0xff);
      uVar27 = (uVar27 & *(uint *)(uVar28 * 4 + 0x2c63860c)) + *(int *)(unaff_r7 + 0x14) + uVar16;
      if (uVar18 < uVar27) {
LAB_0c0c3980:
        (**(code **)(unaff_r7 + 0xc4))(*(undefined4 *)(unaff_r7 + 200));
        *unaff_r4 = 9;
        uVar25 = 0x2c6262a8;
        goto LAB_0c0c351e;
      }
      if (uVar14 == 0x10) {
        if (uVar16 == 0) goto LAB_0c0c3980;
        uVar25 = *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + (uVar16 + 0x3fffffff) * 4);
      }
      else {
        uVar25 = 0;
      }
      do {
        *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + uVar16 * 4) = uVar25;
        uVar16 = uVar16 + 1;
      } while (uVar27 != uVar16);
      *(uint *)(unaff_r4 + 8) = uVar27;
    }
    goto LAB_0c0c380e;
  }
  *(uint *)(unaff_r7 + 0x14) = uVar14 + 0x101;
  *(undefined4 *)(unaff_r4 + 0x14) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r4 + 0xc);
  *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r4 + 0x24);
  *(undefined4 *)(unaff_r7 + 0x70) = 0;
  *(undefined4 *)(unaff_r7 + 0x60) = 9;
  *(undefined4 *)(unaff_r7 + 100) = 6;
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0xc0);
  uVar25 = *(undefined4 *)(unaff_r7 + 200);
  unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar25);
  iVar10 = (**(code **)(unaff_r7 + 4))(uVar25,0x120,4);
  *(int *)(unaff_r7 + 0x28) = iVar10;
  if (iVar10 == 0) goto LAB_0c0c3762;
  iVar10 = func_0x0c0cc8bc(*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 0x14),0x101,
                           0x2c637404);
  if (iVar10 == 0) {
    if (*(int *)(unaff_r7 + 0x60) == 0) {
LAB_0c0c3a26:
      uVar4 = 0x2c637022;
LAB_0c0c3a28:
      iVar10 = -3;
      *(undefined4 *)(unaff_r7 + 0xb8) = uVar4;
      goto LAB_0c0c3a02;
    }
    iVar10 = func_0x0c0cc8bc(*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r7 + 0x14) * 4,
                             *(int *)(unaff_r7 + 0x10) + 1,0,uRam0c0c39e8);
    if (iVar10 != 0) {
      if (iVar10 == -3) {
        uVar4 = 0x2c637041;
        goto LAB_0c0c39fe;
      }
      if (iVar10 != -5) {
        if (iVar10 == -4) goto LAB_0c0c3a02;
        goto LAB_0c0c38f2;
      }
      uVar4 = 0x2c63705e;
      goto LAB_0c0c3a28;
    }
    if ((*(int *)(unaff_r7 + 100) == 0) && (*(int *)(unaff_r7 + 0x14) != 0x101)) {
LAB_0c0c38f2:
      uVar4 = 0x2c637077;
      goto LAB_0c0c3a28;
    }
    (**(code **)(unaff_r7 + 0xc4))(uVar25,*(undefined4 *)(unaff_r7 + 0x28));
  }
  else {
    if (iVar10 == -3) {
      uVar4 = 0x2c636fff;
LAB_0c0c39fe:
      *(undefined4 *)(unaff_r7 + 0xb8) = uVar4;
    }
    else if (iVar10 != -4) goto LAB_0c0c3a26;
LAB_0c0c3a02:
    (**(code **)(unaff_r7 + 0xc4))(uVar25,*(undefined4 *)(unaff_r7 + 0x28));
    if (iVar10 != 0) {
      if (iVar10 != -3) goto LAB_0c0c3766;
      uVar4 = *(undefined4 *)(unaff_r4 + 0xc);
      pcVar23 = *(code **)(unaff_r7 + 0xc4);
      goto LAB_0c0c37ea;
    }
  }
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 100);
  *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x68);
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x6c);
  puVar22 = (undefined1 *)(**(code **)(unaff_r7 + 4))(uVar25,1,0x1c);
  if (puVar22 != (undefined1 *)0x0) {
    uVar4 = *(undefined4 *)(unaff_r7 + 0x28);
    *puVar22 = (char)iVar10;
    puVar22[0x10] = (char)uVar4;
    puVar22[0x11] = (char)*(undefined4 *)(unaff_r7 + 0x14);
    *(undefined4 *)(puVar22 + 0x14) = *(undefined4 *)(unaff_r7 + 0x10);
    *(undefined4 *)(puVar22 + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
    *(undefined1 **)(unaff_r4 + 4) = puVar22;
    (**(code **)(unaff_r7 + 0xc4))(uVar25,*(undefined4 *)(unaff_r4 + 0xc));
    *unaff_r4 = 6;
code_r0x0c0c3a9c:
    *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
    *(uint *)(unaff_r4 + 0x20) = unaff_r8;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar10 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
    *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar10);
    puVar22 = *(undefined1 **)(unaff_r4 + 0x30);
    unaff_r5 = *(undefined1 **)(unaff_r4 + 4);
    if (puVar22 <= unaff_r11) {
      iVar10 = *(int *)(unaff_r4 + 0x2c);
    }
    else {
      iVar10 = (int)puVar22 - (int)unaff_r11;
    }
    *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
    if (puVar22 <= unaff_r11) {
      param_4 = (undefined1 *)(iVar10 - (int)unaff_r11);
    }
    else {
      param_4 = (undefined1 *)(iVar10 + -1);
    }
    goto LAB_0c0c3ad8;
  }
LAB_0c0c346e:
  *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
  *(uint *)(unaff_r4 + 0x20) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
  iVar10 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
  *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar10);
  iVar10 = -4;
  *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
  goto LAB_0c0c35f8;
LAB_0c0c39aa:
  *(uint *)(unaff_r4 + 0x1c) = unaff_r6;
  *(uint *)(unaff_r4 + 0x20) = unaff_r8;
  uVar25 = *(undefined4 *)(unaff_r7 + 0x48);
  iVar10 = unaff_r10;
LAB_0c0c354a:
  *(undefined4 *)(unaff_r7 + 0xa4) = uVar25;
  iVar3 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = unaff_r9;
  *(byte **)(unaff_r7 + 0xa8) = unaff_r9 + (*(int *)(unaff_r7 + 0xa8) - iVar3);
  *(undefined1 **)(unaff_r4 + 0x34) = unaff_r11;
  goto LAB_0c0c35f8;
LAB_0c0c3152:
  unaff_r10 = -2;
  goto FUN_0c0c31c4;
LAB_0c0c4232:
  *(int *)(unaff_r7 + 0x74) = iVar10;
  if (iVar10 != 0) {
    return iVar10;
  }
  uVar16 = *(uint *)(unaff_r7 + 0x4c);
  uVar14 = (uVar16 ^ (int)uVar16 >> 0x1f) - ((int)uVar16 >> 0x1f) & 0xffff;
  if ((int)uVar16 < 0) {
    uVar14 = uVar14 - 1;
  }
  if ((int)uVar14 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c)) {
LAB_0c0c425e:
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
    iVar10 = FUN_0c0b61a8(iVar3,*(undefined4 *)
                                 (*(int *)(*(int *)(unaff_r7 + 0x44) + 0x90) + uVar14 * 4));
    *(int *)(unaff_r7 + 0x74) = iVar10;
    if (iVar10 != 0) {
      return iVar10;
    }
    iVar10 = (**(code **)(*(int *)(unaff_r7 + 0x2c) + 0x58))(*(undefined4 *)(unaff_r7 + 0x44),iVar3)
    ;
    *(int *)(unaff_r7 + 0x74) = iVar10;
    if (iVar10 != 0) {
      return iVar10;
    }
    uVar25 = *(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 100);
    iVar10 = *(int *)(unaff_r7 + 0x4c);
    if (iVar10 < 0) {
      iVar10 = -iVar10;
    }
    *(int *)(unaff_r7 + 0x38) = iVar10 >> 0x10;
    iVar10 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                       (*(undefined4 *)(unaff_r7 + 0x44),0x66766172,iVar3,unaff_r7 + 0xa0);
    if ((((iVar10 == 0) && (0x13 < *(uint *)(unaff_r7 + 0xa0))) &&
        (iVar10 = FUN_0c0b631c(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) &&
       (iVar19 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) {
      iVar29 = FUN_0c0b61cc(iVar3,2);
      *(int *)(unaff_r7 + 0x74) = iVar29;
      if ((iVar29 != 0) ||
         (uVar16 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))
      goto LAB_0c0c42b4;
      uVar4 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x40) = uVar4;
      if ((*(int *)(unaff_r7 + 0x74) != 0) ||
         ((uVar14 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0 ||
          (iVar29 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))))
      goto LAB_0c0c42b4;
      if ((((((iVar10 != 0x10000) || (*(int *)(unaff_r7 + 0x40) != 0x14)) || (uVar16 == 0)) ||
           ((0x3ffe < uVar16 || ((iVar29 != (uVar16 + 1) * 4 && (iVar29 != (uVar16 + 1) * 4 + 2)))))
           ) || (0x7eff < uVar14)) ||
         (*(uint *)(unaff_r7 + 0xa0) < iVar29 * uVar14 + uVar16 * 0x14 + iVar19)) goto LAB_0c0c42c0;
      *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) =
           *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) | 1;
    }
    else {
LAB_0c0c42b4:
      iVar29 = 0;
      uVar16 = 0;
      iVar19 = 0;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
LAB_0c0c42c0:
      uVar14 = 0;
    }
    if ((*(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) & 1) == 0) {
      *(undefined4 *)(unaff_r7 + 0x48) = 0;
      uVar4 = 0;
    }
    else {
      iVar10 = uVar16 << 2;
      uVar4 = lv_chart_get_point_pos_by_id(uVar25,iVar10,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x48) = uVar4;
      if (*(int *)(unaff_r7 + 0x74) == 0) {
        uVar4 = lv_chart_get_point_pos_by_id(uVar25,iVar10,unaff_r7 + 0x74);
        if (*(int *)(unaff_r7 + 0x74) == 0) {
          iVar19 = *(int *)(iVar3 + 8) + iVar19;
          *(int *)(unaff_r7 + 0x3c) = iVar19;
          iVar19 = iVar19 + -8;
          for (uVar18 = 0; uVar18 < uVar16; uVar18 = uVar18 + 1) {
            *(int *)(unaff_r7 + 0x34) = iVar19;
            uVar7 = FUN_0c0b61da(iVar3,iVar19,*(int *)(unaff_r7 + 0x48) + uVar18 * 4,4);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar7;
            iVar19 = *(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x40);
          }
          iVar19 = uVar16 * *(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x3c) + -0xc;
          for (uVar16 = 0; uVar16 < uVar14; uVar16 = uVar16 + 1) {
            uVar7 = FUN_0c0b61da(iVar3,iVar19,uVar4,iVar10);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar7;
            iVar8 = func_0x0c06674e(*(undefined4 *)(unaff_r7 + 0x48),uVar4,iVar10);
            if (iVar8 == 0) goto LAB_0c0c4482;
            iVar19 = iVar19 + iVar29;
          }
          if (uVar14 == uVar16) {
            uVar14 = uVar14 + 1 & 0xffff;
          }
        }
      }
      else {
        uVar4 = 0;
      }
    }
LAB_0c0c4482:
    FUN_0c0b66ba(uVar25,*(undefined4 *)(unaff_r7 + 0x48));
    FUN_0c0b66ba(uVar25,uVar4);
    iVar10 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                       (*(undefined4 *)(unaff_r7 + 0x44),0x676c7966,iVar3,0);
    if (((iVar10 != 0) &&
        (iVar10 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                            (*(undefined4 *)(unaff_r7 + 0x44),0x43464632,iVar3,0), iVar10 != 0)) &&
       (iVar10 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                           (*(undefined4 *)(unaff_r7 + 0x44),0x43464620,iVar3,0), iVar10 == 0)) {
      uVar14 = 0;
    }
    iVar10 = *(int *)(unaff_r7 + 0x4c);
    if ((int)uVar14 < *(int *)(unaff_r7 + 0x38)) {
      if (-1 < iVar10) goto LAB_0c0c44dc;
      uVar14 = 0;
    }
    iVar3 = *(int *)(unaff_r7 + 0x44);
    piVar11 = *(int **)(unaff_r7 + 0x44);
    *(uint *)(iVar3 + 0xc) = uVar14 << 0x10;
    iVar3 = *(int *)(iVar3 + 0x8c);
    piVar11[1] = iVar10;
    iVar10 = *(int *)(unaff_r7 + 0x74);
    if (*(int *)(unaff_r7 + 0x54) != 0) {
      iVar3 = *(int *)(unaff_r7 + 0x54);
    }
    *piVar11 = iVar3;
  }
  else {
    if ((int)uVar16 < 0) {
      uVar14 = 0;
      goto LAB_0c0c425e;
    }
LAB_0c0c44dc:
    iVar10 = 6;
  }
                    /* WARNING: Read-only address (ram,0x0c0c39e4) is written */
                    /* WARNING: Read-only address (ram,0x0c0c39e8) is written */
  return iVar10;
}


