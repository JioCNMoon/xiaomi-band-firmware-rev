// FUN_0c31db64 @ 0xc31db64  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c31db64(undefined4 *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined4 uStack_68;
  int iStack_64;
  uint uStack_60;
  int iStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_34;
  ushort uStack_30;
  ushort uStack_2e;
  ushort uStack_2c;
  
  piVar13 = (int *)*param_1;
  uVar14 = piVar13[4];
  iVar8 = *(int *)*piVar13;
  iStack_44 = ((int *)*piVar13)[1];
  uStack_3c = uVar14 & 4;
  FUN_0c320318(iVar8);
  uVar9 = *(byte *)(iVar8 + 0x17b) & 2;
  if (((int)((uint)*(byte *)(iVar8 + 0x17b) << 0x1d) < 0) || (*(short *)(iVar8 + 0x174) != 0)) {
    uVar9 = uVar9 | 1;
  }
  if (*(char *)(iVar8 + 0x17c) == '\x10') {
    uVar10 = (uVar9 | 4) ^ uVar14;
    if ((uVar10 & 2) != 0) {
      bVar19 = true;
      bVar1 = true;
      if ((uVar14 & 2) != 0) goto LAB_0c31df14;
LAB_0c31dc6a:
      bVar19 = bVar1;
      uStack_40 = uVar9 & 1;
      FUN_0c320404(iVar8,1,0xffffffff);
      goto LAB_0c31dc7e;
    }
    uStack_40 = 0;
LAB_0c31dc88:
    if (-1 < piVar13[5] << 0x1d) {
      FUN_0c320190(iVar8,0,100000);
      goto joined_r0x0c31dc9e;
    }
  }
  else {
    uVar10 = uVar14 ^ uVar9;
    if ((uVar10 & 2) == 0) {
      uStack_40 = 0;
    }
    else {
      bVar19 = false;
      bVar1 = bVar19;
      if ((uVar14 & 2) == 0) goto LAB_0c31dc6a;
LAB_0c31df14:
      FUN_0c3203cc(iVar8);
      uStack_40 = 0;
LAB_0c31dc7e:
      uVar10 = uVar10 & 0xfffffffd;
      if (bVar19) goto LAB_0c31dc88;
    }
  }
  FUN_0c320190(iVar8,0,0xffffffff);
