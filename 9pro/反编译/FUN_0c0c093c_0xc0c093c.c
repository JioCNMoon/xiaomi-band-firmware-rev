// FUN_0c0c093c @ 0xc0c093c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0c093c(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int unaff_r4;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  int *unaff_r7;
  byte *pbVar12;
  uint uVar13;
  int unaff_r10;
  uint uVar14;
  uint uVar15;
  undefined8 uVar16;
  
  uVar13 = 0x75bcd15;
  uVar15 = 0x75bcd15;
  uVar1 = 0x75bcd15;
  uVar14 = 0x75bcd15;
  pbVar4 = (byte *)((param_4 & 0xfffffff0) + unaff_r10);
  pbVar12 = pbVar4 + param_2 * ((int)param_4 >> 4);
  do {
    iVar10 = *(int *)pbVar12;
    unaff_r7[1] = *(int *)(pbVar12 + 4);
    iVar9 = *(int *)(pbVar12 + 8);
    *unaff_r7 = *(int *)(pbVar12 + 0xc);
    pbVar12 = pbVar12 + 0x10;
    uVar14 = ((uint)(iVar10 * 0x239b961b) >> 0x11 | iVar10 * -0x34f28000) * -0x54f16877 ^ uVar14;
    uVar14 = (uVar1 + (uVar14 >> 0xd | uVar14 << 0x13)) * 5 + 0x561ccd1b;
    uVar1 = _FUN_0c0c0af0 * ((uint)(unaff_r7[1] * -0x54f16877) >> 0x10 | unaff_r7[1] * -0x68770000)
            ^ uVar1;
    uVar1 = (uVar15 + (uVar1 >> 0xf | uVar1 << 0x11)) * 5 + 0xbcaa747;
    uVar15 = ((uint)(_FUN_0c0c0af0 * iVar9) >> 0xf | _FUN_0c0c0af0 * iVar9 * 0x20000) * -0x5e1c746d
             ^ uVar15;
    uVar15 = (uVar13 + (uVar15 >> 0x11 | uVar15 << 0xf)) * 5 + 0x96cd1c35;
    uVar13 = ((uint)(*unaff_r7 * -0x5e1c746d) >> 0xe | *unaff_r7 * 0x2e4c0000) * 0x239b961b ^ uVar13
    ;
    uVar13 = (uVar14 + (uVar13 >> 0x13 | uVar13 << 0xd)) * 5 + 0x32ac3b17;
  } while (pbVar4 != pbVar12);
  switch(param_4 & 0xf) {
  case 1:
    uVar3 = 0;
    goto code_r0x0c0c0d56;
  case 2:
    uVar3 = 0;
    goto lv_gpu_load_vgbuf;
  case 3:
    uVar3 = 0;
    goto code_r0x0c0c0d4a;
  case 4:
    goto code_r0x0c0c0d46;
  case 5:
    uVar3 = 0;
    goto code_r0x0c0c0d34;
  case 6:
    uVar3 = 0;
    goto code_r0x0c0c0d2e;
  case 7:
    uVar3 = 0;
    goto code_r0x0c0c0d28;
  case 8:
    goto code_r0x0c0c0d24;
  case 9:
    uVar3 = 0;
    goto code_r0x0c0c0d10;
  case 10:
    uVar3 = 0;
    goto code_r0x0c0c0d0a;
  case 0xb:
    uVar3 = 0;
    goto code_r0x0c0c0d04;
  case 0xc:
    goto code_r0x0c0c0d00;
  case 0xd:
    uVar3 = 0;
    goto code_r0x0c0c0cec;
  case 0xe:
    uVar3 = 0;
    break;
  case 0xf:
    uVar3 = (uint)pbVar4[0xe] << 0x10;
    break;
  default:
    goto LAB_0c0c0d6a;
  }
  uVar3 = uVar3 | (uint)pbVar4[0xd] << 8;
code_r0x0c0c0cec:
  uVar13 = uVar13 ^ ((pbVar4[0xc] ^ uVar3) * -0x5e1c746d >> 0xe | (pbVar4[0xc] ^ uVar3) * 0x2e4c0000
                    ) * 0x239b961b;
