// FUN_0c1d5ea8 @ 0xc1d5ea8  (thumb)

int FUN_0c1d5ea8(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_r3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r5;
  undefined4 uVar7;
  undefined4 *unaff_r6;
  undefined4 uVar8;
  uint *puVar9;
  int unaff_r7;
  undefined4 uVar10;
  uint uVar11;
  int *piVar12;
  undefined4 uVar13;
  bool bVar14;
  
  uVar3 = *(undefined4 *)(unaff_r5 + 8);
  uVar1 = *unaff_r6;
  uVar5 = *(undefined4 *)(unaff_r7 + 0x4c);
  uVar7 = *(undefined4 *)(unaff_r7 + 0x50);
  uVar8 = *(undefined4 *)(unaff_r7 + 0x54);
  uVar10 = *(undefined4 *)(unaff_r7 + 0x58);
  uVar11 = *(uint *)(unaff_r7 + 0x5c);
  piVar12 = *(int **)(unaff_r7 + 0x60);
  uVar13 = *(undefined4 *)(unaff_r7 + 0x6c);
  *(undefined4 *)(unaff_r7 + 0x6c) = in_r3;
  *(int *)(unaff_r7 + 0x68) = unaff_r5 + 0xc;
  *(undefined4 *)(unaff_r7 + 100) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x60) = uVar13;
  *(int **)(unaff_r7 + 0x5c) = piVar12;
  *(uint *)(unaff_r7 + 0x58) = uVar11;
  *(undefined4 *)(unaff_r7 + 0x54) = uVar10;
  *(undefined4 *)(unaff_r7 + 0x50) = uVar8;
  *(undefined4 *)(unaff_r7 + 0x4c) = uVar7;
  *(undefined4 *)(unaff_r7 + 0x48) = uVar5;
  iVar6 = *(int *)(unaff_r7 + 100);
  *(int *)(unaff_r7 + -0x3c) = unaff_r7 + 0x68;
  iVar2 = FUN_0ca0f2e0(uVar1,unaff_r7 + -0x38,unaff_r7 + -0x34);
  iVar4 = iVar2;
  if (iVar2 < 0) goto LAB_0ca27d60;
  if (iVar6 == 0x30c) {
    uVar1 = *(undefined4 *)(unaff_r7 + -0x38);
    *(undefined1 *)(*(int *)(unaff_r7 + -0x34) + 4) = 0;
    FUN_0ca0f3b8(uVar1);
    return iVar2;
  }
  if (iVar6 == 0x318) {
    **(uint **)(unaff_r7 + 0x68) = (uint)*(byte *)(*(int *)(unaff_r7 + -0x34) + 4);
    FUN_0ca0f3b8(*(undefined4 *)(unaff_r7 + -0x38));
    return iVar2;
  }
  if (iVar6 == 0x30b) {
    uVar1 = *(undefined4 *)(unaff_r7 + -0x38);
    *(undefined1 *)(*(int *)(unaff_r7 + -0x34) + 4) = 1;
    FUN_0ca0f3b8(uVar1);
    return iVar2;
  }
  puVar9 = *(uint **)(unaff_r7 + -0x38);
  if (puVar9 == (uint *)0x0) {
    iVar4 = FUN_0ca3dfe4(0x2ccf9ee0,0x34,0);
LAB_0ca27dd8:
    bVar14 = iVar4 != -0x19;
    iVar4 = iVar2;
    if (bVar14) goto LAB_0ca27c4a;
    iVar4 = *(int *)(uVar11 + 0x14);
    if (iVar4 != 0) {
LAB_0ca27de8:
      if (*(code **)(iVar4 + 0x14) != (code *)0x0) {
        iVar4 = (**(code **)(iVar4 + 0x14))(puVar9,0x50c,unaff_r7 + -0x30);
        if (-1 < iVar4) {
          *(undefined2 *)piVar12 = *(undefined2 *)(unaff_r7 + -0x20);
          FUN_0ca0f3b8(*(undefined4 *)(unaff_r7 + -0x38));
          return iVar4;
        }
LAB_0ca27e1c:
        FUN_0ca0f3b8(*(undefined4 *)(unaff_r7 + -0x38));
        goto LAB_0ca27d60;
      }
    }
LAB_0ca27dc6:
    FUN_0ca0f3b8(*(undefined4 *)(unaff_r7 + -0x38));
LAB_0ca27d5c:
    iVar4 = -0x19;
    goto LAB_0ca27d60;
  }
  uVar11 = puVar9[4];
  piVar12 = *(int **)(unaff_r7 + 0x68);
  if (uVar11 == 0) {
    FUN_0ca0f3b8(puVar9);
    iVar4 = -9;
    goto LAB_0ca27d60;
  }
  iVar4 = *(int *)(uVar11 + 0x14);
  if (iVar4 == 0) {
    if (iVar6 < 0x315) goto LAB_0ca27cea;
    if ((iVar6 == 0x50f) || (iVar6 == 0x510)) goto LAB_0ca27dc6;
    goto FUN_0ca27d56;
  }
  if (*(code **)(iVar4 + 0x14) != (code *)0x0) {
    iVar4 = (**(code **)(iVar4 + 0x14))(puVar9,iVar6,piVar12);
    if (iVar6 < 0x315) {
      switch(iVar6) {
      case 0x303:
        if (iVar4 == -0x19) goto FUN_0ca27cc6;
        break;
      case 0x30a:
        if ((iVar4 == 0) || (iVar4 == -0x19)) goto FUN_0ca27c9c;
        break;
      case 0x312:
        if (iVar4 == -0x19) goto FUN_0ca27c94;
        break;
      case 0x313:
        if (iVar4 == -0x19) goto FUN_0ca27c80;
        break;
      case 0x314:
        if (iVar4 == -0x19) goto FUN_0ca27c6a;
      }
    }
    else {
      iVar2 = iVar4;
      if (iVar6 == 0x50f) goto LAB_0ca27dd8;
      if ((iVar6 == 0x510) && (iVar4 == -0x19)) {
        iVar4 = *(int *)(uVar11 + 0x14);
        if (iVar4 != 0) goto LAB_0ca27d82;
        goto LAB_0ca27dc6;
      }
    }
LAB_0ca27c4a:
    uVar1 = *(undefined4 *)(unaff_r7 + -0x38);
    goto code_r0x0ca27c4c;
  }
  if (0x314 < iVar6) {
    if (iVar6 == 0x50f) goto LAB_0ca27de8;
    if (iVar6 != 0x510) goto FUN_0ca27d56;
LAB_0ca27d82:
    if (*(code **)(iVar4 + 0x14) == (code *)0x0) goto LAB_0ca27dc6;
    iVar4 = (**(code **)(iVar4 + 0x14))(puVar9,0x50c,unaff_r7 + -0x30);
    if (-1 < iVar4) {
      iVar2 = *(int *)(unaff_r7 + -0x24);
      uVar1 = *(undefined4 *)(unaff_r7 + -0x38);
      *piVar12 = *(int *)(unaff_r7 + -0x28);
      piVar12[1] = iVar2;
      FUN_0ca0f3b8(uVar1);
      return iVar4;
    }
    goto LAB_0ca27e1c;
  }