joined_r0x0c31dc9e:
  if (uStack_3c == 0) {
    uStack_48 = 0xffffffff;
    uVar17 = 0;
  }
  else {
    uVar17 = uVar9 & 1;
    uStack_48 = 100000;
  }
  if ((int)(uVar10 << 0x19) < 0) {
    uVar17 = 2;
    uVar10 = uVar10 & 0xffffffbf;
  }
  if (uStack_40 != 0) {
    iVar15 = FUN_0c319f98(&uStack_34,uStack_48,*(undefined4 *)(iVar8 + 0x318),100000);
    if ((iVar15 == 0) || (iVar15 = FUN_0c31a998(uStack_34), iVar15 != 0)) {
      if (uVar17 == 1) {
        uVar17 = 0;
        uStack_40 = 2;
      }
    }
    else {
      uStack_40 = 0;
    }
  }
  if ((int)(uVar10 << 0x1d) < 0) {
    if (uStack_3c == 0) {
      FUN_0c320120(iVar8);
    }
    else {
      FUN_0c320390();
    }
    uVar10 = uVar10 & 0xfffffffb;
  }
  if ((uVar10 & 1) == 0) {
    uVar9 = 0;
    goto LAB_0c31dcac;
  }
  if ((uVar9 & 1) == 0) {
    uVar2 = 0xffff;
    if (uStack_3c == 0) {
      uVar2 = 0xff;
    }
    bVar19 = (uVar14 & 0x20) == 0;
    if (!bVar19) {
      uVar10 = uVar10 & 0xffffffdf;
    }
    uVar9 = 0;
    FUN_0c3285f8(iVar8,uVar2,bVar19);
  }
  else {
    if (uStack_40 != 0) goto LAB_0c31df2e;
    if (uStack_3c == 0) {
      puVar7 = (undefined1 *)param_1[4];
      if (puVar7 == (undefined1 *)0x0) {
        uVar17 = 2;
        uVar9 = 1;
      }
      else {
        uStack_34 = (uint)(CONCAT12(*puVar7,(short)uStack_34) & 0xffff00);
        uStack_30 = (ushort)(byte)puVar7[1];
        uStack_2e = (ushort)(byte)puVar7[2];
        uStack_2c = (ushort)(byte)puVar7[1];
        uStack_50 = uStack_3c;
        FUN_0c320090(iVar8,&uStack_34,1,0);
        uVar9 = 0;
      }
    }
    else {
      FUN_0c320158(iVar8);
      uVar9 = uStack_40;
    }
  }
  do {
    uVar10 = uVar10 & 0xfffffffe;
LAB_0c31dcac:
    FUN_0c320190(iVar8,uVar17,uStack_48);
    if ((int)(uVar10 << 0x1b) < 0) {
      if ((uVar14 & 2) == 0) {
        uVar14 = uVar14 & 0xffffffef;
      }
      else {
        FUN_0c328560(iVar8);
      }
      uVar10 = uVar10 & 0xffffffef;
    }
    if ((int)(uVar10 << 0x1a) < 0) {
      if ((uVar14 & 1) == 0) {
        uVar14 = uVar14 & 0xffffffdf;
      }
      else if (uStack_40 != 2) {
        FUN_0c328688(iVar8);
      }
      uVar10 = uVar10 & 0xffffffdf;
    }
    uVar5 = uStack_3c;
    if (uStack_3c != 0) {
      FUN_0c32857c(iVar8);
    }
    if (uVar10 != 0) {
      FUN_0c31bab8(iVar8,0x2cbf6b04);
      goto LAB_0c31dfb8;
    }
    FUN_0c32830c(iVar8,1,0,0xffffffff);
    FUN_0c32830c(iVar8,0,0x2cd9ec4c,6);
    uVar10 = 0;
    if (uVar9 == 0) {
      if (uStack_40 == 2) {
        uVar10 = 0;
      }
      else {
        uVar10 = FUN_0c3285c8(iVar8);
      }
    }
    iVar15 = iVar8;
    if (*(int *)(iVar8 + 0xa4) << 0x19 < 0) goto LAB_0c31de2e;
    FUN_0c3273c4(iVar8);
    FUN_0c320f78(iVar8,iStack_44);
    while (uVar5 = *(byte *)(iStack_44 + 0x19) & 2,
          -1 < (int)((uint)*(byte *)(iStack_44 + 0x19) << 0x1d)) {
      if (uVar9 == 0) goto LAB_0c31dd56;
      iVar15 = FUN_0c31bab8(iVar8,0x2cbf6b30);
LAB_0c31de2e:
      FUN_0c31bbb0(iVar15,0x2cbf6a9c);
    }
    if ((uVar9 == 0) && ((uStack_40 != 2 || ((uVar14 & 1) != 0)))) {
      uVar5 = uVar5 | 1;
    }
LAB_0c31dd56:
    uVar4 = *(uint *)(iVar8 + 0xa8);
    if ((uVar14 & 0x40) != 0) {
      uVar5 = uVar5 | 0x40;
    }
    if (*(char *)(iStack_44 + 0x18) == '\x10') {
      uVar5 = uVar5 | 4;
    }
    uVar5 = (int)(uVar4 << 0x1f) >> 0x1f & 0x10U | uVar5;
    uVar6 = uVar4 & 0x20000;
    if (uStack_40 == 2) {
      if ((uVar14 & 0x20) == 0) {
        if (uVar6 == 0) goto LAB_0c31dd8a;
      }
      else if (uVar6 == 0) {
        uVar5 = uVar5 | 0x20;
        goto LAB_0c31dd8a;
      }
    }
    else {
      if (uVar6 != 0) break;
LAB_0c31dd8a:
      if ((-1 < (int)(uVar4 << 7)) || (*(int *)(iVar8 + 0xa4) << 0x18 < 0)) goto LAB_0c31dd96;
      if (uStack_40 != 2) break;
    }
    FUN_0c31bab8(iVar8,0x2cbf6b54);
LAB_0c31df2e:
    uStack_40 = 2;
    uVar9 = 0;
  } while( true );
  uVar5 = uVar5 | 0x20;
