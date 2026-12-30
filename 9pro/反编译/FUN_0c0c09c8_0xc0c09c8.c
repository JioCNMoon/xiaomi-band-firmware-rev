// FUN_0c0c09c8 @ 0xc0c09c8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0c09c8(uint param_1,uint param_2,byte *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int unaff_r4;
  int unaff_r5;
  undefined1 *puVar9;
  int *unaff_r7;
  byte *unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  int unaff_r11;
  uint in_r12;
  int in_lr;
  uint uVar10;
  undefined8 uVar11;
  
  while( true ) {
    uVar10 = in_lr + unaff_r5;
    uVar4 = (param_2 >> 0xe | param_2 << 0x12) * 0x239b961b ^ unaff_r9;
    unaff_r9 = (in_r12 + (uVar4 >> 0x13 | uVar4 << 0xd)) * 5 + 0x32ac3b17;
    if (param_3 == unaff_r8) break;
    iVar2 = *(int *)unaff_r8;
    unaff_r7[1] = *(int *)(unaff_r8 + 4);
    iVar1 = *(int *)(unaff_r8 + 8);
    *unaff_r7 = *(int *)(unaff_r8 + 0xc);
    unaff_r8 = unaff_r8 + 0x10;
    uVar4 = ((uint)(iVar2 * 0x239b961b) >> 0x11 | iVar2 * -0x34f28000) * -0x54f16877 ^ in_r12;
    in_r12 = (param_1 + (uVar4 >> 0xd | uVar4 << 0x13)) * 5 + 0x561ccd1b;
    param_1 = _FUN_0c0c0af0 *
              ((uint)(unaff_r7[1] * -0x54f16877) >> 0x10 | unaff_r7[1] * -0x68770000) ^ param_1;
    param_1 = (uVar10 + (param_1 >> 0xf | param_1 << 0x11)) * 5 + 0xbcaa747;
    uVar10 = ((uint)(_FUN_0c0c0af0 * iVar1) >> 0xf | _FUN_0c0c0af0 * iVar1 * 0x20000) * -0x5e1c746d
             ^ uVar10;
    param_2 = *unaff_r7 * -0x5e1c746d;
    in_lr = -0x6932e3cb;
    unaff_r5 = (unaff_r9 + (uVar10 >> 0x11 | uVar10 << 0xf)) * 5;
    unaff_r11 = _FUN_0c0c0af0;
  }
  switch(param_4 & 0xf) {
  case 1:
    uVar4 = 0;
    goto code_r0x0c0c0d56;
  case 2:
    uVar4 = 0;
    goto lv_gpu_load_vgbuf;
  case 3:
    uVar4 = 0;
    goto code_r0x0c0c0d4a;
  case 4:
    goto code_r0x0c0c0d46;
  case 5:
    uVar4 = 0;
    goto code_r0x0c0c0d34;
  case 6:
    uVar4 = 0;
    goto code_r0x0c0c0d2e;
  case 7:
    uVar4 = 0;
    goto code_r0x0c0c0d28;
  case 8:
    goto code_r0x0c0c0d24;
  case 9:
    uVar4 = 0;
    goto code_r0x0c0c0d10;
  case 10:
    uVar4 = 0;
    goto code_r0x0c0c0d0a;
  case 0xb:
    uVar4 = 0;
    goto code_r0x0c0c0d04;
  case 0xc:
    goto code_r0x0c0c0d00;
  case 0xd:
    uVar4 = 0;
    goto code_r0x0c0c0cec;
  case 0xe:
    uVar4 = 0;
    break;
  case 0xf:
    uVar4 = (uint)param_3[0xe] << 0x10;
    break;
  default:
    goto LAB_0c0c0d6a;
  }
  uVar4 = uVar4 | (uint)param_3[0xd] << 8;
code_r0x0c0c0cec:
  unaff_r9 = unaff_r9 ^
             ((param_3[0xc] ^ uVar4) * -0x5e1c746d >> 0xe | (param_3[0xc] ^ uVar4) * 0x2e4c0000) *
             0x239b961b;