LAB_0ca27cea:
  if (iVar6 < 0x303) {
FUN_0ca27d56:
    FUN_0ca0f3b8(puVar9);
    goto LAB_0ca27d5c;
  }
  switch(iVar6) {
  case 0x303:
FUN_0ca27cc6:
    if ((*(ushort *)(uVar11 + 0x10) & 0xf) == 3) goto LAB_0ca27dc6;
    iVar4 = FUN_0ca0ffa0(uVar11,piVar12,0x100);
    uVar1 = *(undefined4 *)(unaff_r7 + -0x38);
    break;
  default:
    goto FUN_0ca27d56;
  case 0x30a:
FUN_0ca27c9c:
    if ((piVar12 == (int *)0x0) || (*piVar12 == 0)) {
      *puVar9 = *puVar9 & 0xffffffbf;
      FUN_0ca0f3b8(*(undefined4 *)(unaff_r7 + -0x38));
    }
    else {
      *puVar9 = *puVar9 | 0x40;
      FUN_0ca0f3b8(*(undefined4 *)(unaff_r7 + -0x38));
    }
    return 0;
  case 0x312:
FUN_0ca27c94:
    uVar1 = 1;
    goto code_r0x0ca27c6c;
  case 0x313:
FUN_0ca27c80:
    iVar4 = FUN_0ca2afbc(puVar9,piVar12);
    uVar1 = *(undefined4 *)(unaff_r7 + -0x38);
    break;
  case 0x314:
FUN_0ca27c6a:
    uVar1 = 0;
code_r0x0ca27c6c:
    iVar4 = FUN_0ca2b18c(puVar9,piVar12,uVar1);
    uVar1 = *(undefined4 *)(unaff_r7 + -0x38);
  }
code_r0x0ca27c4c:
  FUN_0ca0f3b8(uVar1);
  if (iVar4 < 0) {
LAB_0ca27d60:
    piVar12 = (int *)FUN_0ca40254();
    *piVar12 = -iVar4;
    iVar4 = -1;
  }
  return iVar4;
}