code_r0x0c0c0d00:
  uVar3 = (uint)pbVar4[0xb] << 0x18;
code_r0x0c0c0d04:
  uVar3 = uVar3 | (uint)pbVar4[10] << 0x10;
code_r0x0c0c0d0a:
  uVar3 = uVar3 ^ (uint)pbVar4[9] << 8;
code_r0x0c0c0d10:
  uVar3 = _FUN_0c0c0af0 * (pbVar4[8] ^ uVar3);
  uVar15 = uVar15 ^ (uVar3 >> 0xf | uVar3 * 0x20000) * -0x5e1c746d;
code_r0x0c0c0d24:
  uVar3 = (uint)pbVar4[7] << 0x18;
code_r0x0c0c0d28:
  uVar3 = uVar3 | (uint)pbVar4[6] << 0x10;
code_r0x0c0c0d2e:
  uVar3 = uVar3 ^ (uint)pbVar4[5] << 8;
code_r0x0c0c0d34:
  uVar1 = uVar1 ^ _FUN_0c0c0af0 *
                  ((uVar3 ^ pbVar4[4]) * -0x54f16877 >> 0x10 | (uVar3 ^ pbVar4[4]) * -0x68770000);
code_r0x0c0c0d46:
  uVar3 = (uint)pbVar4[3] << 0x18;
code_r0x0c0c0d4a:
  uVar3 = uVar3 | (uint)pbVar4[2] << 0x10;
lv_gpu_load_vgbuf:
  uVar3 = uVar3 ^ (uint)pbVar4[1] << 8;
code_r0x0c0c0d56:
  uVar14 = uVar14 ^ ((*pbVar4 ^ uVar3) * 0x239b961b >> 0x11 | (*pbVar4 ^ uVar3) * -0x34f28000) *
                    -0x54f16877;
LAB_0c0c0d6a:
  iVar9 = (param_4 ^ uVar13) + (param_4 ^ uVar14) + (param_4 ^ uVar1) + (param_4 ^ uVar15);
  iVar5 = (param_4 ^ uVar1) + iVar9;
  iVar10 = FUN_0c0be6b0(iVar9,(param_4 ^ uVar13) + iVar9,iVar5);
  iVar5 = FUN_0c0be6b0(iVar5);
  uVar16 = FUN_0c0be6b0((param_4 ^ uVar15) + iVar9);
  iVar9 = FUN_0c0be6b0((int)((ulonglong)uVar16 >> 0x20));
  iVar10 = iVar10 + iVar5 + (int)uVar16 + iVar9;
  unaff_r7[0xb] = iVar5 + iVar10;
  unaff_r7[10] = iVar10;
  iVar5 = *(int *)(unaff_r4 + 0x2ec);
  unaff_r7[0xd] = iVar9 + iVar10;
  unaff_r7[0xc] = (int)uVar16 + iVar10;
  puVar6 = (undefined1 *)(unaff_r10 + iVar5);
  *(undefined1 *)(unaff_r10 + iVar5) = 0x2d;
  puVar6[0x24] = 0;
  puVar6[0x23] = 0x2e;
  puVar6[0x22] = 0x2e;
  puVar7 = puVar6 + 0x20;
  puVar6[0x21] = 0x2e;
  puVar2 = (uint *)(unaff_r7 + 0xe);
  do {
    puVar2 = puVar2 + -1;
    uVar1 = *puVar2;
    puVar11 = puVar7 + -8;
    puVar8 = puVar7;
    do {
      uVar13 = uVar1 & 0xf;
      uVar1 = uVar1 >> 4;
      puVar7 = puVar8 + -1;
      *puVar8 = *(undefined1 *)(uVar13 + 0x2c6385fc);
      puVar8 = puVar7;
    } while (puVar7 != puVar11);
  } while (puVar7 != puVar6);
  *(int *)(unaff_r4 + 0x2d0) = unaff_r10;
  return;
}