LAB_0c31dd96:
  if (uVar14 == uVar5) {
    iVar15 = param_1[1];
    iVar18 = param_1[2];
    if (uStack_3c != 0) {
      iVar18 = iVar18 << 1;
    }
    if (iVar18 < 0) {
      iVar15 = (1 - piVar13[3]) * iVar18 + iVar15;
    }
    param_1[6] = iVar15;
    param_1[7] = iVar18;
    if (uVar9 != 0) {
      uVar2 = FUN_0c31be7c(iVar8,iStack_44);
      uVar2 = FUN_0c31c03c(iVar8,uVar2);
      param_1[5] = uVar2;
      uVar9 = FUN_0c31be1c(piVar13,0xc31cba5,param_1);
      param_1[5] = 0;
      FUN_0c31c09c(iVar8,uVar2);
      return uVar9;
    }
    if (uStack_40 == 2) {
      uVar2 = FUN_0c31be7c(iVar8,iStack_44);
      uVar2 = FUN_0c31c03c(iVar8,uVar2);
      param_1[5] = uVar2;
      uVar9 = FUN_0c31be1c(piVar13,0xc31cdf5,param_1);
      param_1[5] = 0;
      FUN_0c31c09c(iVar8,uVar2);
      return uVar9;
    }
    iVar16 = uVar10 - 1;
    if (-1 < iVar16) {
      iVar11 = piVar13[3];
      while (iVar11 != 0) {
        do {
          FUN_0c31c478(iVar8,iVar15);
          iVar11 = iVar11 + -1;
          iVar15 = iVar15 + iVar18;
        } while (iVar11 != 0);
        bVar19 = iVar16 == 0;
        iVar16 = iVar16 + -1;
        if (bVar19) {
          return 1;
        }
        iVar15 = param_1[6];
        iVar11 = piVar13[3];
      }
    }
    return 1;
  }
LAB_0c31dfb8:
  uVar2 = 0xc31dfc1;
  FUN_0c31bab8(iVar8,0x2cbf6b7c);
  piVar12 = *(int **)(uVar5 + 8);
  puVar3 = (undefined4 *)*piVar12;
  iVar8 = piVar12[1];
  iStack_64 = piVar12[3];
  uStack_60 = piVar12[4];
  iStack_5c = piVar12[5];
  uVar9 = uStack_60 >> 0x10;
  uStack_68 = *(undefined4 *)(iStack_5c + 0x34);
  piStack_58 = piVar13;
  uStack_54 = uVar2;
  if ((iVar8 == 3) && (iVar8 = puVar3[8], iVar8 == 0)) {
    iVar8 = *(int *)(**(int **)*puVar3 + 0x318);
    uVar20 = FUN_0c31a998(iVar8);
    if ((int)uVar20 != 0) {
      if ((iVar8 < 100000) &&
         ((iVar8 == 0 ||
          (iVar15 = iVar8 * 0xb + 2,
          iVar15 = FUN_0c31a998(iVar15 / 5,(int)((ulonglong)uVar20 >> 0x20),iVar15 * 0x66666667),
          iVar15 == 0)))) {
        puVar3[8] = 1;
        goto code_r0x0c31e01c;
      }
      puVar3[8] = 3;
      uVar2 = FUN_0c31a040(iVar8);
      iVar8 = puVar3[8];
      puVar3[9] = uVar2;
      goto LAB_0c31dfe4;
    }
    puVar3[8] = 4;
code_r0x0c31e092:
    uVar9 = uVar9 * 0x101;
  }
  else {
LAB_0c31dfe4:
    switch(iVar8) {
    case 1:
code_r0x0c31e01c:
      uVar9 = (uint)*(ushort *)(uVar9 * 2 + 0x2cd9e91c);
    case 2:
      break;
    case 3:
      uVar9 = FUN_0c31aaf0(uVar9 * 0x101,puVar3[9]);
      break;
    case 4:
      goto code_r0x0c31e092;
    default:
      puVar3 = *(undefined4 **)*puVar3;
      FUN_0c31bab8(*puVar3,0x2cbf6ba4);
      *(short *)(puVar3 + 0xd) = (short)&uStack_68;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar15 = 0xff - (uVar5 + 0x10);
  iVar8 = (uVar5 + 0x10) * uVar9;
  if (iStack_4c != 2) {
    uVar14 = iVar15 * (uint)*(ushort *)(uStack_50 * 2 + 0x2cd9e91c) + iVar8;
    uVar9 = uVar14 >> 0xf;
    return ((uint)*(ushort *)(uVar9 * 2 + 0x2cd9e51c) +
           ((uint)*(byte *)(uVar9 + 0x2cd9e31c) * (uVar14 & 0x7fff) >> 0xc)) * 0x10000 >> 0x18;
  }
  uVar9 = (iVar15 * uStack_50 + iVar8) * 0x101;
  return uVar9 + 0x8000 + (uVar9 >> 0x10) >> 0x10;
}


