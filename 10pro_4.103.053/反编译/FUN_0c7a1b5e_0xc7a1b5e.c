// FUN_0c7a1b5e @ 0xc7a1b5e  (thumb)

void FUN_0c7a1b5e(uint param_1)

{
  short sVar1;
  undefined1 uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int unaff_r5;
  undefined4 uVar10;
  int unaff_r6;
  undefined4 uVar11;
  undefined4 *unaff_r7;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uVar15;
  uint unaff_r10;
  undefined4 uVar16;
  uint uVar17;
  undefined4 unaff_r11;
  undefined8 uVar18;
  
  uVar9 = *unaff_r7;
  uVar10 = unaff_r7[1];
  uVar11 = unaff_r7[2];
  uVar12 = unaff_r7[3];
  uVar13 = unaff_r7[4];
  uVar14 = unaff_r7[5];
  uVar16 = unaff_r7[6];
  if (unaff_r5 == 0) {
    return;
  }
  unaff_r7[7] = unaff_r7[7];
  unaff_r7[6] = unaff_r11;
  unaff_r7[5] = uVar16;
  unaff_r7[4] = uVar14;
  unaff_r7[3] = uVar13;
  unaff_r7[2] = uVar12;
  unaff_r7[1] = uVar11;
  *unaff_r7 = uVar10;
  unaff_r7[-1] = uVar9;
  if (unaff_r6 == 0) {
    return;
  }
  if (0x53 < param_1) {
    return;
  }
  iVar4 = FUN_0c7981ec(param_1);
  if (iVar4 == 0) {
    unaff_r7[-0xe] = 0x2cde2bf8;
    FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
    return;
  }
  unaff_r7[-4] = 0;
  unaff_r7[-8] = 0;
  unaff_r7[-7] = 0;
  unaff_r7[-6] = 0;
  unaff_r7[-5] = 0;
  *(undefined4 *)((int)unaff_r7 + -0xd) = 0;
  iVar5 = FUN_0c7981ec(param_1);
  if (iVar5 == 0) {
    unaff_r7[-0xe] = 0x2cde2c14;
    FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
    *(undefined8 *)(unaff_r7 + -10) = 0;
    uVar8 = (uint)*(byte *)(iVar4 + 0x15);
    puVar6 = *(undefined4 **)(iVar4 + 0x24);
    uVar7 = 0;
    uVar15 = 0;
    goto LAB_0c7a16fc;
  }
  uVar17 = *(uint *)(iVar5 + 0x10);
  uVar18 = FUN_0ca9d35c((float)unaff_r10 / (float)uVar17);
  uVar7 = unaff_r10 / uVar17;
  uVar2 = *(undefined1 *)(iVar5 + 0x14);
  *(undefined8 *)(unaff_r7 + -10) = uVar18;
  puVar6 = *(undefined4 **)(iVar4 + 0x24);
  uVar8 = (uint)*(byte *)(iVar4 + 0x15);
  switch(uVar2) {
  case 1:
  case 3:
    *(short *)(unaff_r7 + -8) = (short)(unaff_r10 / 0xe10);
    uVar15 = unaff_r10 % 0x3c;
    *(short *)((int)unaff_r7 + -0x1e) = (short)((unaff_r10 % 0xe10) / 0x3c);
    break;
  case 2:
    uVar15 = unaff_r10 % 1000;
    unaff_r7[-8] = unaff_r10 / 1000;
    if (puVar6 != (undefined4 *)0x0) {
LAB_0c7a1682:
      uVar9 = *puVar6;
      uVar10 = puVar6[1];
      unaff_r7[-0xc] = uVar8;
      unaff_r7[-0xb] = uVar7;
      puVar6 = (undefined4 *)FUN_0ca41990(uVar9,uVar10);
      uVar8 = unaff_r7[-0xc];
      uVar7 = unaff_r7[-0xb];
    }
    goto LAB_0c7a1694;
  default:
    if (puVar6 != (undefined4 *)0x0) {
      uVar15 = 0;
      goto LAB_0c7a1682;
    }
    uVar15 = 0;
LAB_0c7a1694:
    if ((unaff_r10 - uVar17 * uVar7 & 0xffff) == 0) {
      if (puVar6 != (undefined4 *)0x0) {
        *(undefined8 *)(unaff_r7 + -0xe) = *(undefined8 *)(unaff_r7 + -10);
        FUN_0ca46938();
        return;
      }
      unaff_r7[-0xe] = 0x2cde2bf8;
      unaff_r7[-0xd] = param_1;
      FUN_0ca4ef40(3,0,0x2cc98d44,0x2cc966e4);
      return;
    }
    goto LAB_0c7a1712;
  case 10:
    uVar15 = 0;
  }
LAB_0c7a16fc:
  if (puVar6 != (undefined4 *)0x0) {
    uVar9 = *puVar6;
    uVar10 = puVar6[1];
    unaff_r7[-0xb] = uVar8;
    puVar6 = (undefined4 *)FUN_0ca41990(uVar9,uVar10,uVar7);
    uVar8 = unaff_r7[-0xb];
LAB_0c7a1712:
    switch(uVar8) {
    case 1:
      if (puVar6 != (undefined4 *)0x0) {
        *(undefined8 *)(unaff_r7 + -0xe) = *(undefined8 *)(unaff_r7 + -10);
        FUN_0ca46938();
        return;
      }
      break;
    case 2:
      if (puVar6 != (undefined4 *)0x0) {
        *(undefined8 *)(unaff_r7 + -0xe) = *(undefined8 *)(unaff_r7 + -10);
        FUN_0ca46938();
        return;
      }
img_recolor:
      unaff_r7[-0xe] = 0x2cde2bf8;
      unaff_r7[-0xd] = param_1;
      FUN_0ca4ef40(3,0,0x2cc98d94,0x2cc966e4);
      return;
    case 3:
img_recolor_opa:
      unaff_r7[-0xe] = uVar15;
      FUN_0ca46938();
      return;
    case 4:
line_width:
      sVar1 = *(short *)(unaff_r7 + -8);
      sVar3 = *(short *)((int)unaff_r7 + -0x1e);
      uVar9 = FUN_0ca41990(0x2cc8f584,0x2cc8f598,sVar1);
      FUN_0ca46938(unaff_r7 + -0x14,0x20,uVar9,sVar1);
      uVar9 = FUN_0ca41990(uRam2cddd324,uRam2cddd328,sVar3);
      FUN_0ca46938(unaff_r7 + -0x1c,0x20,uVar9,sVar3);
      uVar9 = uRam2cdc3ec4;
      unaff_r7[-10] = uRam2cdc3ec4;
      if (sVar1 == 0) {
        FUN_0ca46938();
        return;
      }
      if (sVar3 != 0) {
        FUN_0ca41974(uVar9);
        unaff_r7[-0x1e] = unaff_r7 + -0x1c;
        FUN_0ca46938();
        return;
      }
      FUN_0ca46938();
      return;
    case 5:
line_dash_width:
      unaff_r7[-0xe] = uVar15 & 0xff;
      FUN_0ca46938();
      return;
    case 6:
line_dash_gap:
      FUN_0c7782f4(unaff_r10 & 0xff);
      FUN_0ca46938();
      return;
    default:
      if (puVar6 != (undefined4 *)0x0) {
        *(undefined8 *)(unaff_r7 + -0xe) = *(undefined8 *)(unaff_r7 + -10);
        FUN_0ca46938();
        return;
      }
LAB_0c7a18f4:
      unaff_r7[-0xe] = 0x2cde2bf8;
      unaff_r7[-0xd] = param_1;
      FUN_0ca4ef40(3,0,0x2cc98dc4,0x2cc966e4);
      return;
    }
shadow_opa:
    unaff_r7[-0xe] = 0x2cde2bf8;
    unaff_r7[-0xd] = param_1;
    FUN_0ca4ef40(3,0,0x2cc98d6c,0x2cc966e4);
    return;
  }
  switch(uVar8) {
  case 1:
    goto shadow_opa;
  case 2:
    goto img_recolor;
  case 3:
    goto img_recolor_opa;
  case 4:
    goto line_width;
  case 5:
    goto line_dash_width;
  case 6:
    goto line_dash_gap;
  default:
    goto LAB_0c7a18f4;
  }
}


