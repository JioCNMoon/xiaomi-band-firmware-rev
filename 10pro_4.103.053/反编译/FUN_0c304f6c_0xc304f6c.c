// FUN_0c304f6c @ 0xc304f6c  (thumb)

undefined4 FUN_0c304f6c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  code *pcVar13;
  uint uVar14;
  int *piStack_30;
  
  iVar7 = *(int *)(param_1 + 0x1ac);
  iVar10 = *(int *)(param_1 + 0x140);
  while ((*(int *)(param_1 + 0x90) < *(int *)(param_1 + 0x98) ||
         ((uVar3 = *(uint *)(param_1 + 0x9c), *(int *)(param_1 + 0x90) == *(int *)(param_1 + 0x98)
          && (*(uint *)(param_1 + 0x94) <= uVar3))))) {
    iVar1 = (*(code *)**(undefined4 **)(param_1 + 0x1b4))(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  iVar1 = *(int *)(param_1 + 0x24);
  iVar12 = *(int *)(param_1 + 0xd8);
  if (0 < iVar1) {
    iVar8 = 0;
    do {
      while (*(int *)(iVar12 + 0x30) == 0) {
LAB_0c304fce:
        iVar8 = iVar8 + 1;
        iVar12 = iVar12 + 0x54;
        if (iVar1 <= iVar8) goto LAB_0c3050d2;
      }
      iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                        (param_1,*(undefined4 *)(iVar7 + 0x4c + iVar8 * 4),
                         *(int *)(iVar12 + 0xc) * uVar3,*(int *)(iVar12 + 0xc),0);
      uVar3 = *(uint *)(param_1 + 0x9c);
      uVar14 = *(uint *)(iVar12 + 0xc);
      if ((iVar10 - 1U <= uVar3) &&
         (uVar4 = *(uint *)(iVar12 + 0x20) - uVar14 * (*(uint *)(iVar12 + 0x20) / uVar14),
         uVar4 != 0)) {
        uVar14 = uVar4;
      }
      pcVar13 = *(code **)(*(int *)(param_1 + 0x1c0) + iVar8 * 4 + 4);
      iVar5 = *(int *)(param_2 + iVar8 * 4);
      if ((int)uVar14 < 1) {
        iVar1 = *(int *)(param_1 + 0x24);
        goto LAB_0c304fce;
      }
      piStack_30 = (int *)(iVar1 + -4);
      uVar3 = 0;
      iVar1 = *(int *)(param_1 + 0x1a4);
      uVar4 = *(uint *)(iVar1 + (iVar8 + 0xe) * 4 + 4);
      do {
        uVar9 = *(uint *)(iVar1 + (iVar8 + 4) * 4 + 4);
        piStack_30 = piStack_30 + 1;
        iVar6 = *piStack_30 + uVar9 * 0x80;
        if (uVar4 < uVar9) break;
        iVar11 = 0;
        do {
          (*pcVar13)(param_1,iVar12,iVar6,iVar5,iVar11);
          iVar1 = *(int *)(param_1 + 0x1a4);
          uVar4 = *(uint *)(iVar1 + (iVar8 + 0xe) * 4 + 4);
          uVar9 = uVar9 + 1;
          iVar6 = iVar6 + 0x80;
          iVar11 = iVar11 + *(int *)(iVar12 + 0x24);
        } while (uVar9 <= uVar4);
        iVar5 = iVar5 + *(int *)(iVar12 + 0x24) * 4;
        uVar3 = uVar3 + 1;
      } while (uVar14 != uVar3);
      iVar1 = *(int *)(param_1 + 0x24);
      iVar8 = iVar8 + 1;
      uVar3 = *(uint *)(param_1 + 0x9c);
      iVar12 = iVar12 + 0x54;
    } while (iVar8 < iVar1);
  }
LAB_0c3050d2:
  if (uVar3 + 1 < *(uint *)(param_1 + 0x140)) {
    uVar2 = 3;
  }
  else {
    uVar2 = 4;
  }
  *(uint *)(param_1 + 0x9c) = uVar3 + 1;
  return uVar2;
}


