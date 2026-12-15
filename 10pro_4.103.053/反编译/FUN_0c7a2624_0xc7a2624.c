// FUN_0c7a2624 @ 0xc7a2624  (thumb)

void FUN_0c7a2624(void)

{
  short sVar1;
  undefined1 uVar2;
  short sVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int *piVar11;
  int *unaff_r4;
  int *piVar12;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined8 uVar16;
  
  piVar12 = unaff_r4 + 2;
  piVar11 = (int *)((int)piVar12 + *unaff_r4 * 0x12);
  if (*unaff_r4 * 0x12 == 0) {
LAB_0c7a26ae:
    FUN_0ca4ef40(3,0,0x2cc99160,0x2cc966e4);
    return;
  }
LAB_0c7a263c:
  if (*piVar12 != 0x17) goto LAB_0c7a2636;
  iVar7 = FUN_0c7981ec();
  if (iVar7 == 0) {
    FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
    uVar13 = 0;
  }
  else {
    uVar13 = *(uint *)(iVar7 + 0xc);
  }
  uVar8 = *(uint *)((int)piVar12 + 6);
  if (((*(uint *)((int)piVar12 + 6) == 0) && (uVar8 = uVar13, *piVar12 == 10)) &&
     (uVar13 = FUN_0c5f480c(), uVar13 != 0)) {
    uVar8 = uVar13;
  }
  if (unaff_r5 == 0) {
    return;
  }
  unaff_r7[0xb] = unaff_r7[0xb];
  unaff_r7[10] = unaff_r7[10];
  unaff_r7[9] = unaff_r7[9];
  unaff_r7[8] = unaff_r7[8];
  unaff_r7[7] = unaff_r7[7];
  unaff_r7[6] = unaff_r7[6];
  unaff_r7[5] = unaff_r7[5];
  unaff_r7[4] = unaff_r7[4];
  unaff_r7[3] = unaff_r7[3];
  if (unaff_r6 == 0) {
    return;
  }
  iVar7 = FUN_0c7981ec(0x16);
  if (iVar7 == 0) {
    unaff_r7[-10] = 0x2cde2bf8;
    FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
    return;
  }
  *unaff_r7 = 0;
  unaff_r7[-4] = 0;
  unaff_r7[-3] = 0;
  unaff_r7[-2] = 0;
  unaff_r7[-1] = 0;
  *(undefined4 *)((int)unaff_r7 + 3) = 0;
  iVar4 = FUN_0c7981ec(0x16);
  if (iVar4 == 0) {
    unaff_r7[-10] = 0x2cde2c14;
    FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
    *(undefined8 *)(unaff_r7 + -6) = 0;
    uVar10 = (uint)*(byte *)(iVar7 + 0x15);
    puVar5 = *(undefined4 **)(iVar7 + 0x24);
    uVar13 = 0;
    uVar14 = 0;
    goto LAB_0c7a16fc;
  }
  uVar15 = *(uint *)(iVar4 + 0x10);
  uVar16 = FUN_0ca9d35c((float)uVar8 / (float)uVar15);
  uVar13 = uVar8 / uVar15;
  uVar2 = *(undefined1 *)(iVar4 + 0x14);
  *(undefined8 *)(unaff_r7 + -6) = uVar16;
  puVar5 = *(undefined4 **)(iVar7 + 0x24);
  uVar10 = (uint)*(byte *)(iVar7 + 0x15);
  switch(uVar2) {
  case 1:
  case 3:
    *(short *)(unaff_r7 + -4) = (short)(uVar8 / 0xe10);
    uVar14 = uVar8 % 0x3c;
    *(short *)((int)unaff_r7 + -0xe) = (short)((uVar8 % 0xe10) / 0x3c);
    break;
  case 2:
    uVar14 = uVar8 % 1000;
    unaff_r7[-4] = uVar8 / 1000;
    if (puVar5 != (undefined4 *)0x0) {
LAB_0c7a1682:
      uVar6 = *puVar5;
      uVar9 = puVar5[1];
      unaff_r7[-8] = uVar10;
      unaff_r7[-7] = uVar13;
      puVar5 = (undefined4 *)FUN_0ca41990(uVar6,uVar9);
      uVar10 = unaff_r7[-8];
      uVar13 = unaff_r7[-7];
    }
    goto LAB_0c7a1694;
  default:
    if (puVar5 != (undefined4 *)0x0) {
      uVar14 = 0;
      goto LAB_0c7a1682;
    }
    uVar14 = 0;
LAB_0c7a1694:
    if ((uVar8 - uVar15 * uVar13 & 0xffff) == 0) {
      if (puVar5 != (undefined4 *)0x0) {
        *(undefined8 *)(unaff_r7 + -10) = *(undefined8 *)(unaff_r7 + -6);
        FUN_0ca46938();
        return;
      }
      unaff_r7[-10] = 0x2cde2bf8;
      unaff_r7[-9] = 0x16;
      FUN_0ca4ef40(3,0,0x2cc98d44,0x2cc966e4);
      return;
    }
    goto LAB_0c7a1712;
  case 10:
    uVar14 = 0;
  }
LAB_0c7a16fc:
  if (puVar5 != (undefined4 *)0x0) {
    uVar6 = *puVar5;
    uVar9 = puVar5[1];
    unaff_r7[-7] = uVar10;
    puVar5 = (undefined4 *)FUN_0ca41990(uVar6,uVar9,uVar13);
    uVar10 = unaff_r7[-7];
LAB_0c7a1712:
    switch(uVar10) {
    case 1:
      if (puVar5 != (undefined4 *)0x0) {
        *(undefined8 *)(unaff_r7 + -10) = *(undefined8 *)(unaff_r7 + -6);
        FUN_0ca46938();
        return;
      }
      break;
    case 2:
      if (puVar5 != (undefined4 *)0x0) {
        *(undefined8 *)(unaff_r7 + -10) = *(undefined8 *)(unaff_r7 + -6);
        FUN_0ca46938();
        return;
      }
img_recolor:
      unaff_r7[-10] = 0x2cde2bf8;
      unaff_r7[-9] = 0x16;
      FUN_0ca4ef40(3,0,0x2cc98d94,0x2cc966e4);
      return;
    case 3:
img_recolor_opa:
      unaff_r7[-10] = uVar14;
      FUN_0ca46938();
      return;
    case 4:
line_width:
      sVar1 = *(short *)(unaff_r7 + -4);
      sVar3 = *(short *)((int)unaff_r7 + -0xe);
      uVar6 = FUN_0ca41990(0x2cc8f584,0x2cc8f598,sVar1);
      FUN_0ca46938(unaff_r7 + -0x10,0x20,uVar6,sVar1);
      uVar6 = FUN_0ca41990(uRam2cddd324,uRam2cddd328,sVar3);
      FUN_0ca46938(unaff_r7 + -0x18,0x20,uVar6,sVar3);
      uVar6 = uRam2cdc3ec4;
      unaff_r7[-6] = uRam2cdc3ec4;
      if (sVar1 == 0) {
        FUN_0ca46938();
        return;
      }
      if (sVar3 != 0) {
        FUN_0ca41974(uVar6);
        unaff_r7[-0x1a] = unaff_r7 + -0x18;
        FUN_0ca46938();
        return;
      }
      FUN_0ca46938();
      return;
    case 5:
line_dash_width:
      unaff_r7[-10] = uVar14 & 0xff;
      FUN_0ca46938();
      return;
    case 6:
line_dash_gap:
      FUN_0c7782f4(uVar8 & 0xff);
      FUN_0ca46938();
      return;
    default:
      if (puVar5 != (undefined4 *)0x0) {
        *(undefined8 *)(unaff_r7 + -10) = *(undefined8 *)(unaff_r7 + -6);
        FUN_0ca46938();
        return;
      }
LAB_0c7a18f4:
      unaff_r7[-10] = 0x2cde2bf8;
      unaff_r7[-9] = 0x16;
      FUN_0ca4ef40(3,0,0x2cc98dc4,0x2cc966e4);
      return;
    }
shadow_opa:
    unaff_r7[-10] = 0x2cde2bf8;
    unaff_r7[-9] = 0x16;
    FUN_0ca4ef40(3,0,0x2cc98d6c,0x2cc966e4);
    return;
  }
  switch(uVar10) {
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
LAB_0c7a2636:
  piVar12 = (int *)((int)piVar12 + 0x12);
  if (piVar12 == piVar11) goto LAB_0c7a26ae;
  goto LAB_0c7a263c;
}