code_r0x0c0c0d00:
  uVar4 = (uint)param_3[0xb] << 0x18;
code_r0x0c0c0d04:
  uVar4 = uVar4 | (uint)param_3[10] << 0x10;
code_r0x0c0c0d0a:
  uVar4 = uVar4 ^ (uint)param_3[9] << 8;
code_r0x0c0c0d10:
  uVar4 = unaff_r11 * (param_3[8] ^ uVar4);
  uVar10 = uVar10 ^ (uVar4 >> 0xf | uVar4 * 0x20000) * -0x5e1c746d;
code_r0x0c0c0d24:
  uVar4 = (uint)param_3[7] << 0x18;
code_r0x0c0c0d28:
  uVar4 = uVar4 | (uint)param_3[6] << 0x10;
code_r0x0c0c0d2e:
  uVar4 = uVar4 ^ (uint)param_3[5] << 8;
code_r0x0c0c0d34:
  param_1 = param_1 ^ unaff_r11 *
                      ((uVar4 ^ param_3[4]) * -0x54f16877 >> 0x10 |
                      (uVar4 ^ param_3[4]) * -0x68770000);
code_r0x0c0c0d46:
  uVar4 = (uint)param_3[3] << 0x18;
code_r0x0c0c0d4a:
  uVar4 = uVar4 | (uint)param_3[2] << 0x10;
lv_gpu_load_vgbuf:
  uVar4 = uVar4 ^ (uint)param_3[1] << 8;
code_r0x0c0c0d56:
  in_r12 = in_r12 ^ ((*param_3 ^ uVar4) * 0x239b961b >> 0x11 | (*param_3 ^ uVar4) * -0x34f28000) *
                    -0x54f16877;
LAB_0c0c0d6a:
  iVar1 = (param_4 ^ unaff_r9) + (param_4 ^ in_r12) + (param_4 ^ param_1) + (param_4 ^ uVar10);
  iVar5 = (param_4 ^ param_1) + iVar1;
  iVar2 = FUN_0c0be6b0(iVar1,(param_4 ^ unaff_r9) + iVar1,iVar5);
  iVar5 = FUN_0c0be6b0(iVar5);
  uVar11 = FUN_0c0be6b0((param_4 ^ uVar10) + iVar1);
  iVar1 = FUN_0c0be6b0((int)((ulonglong)uVar11 >> 0x20));
  iVar2 = iVar2 + iVar5 + (int)uVar11 + iVar1;
  unaff_r7[0xb] = iVar5 + iVar2;
  unaff_r7[10] = iVar2;
  iVar5 = *(int *)(unaff_r4 + 0x2ec);
  unaff_r7[0xd] = iVar1 + iVar2;
  unaff_r7[0xc] = (int)uVar11 + iVar2;
  puVar6 = (undefined1 *)(unaff_r10 + iVar5);
  *(undefined1 *)(unaff_r10 + iVar5) = 0x2d;
  puVar6[0x24] = 0;
  puVar6[0x23] = 0x2e;
  puVar6[0x22] = 0x2e;
  puVar7 = puVar6 + 0x20;
  puVar6[0x21] = 0x2e;
  puVar3 = (uint *)(unaff_r7 + 0xe);
  do {
    puVar3 = puVar3 + -1;
    uVar4 = *puVar3;
    puVar9 = puVar7 + -8;
    puVar8 = puVar7;
    do {
      uVar10 = uVar4 & 0xf;
      uVar4 = uVar4 >> 4;
      puVar7 = puVar8 + -1;
      *puVar8 = *(undefined1 *)(uVar10 + 0x2c6385fc);
      puVar8 = puVar7;
    } while (puVar7 != puVar9);
  } while (puVar7 != puVar6);
  *(int *)(unaff_r4 + 0x2d0) = unaff_r10;
  return;
}


