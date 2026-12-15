// FUN_0c81eba8 @ 0xc81eba8  (thumb)

uint FUN_0c81eba8(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 unaff_r4;
  int *piVar7;
  undefined4 unaff_r5;
  uint uVar8;
  int iVar9;
  undefined4 unaff_r7;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  undefined4 in_lr;
  
  if (cRam20115368 == '\0') {
    return param_1;
  }
  if ((((param_1 != 0) && (*(char *)(param_1 + 0x91) == '\0')) &&
      (puVar4 = *(uint **)(param_1 + 0xc4), puVar4 != (uint *)0x0)) &&
     (((char)puVar4[1] == '\0' && (iVar9 = *(int *)(param_1 + 0xa0), iVar9 != 0)))) {
    uVar11 = *puVar4;
    uVar10 = *(uint *)(param_1 + 0x9c);
    if (uVar11 < uVar10) {
      pcVar12 = (char *)(uVar11 * 0x41 + iVar9);
      uVar1 = (uint)(byte)puVar4[0x26];
      uVar2 = puVar4[0x25];
      iVar5 = uVar11 << 6;
      if ((pcVar12[0x40] != '\0') &&
         (((uVar1 == 0 || (uVar10 <= uVar2)) ||
          (iVar5 = uVar2 << 6, uVar11 = uVar2, *(char *)(uVar2 * 0x41 + iVar9 + 0x40) != '\0')))) {
        uVar8 = 0;
        uVar2 = uVar10;
        do {
          if (*(char *)(iVar9 + 0x40) == '\0') {
            if (uVar10 == uVar2) {
              uVar2 = uVar8;
            }
            if ((*pcVar12 != '\0') &&
               (uVar1 = func_0x0c597140(iVar9,pcVar12), uVar11 = uVar8, uVar1 == 0)) break;
          }
          uVar8 = uVar8 + 1;
          iVar9 = iVar9 + 0x41;
          uVar11 = uVar2;
        } while (uVar10 != uVar8);
        uVar10 = *(uint *)(param_1 + 0x9c);
        if ((uVar10 <= uVar11) || (iVar9 = *(int *)(param_1 + 0xa0), iVar9 == 0)) goto LAB_0c81ece2;
        iVar5 = uVar11 << 6;
      }
      pcVar12 = (char *)(iVar9 + iVar5 + uVar11);
      if (pcVar12[0x40] == '\0') {
        uVar11 = 0;
        uVar2 = uVar10;
        do {
          if (*(char *)(iVar9 + 0x40) == '\x02') {
            if (uVar2 == uVar10) {
              uVar2 = uVar11;
            }
            if ((*pcVar12 != '\0') &&
               (uVar1 = func_0x0c597140(iVar9,pcVar12), uVar8 = uVar11, uVar1 == 0)) break;
          }
          uVar11 = uVar11 + 1;
          iVar9 = iVar9 + 0x41;
          uVar8 = uVar2;
        } while (uVar11 < uVar10);
        if (uVar8 < *(uint *)(param_1 + 0x9c)) {
          if (piRam20115374 != (int *)0x0) {
            return uVar1;
          }
          iRam20115370 = iRam20115370 + 1;
          piRam20115374 = (int *)FUN_0c8ee498(0x2cd93f24,&UNK_0c81ed69);
          uVar11 = FUN_0ca4ef40(6,0,0x2ccafcb0,0x2cc66bd0,0x2cdec574,piRam20115374);
          return uVar11;
        }
      }
    }
  }
LAB_0c81ece2:
  piVar6 = piRam20115374;
  if (piRam20115374 == (int *)0x0) {
    return 0;
  }
  piRam20115374 = (int *)0x0;
  iRam20115370 = iRam20115370 + 1;
  if (piVar6 != (int *)0x0) {
    piVar7 = (int *)piVar6[5];
    if (*(char *)((int)piVar7 + 0x11d) == '\0') {
      piVar3 = (int *)piVar6[1];
      *(int **)(*piVar6 + 4) = piVar3;
      *piVar3 = *piVar6;
      FUN_0ca57f88();
      if ((int *)piVar7[0x49] == piVar7 + 0x49) {
        piVar6 = (int *)piVar7[1];
        *(int **)(*piVar7 + 4) = piVar6;
        iVar9 = *piVar7;
        *piVar6 = iVar9;
        *piVar7 = 0;
        piVar7[1] = 0;
        FUN_0c8eed90(piVar7 + 2,piVar7[0x48],iVar9,piVar6,unaff_r4,unaff_r5,unaff_r7,in_lr);
      }
    }
    else {
      *(undefined1 *)(piVar6 + 4) = 1;
    }
    return 0;
  }
  return 0xffffffea;
}


