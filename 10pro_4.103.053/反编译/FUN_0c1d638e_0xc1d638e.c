// FUN_0c1d638e @ 0xc1d638e  (thumb)

int FUN_0c1d638e(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_r3;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r5;
  undefined4 uVar7;
  undefined4 *unaff_r6;
  uint *puVar8;
  undefined4 uVar9;
  int unaff_r7;
  uint uVar10;
  int *piVar11;
  undefined4 uVar12;
  bool bVar13;
  
  uVar1 = *unaff_r6;
  uVar4 = *(undefined4 *)(unaff_r7 + 0x4c);
  uVar6 = *(undefined4 *)(unaff_r7 + 0x50);
  uVar7 = *(undefined4 *)(unaff_r7 + 0x54);
  uVar9 = *(undefined4 *)(unaff_r7 + 0x58);
  uVar10 = *(uint *)(unaff_r7 + 0x5c);
  piVar11 = *(int **)(unaff_r7 + 0x60);
  uVar12 = *(undefined4 *)(unaff_r7 + 0x6c);
  *(undefined4 *)(unaff_r7 + 0x6c) = in_r3;
  *(int *)(unaff_r7 + 0x68) = unaff_r5 + 8;
  *(undefined4 *)(unaff_r7 + 100) = 0x3f05;
  *(undefined4 *)(unaff_r7 + 0x60) = uVar12;
  *(int **)(unaff_r7 + 0x5c) = piVar11;
  *(uint *)(unaff_r7 + 0x58) = uVar10;
  *(undefined4 *)(unaff_r7 + 0x54) = uVar9;
  *(undefined4 *)(unaff_r7 + 0x50) = uVar7;
  *(undefined4 *)(unaff_r7 + 0x4c) = uVar6;
  *(undefined4 *)(unaff_r7 + 0x48) = uVar4;
  iVar5 = *(int *)(unaff_r7 + 100);
  *(int *)(unaff_r7 + -0x3c) = unaff_r7 + 0x68;
  iVar2 = FUN_0ca0f2e0(uVar1,unaff_r7 + -0x38,unaff_r7 + -0x34);
  iVar3 = iVar2;
  if (iVar2 < 0) goto LAB_0ca27d60;
  if (iVar5 == 0x30c) {
    uVar1 = *(undefined4 *)(unaff_r7 + -0x38);
    *(undefined1 *)(*(int *)(unaff_r7 + -0x34) + 4) = 0;
    FUN_0ca0f3b8(uVar1);
    return iVar2;
  }
  if (iVar5 == 0x318) {
    **(uint **)(unaff_r7 + 0x68) = (uint)*(byte *)(*(int *)(unaff_r7 + -0x34) + 4);
    FUN_0ca0f3b8(*(undefined4 *)(unaff_r7 + -0x38));
    return iVar2;
  }
  if (iVar5 == 0x30b) {
    uVar1 = *(undefined4 *)(unaff_r7 + -0x38);
    *(undefined1 *)(*(int *)(unaff_r7 + -0x34) + 4) = 1;
    FUN_0ca0f3b8(uVar1);
    return iVar2;
  }
  puVar8 = *(uint **)(unaff_r7 + -0x38);
  if (puVar8 == (uint *)0x0) {
    iVar3 = FUN_0ca3dfe4(0x2ccf9ee0,0x34,0);
LAB_0ca27dd8:
    bVar13 = iVar3 != -0x19;
    iVar3 = iVar2;
    if (bVar13) goto LAB_0ca27c4a;
    iVar3 = *(int *)(uVar10 + 0x14);
    if (iVar3 != 0) {
LAB_0ca27de8:
      if (*(code **)(iVar3 + 0x14) != (code *)0x0) {
        iVar3 = (**(code **)(iVar3 + 0x14))(puVar8,0x50c,unaff_r7 + -0x30);
        if (-1 < iVar3) {
          *(undefined2 *)piVar11 = *(undefined2 *)(unaff_r7 + -0x20);
          FUN_0ca0f3b8(*(undefined4 *)(unaff_r7 + -0x38));
          return iVar3;
        }
LAB_0ca27e1c:
        FUN_0ca0f3b8(*(undefined4 *)(unaff_r7 + -0x38));
        goto LAB_0ca27d60;
      }
    }
LAB_0ca27dc6:
    FUN_0ca0f3b8(*(undefined4 *)(unaff_r7 + -0x38));
LAB_0ca27d5c:
    iVar3 = -0x19;
    goto LAB_0ca27d60;
  }
  uVar10 = puVar8[4];
  piVar11 = *(int **)(unaff_r7 + 0x68);
  if (uVar10 == 0) {
    FUN_0ca0f3b8(puVar8);
    iVar3 = -9;
    goto LAB_0ca27d60;
  }
  iVar3 = *(int *)(uVar10 + 0x14);
  if (iVar3 == 0) {
    if (iVar5 < 0x315) goto LAB_0ca27cea;
    if ((iVar5 == 0x50f) || (iVar5 == 0x510)) goto LAB_0ca27dc6;
    goto FUN_0ca27d56;
  }
  if (*(code **)(iVar3 + 0x14) != (code *)0x0) {
    iVar3 = (**(code **)(iVar3 + 0x14))(puVar8,iVar5,piVar11);
    if (iVar5 < 0x315) {
      switch(iVar5) {
      case 0x303:
        if (iVar3 == -0x19) goto FUN_0ca27cc6;
        break;
      case 0x30a:
        if ((iVar3 == 0) || (iVar3 == -0x19)) goto FUN_0ca27c9c;
        break;
      case 0x312:
        if (iVar3 == -0x19) goto FUN_0ca27c94;
        break;
      case 0x313:
        if (iVar3 == -0x19) goto FUN_0ca27c80;
        break;
      case 0x314:
        if (iVar3 == -0x19) goto FUN_0ca27c6a;
      }
    }
    else {
      iVar2 = iVar3;
      if (iVar5 == 0x50f) goto LAB_0ca27dd8;
      if ((iVar5 == 0x510) && (iVar3 == -0x19)) {
        iVar3 = *(int *)(uVar10 + 0x14);
        if (iVar3 != 0) goto LAB_0ca27d82;
        goto LAB_0ca27dc6;
      }
    }
LAB_0ca27c4a:
    uVar1 = *(undefined4 *)(unaff_r7 + -0x38);
    goto code_r0x0ca27c4c;
  }
  if (0x314 < iVar5) {
    if (iVar5 == 0x50f) goto LAB_0ca27de8;
    if (iVar5 != 0x510) goto FUN_0ca27d56;
LAB_0ca27d82:
    if (*(code **)(iVar3 + 0x14) == (code *)0x0) goto LAB_0ca27dc6;
    iVar3 = (**(code **)(iVar3 + 0x14))(puVar8,0x50c,unaff_r7 + -0x30);
    if (-1 < iVar3) {
      iVar2 = *(int *)(unaff_r7 + -0x24);
      uVar1 = *(undefined4 *)(unaff_r7 + -0x38);
      *piVar11 = *(int *)(unaff_r7 + -0x28);
      piVar11[1] = iVar2;
      FUN_0ca0f3b8(uVar1);
      return iVar3;
    }
    goto LAB_0ca27e1c;
  }
LAB_0ca27cea:
  if (iVar5 < 0x303) {
FUN_0ca27d56:
    FUN_0ca0f3b8(puVar8);
    goto LAB_0ca27d5c;
  }
  switch(iVar5) {
  case 0x303:
FUN_0ca27cc6:
    if ((*(ushort *)(uVar10 + 0x10) & 0xf) == 3) goto LAB_0ca27dc6;
    iVar3 = FUN_0ca0ffa0(uVar10,piVar11,0x100);
    uVar1 = *(undefined4 *)(unaff_r7 + -0x38);
    break;
  default:
    goto FUN_0ca27d56;
  case 0x30a:
FUN_0ca27c9c:
    if ((piVar11 == (int *)0x0) || (*piVar11 == 0)) {
      *puVar8 = *puVar8 & 0xffffffbf;
      FUN_0ca0f3b8(*(undefined4 *)(unaff_r7 + -0x38));
    }
    else {
      *puVar8 = *puVar8 | 0x40;
      FUN_0ca0f3b8(*(undefined4 *)(unaff_r7 + -0x38));
    }
    return 0;
  case 0x312:
FUN_0ca27c94:
    uVar1 = 1;
    goto code_r0x0ca27c6c;
  case 0x313:
FUN_0ca27c80:
    iVar3 = FUN_0ca2afbc(puVar8,piVar11);
    uVar1 = *(undefined4 *)(unaff_r7 + -0x38);
    break;
  case 0x314:
FUN_0ca27c6a:
    uVar1 = 0;
code_r0x0ca27c6c:
    iVar3 = FUN_0ca2b18c(puVar8,piVar11,uVar1);
    uVar1 = *(undefined4 *)(unaff_r7 + -0x38);
  }
code_r0x0ca27c4c:
  FUN_0ca0f3b8(uVar1);
  if (iVar3 < 0) {
LAB_0ca27d60:
    piVar11 = (int *)FUN_0ca40254();
    *piVar11 = -iVar3;
    iVar3 = -1;
  }
  return iVar3;
}


