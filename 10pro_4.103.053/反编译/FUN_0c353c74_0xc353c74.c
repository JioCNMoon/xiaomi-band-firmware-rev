// FUN_0c353c74 @ 0xc353c74  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int FUN_0c353c74(undefined1 *param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  code *pcVar4;
  code *pcVar5;
  code *extraout_r1;
  code *pcVar6;
  uint uVar7;
  int unaff_r4;
  int iVar8;
  undefined4 *unaff_r6;
  code *pcVar9;
  undefined1 auStack_7c [68];
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  
  uVar1 = *param_1;
  FUN_0ca57f88();
  FUN_0ca4584c(0x20101dec);
  FUN_0ca4ecfc(auStack_7c,0x20101c68,0x40);
  uStack_30 = (uint)bRam20101cb8;
  uStack_38 = uRam20101cb0;
  uStack_2c = (uint)bRam20101cb9;
  uStack_34 = uRam20101cb4;
  uStack_28 = uRam20101cba;
  uStack_24 = uRam20101cbe;
  pcStack_20 = (code *)uRam20101cc2;
  uStack_1c = uRam20101cc6;
  FUN_0c351abc(auStack_7c);
  iVar3 = FUN_0ca458a8(0x20101dec);
  pcVar6 = pcRam20101e14;
  if (pcRam20101e14 == (code *)0x0) {
    return iVar3;
  }
  iVar8 = *(int *)(pcRam20101e14 + 4);
  pcVar9 = pcRam20101e14 + 8;
  pcVar4 = pcRam20101e14;
  FUN_0ca4584c(pcVar9);
  for (iVar3 = FUN_0c347f3c(iVar8); iVar3 != 0; iVar3 = FUN_0c347f5c(iVar8,iVar3)) {
    pcVar4 = (code *)FUN_0c347f80(iVar3);
    pcVar5 = *(code **)pcVar4;
    if (*(code **)pcVar4 == (code *)0x0) {
      pcVar5 = pcVar4;
    }
    if ((*(int *)(pcVar4 + 4) != 0) &&
       (pcVar4 = *(code **)(*(int *)(pcVar4 + 4) + 0xc), pcVar4 != (code *)0x0)) {
      (*pcVar4)(pcVar5,uVar1);
    }
  }
  if (pcVar9 == (code *)0x0) {
    uVar2 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar2;
    uStack_1c = unaff_r6[1];
    if (extraout_r1 != (code *)0x0) {
      if (cRam0000000b == '\0') {
        pcStack_20 = pcVar4;
        FUN_0ca4584c(0xf,extraout_r1,*unaff_r6);
        if (cRam0000000b == '\0') {
          (*extraout_r1)();
          cRam0000000b = '\x01';
        }
        FUN_0ca458a8(0xf);
      }
      return 0;
    }
    return 0x16;
  }
  if ((*(uint *)(pcVar6 + 0x10) & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar7 = *(uint *)(pcVar6 + 0x10) & 0x7fffffff;
  if (uVar7 == 0x7fffffff) {
    uVar7 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar7) {
    return 1;
  }
  if (pcVar9 == (code *)0x0) {
    pcVar6 = pcVar9;
    pcVar9 = (code *)FUN_0ca3dfe4(0x2ccfce14,0x122);
LAB_0ca456ce:
    *(int *)(pcVar6 + 0x48) = *(int *)pcVar9;
  }
  else {
    if ((1 < *(uint *)(pcVar6 + 0x20)) || (-1 < (int)((uint)(byte)pcVar6[0xc] << 0x1f)))
    goto LAB_0ca456b8;
    pcVar6 = *(code **)(iRam200b8060 + 0x74);
    pcVar4 = *(code **)(pcVar6 + 0x48);
    if (pcVar4 == (code *)0x0) {
LAB_0ca456a6:
      pcVar6 = (code *)0x0;
      pcVar9 = (code *)FUN_0ca3dfe4(0x2ccfce14,0x71);
    }
    else {
      if (pcVar4 == pcVar9) goto LAB_0ca456ce;
      do {
        pcVar6 = pcVar4;
        pcVar4 = *(code **)pcVar6;
        if (pcVar4 == (code *)0x0) goto LAB_0ca456a6;
      } while (pcVar9 != pcVar4);
    }
    *(int *)pcVar6 = *(int *)pcVar9;
  }
  *(int *)pcVar9 = 0;
LAB_0ca456b8:
  iVar3 = FUN_0ca42720(pcVar9 + 8);
  return -iVar3;
}


