// FUN_0c81ed24 @ 0xc81ed24  (thumb)

uint FUN_0c81ed24(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 unaff_r4;
  int *piVar8;
  uint uVar9;
  undefined4 unaff_r5;
  int iVar10;
  undefined4 unaff_r7;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  undefined4 in_lr;
  
  if (param_2 < 2) {
    if (piRam20115374 == (int *)0x0) {
      return 0;
    }
    iRam20115370 = iRam20115370 + 1;
    piVar7 = piRam20115374;
    goto FUN_0c8ee588;
  }
  if (1 < param_2 - 2) {
    return param_1;
  }
  uVar2 = FUN_0c8d2b40();
  if (cRam20115368 == '\0') {
    return uVar2;
  }
  if ((((uVar2 != 0) && (*(char *)(uVar2 + 0x91) == '\0')) &&
      (puVar5 = *(uint **)(uVar2 + 0xc4), puVar5 != (uint *)0x0)) &&
     (((char)puVar5[1] == '\0' && (iVar10 = *(int *)(uVar2 + 0xa0), iVar10 != 0)))) {
    uVar12 = *puVar5;
    uVar11 = *(uint *)(uVar2 + 0x9c);
    if (uVar12 < uVar11) {
      pcVar13 = (char *)(uVar12 * 0x41 + iVar10);
      uVar1 = (uint)(byte)puVar5[0x26];
      uVar3 = puVar5[0x25];
      iVar6 = uVar12 << 6;
      if ((pcVar13[0x40] != '\0') &&
         (((uVar1 == 0 || (uVar11 <= uVar3)) ||
          (iVar6 = uVar3 << 6, uVar12 = uVar3, *(char *)(uVar3 * 0x41 + iVar10 + 0x40) != '\0')))) {
        uVar9 = 0;
        uVar3 = uVar11;
        do {
          if (*(char *)(iVar10 + 0x40) == '\0') {
            if (uVar11 == uVar3) {
              uVar3 = uVar9;
            }
            if ((*pcVar13 != '\0') &&
               (uVar1 = func_0x0c597140(iVar10,pcVar13), uVar12 = uVar9, uVar1 == 0)) break;
          }
          uVar9 = uVar9 + 1;
          iVar10 = iVar10 + 0x41;
          uVar12 = uVar3;
        } while (uVar11 != uVar9);
        uVar11 = *(uint *)(uVar2 + 0x9c);
        if ((uVar11 <= uVar12) || (iVar10 = *(int *)(uVar2 + 0xa0), iVar10 == 0)) goto LAB_0c81ece2;
        iVar6 = uVar12 << 6;
      }
      pcVar13 = (char *)(iVar10 + iVar6 + uVar12);
      if (pcVar13[0x40] == '\0') {
        uVar12 = 0;
        uVar3 = uVar11;
        do {
          if (*(char *)(iVar10 + 0x40) == '\x02') {
            if (uVar3 == uVar11) {
              uVar3 = uVar12;
            }
            if ((*pcVar13 != '\0') &&
               (uVar1 = func_0x0c597140(iVar10,pcVar13), uVar9 = uVar12, uVar1 == 0)) break;
          }
          uVar12 = uVar12 + 1;
          iVar10 = iVar10 + 0x41;
          uVar9 = uVar3;
        } while (uVar12 < uVar11);
        if (uVar9 < *(uint *)(uVar2 + 0x9c)) {
          if (piRam20115374 != (int *)0x0) {
            return uVar1;
          }
          iRam20115370 = iRam20115370 + 1;
          piRam20115374 = (int *)FUN_0c8ee498(0x2cd93f24,&UNK_0c81ed69);
          uVar2 = FUN_0ca4ef40(6,0,0x2ccafcb0,0x2cc66bd0,0x2cdec574,piRam20115374);
          return uVar2;
        }
      }
    }
  }
LAB_0c81ece2:
  if (piRam20115374 == (int *)0x0) {
    return 0;
  }
  iRam20115370 = iRam20115370 + 1;
  piVar7 = piRam20115374;
FUN_0c8ee588:
  piRam20115374 = (int *)0x0;
  if (piVar7 != (int *)0x0) {
    piVar8 = (int *)piVar7[5];
    if (*(char *)((int)piVar8 + 0x11d) == '\0') {
      piVar4 = (int *)piVar7[1];
      *(int **)(*piVar7 + 4) = piVar4;
      *piVar4 = *piVar7;
      FUN_0ca57f88();
      if ((int *)piVar8[0x49] == piVar8 + 0x49) {
        piVar7 = (int *)piVar8[1];
        *(int **)(*piVar8 + 4) = piVar7;
        iVar10 = *piVar8;
        *piVar7 = iVar10;
        *piVar8 = 0;
        piVar8[1] = 0;
        FUN_0c8eed90(piVar8 + 2,piVar8[0x48],iVar10,piVar7,unaff_r4,unaff_r5,unaff_r7,in_lr);
      }
    }
    else {
      *(undefined1 *)(piVar7 + 4) = 1;
    }
    return 0;
  }
  return 0xffffffea;
}


