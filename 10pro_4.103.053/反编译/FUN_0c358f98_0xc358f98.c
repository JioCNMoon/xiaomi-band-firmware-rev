// FUN_0c358f98 @ 0xc358f98  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c355a9e) */
/* WARNING: Removing unreachable block (ram,0x0c355a12) */
/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int FUN_0c358f98(undefined4 param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  code *pcVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  code *extraout_r1;
  code *pcVar8;
  uint uVar9;
  int unaff_r4;
  undefined4 unaff_r5;
  int iVar10;
  undefined4 *unaff_r6;
  undefined4 unaff_r7;
  code *pcVar11;
  undefined4 in_lr;
  
  iVar5 = FUN_0c367338(7);
  if (iVar5 != 0) {
    FUN_0c348fe4(param_1);
    uVar6 = FUN_0c349018();
    uVar7 = FUN_0c348ff4(param_1);
    FUN_0ca4ef40(7,0,0x2cbfcbec,uVar6,uVar7);
  }
  uVar6 = FUN_0c348fe4(param_1);
  FUN_0c355d1c();
  uVar1 = FUN_0c349038(uVar6);
  iVar5 = FUN_0c367338(7);
  if (iVar5 != 0) {
    FUN_0ca4ef40(7,0,0x2cbfc418,0x2cd9ffe8,uVar1,4,unaff_r4,unaff_r5);
  }
  FUN_0c35371c(1);
  FUN_0ca4584c(0x20101dec);
  uRam20101e08 = 4;
  iVar5 = FUN_0ca458a8(0x20101dec);
  pcVar8 = pcRam20101e14;
  if (pcRam20101e14 == (code *)0x0) {
    return iVar5;
  }
  iVar10 = *(int *)(pcRam20101e14 + 4);
  pcVar11 = pcRam20101e14 + 8;
  pcVar3 = pcRam20101e14;
  FUN_0ca4584c(pcVar11);
  for (iVar5 = FUN_0c347f3c(iVar10); iVar5 != 0; iVar5 = FUN_0c347f5c(iVar10,iVar5)) {
    pcVar3 = (code *)FUN_0c347f80(iVar5);
    pcVar4 = *(code **)pcVar3;
    if (*(code **)pcVar3 == (code *)0x0) {
      pcVar4 = pcVar3;
    }
    if ((*(undefined4 **)(pcVar3 + 4) != (undefined4 *)0x0) &&
       (pcVar3 = (code *)**(undefined4 **)(pcVar3 + 4), pcVar3 != (code *)0x0)) {
      (*pcVar3)(pcVar4,4);
    }
  }
  if (pcVar11 == (code *)0x0) {
    uVar6 = 0xca458e3;
    uVar2 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar2;
    if (extraout_r1 != (code *)0x0) {
      if (cRam0000000b == '\0') {
        FUN_0ca4584c(0xf,extraout_r1,*unaff_r6,0,pcVar3,unaff_r6[1],unaff_r6[2],unaff_r6 + 4,
                     unaff_r6[3],uVar6,unaff_r7,in_lr);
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
  if ((*(uint *)(pcVar8 + 0x10) & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar9 = *(uint *)(pcVar8 + 0x10) & 0x7fffffff;
  if (uVar9 == 0x7fffffff) {
    uVar9 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar9) {
    return 1;
  }
  if (pcVar11 == (code *)0x0) {
    pcVar8 = pcVar11;
    pcVar11 = (code *)FUN_0ca3dfe4(0x2ccfce14,0x122,0,uVar9,unaff_r7,in_lr);
LAB_0ca456ce:
    *(int *)(pcVar8 + 0x48) = *(int *)pcVar11;
  }
  else {
    if ((1 < *(uint *)(pcVar8 + 0x20)) || (-1 < (int)((uint)(byte)pcVar8[0xc] << 0x1f)))
    goto LAB_0ca456b8;
    pcVar8 = *(code **)(iRam200b8060 + 0x74);
    pcVar3 = *(code **)(pcVar8 + 0x48);
    if (pcVar3 == (code *)0x0) {
LAB_0ca456a6:
      pcVar8 = (code *)0x0;
      pcVar11 = (code *)FUN_0ca3dfe4(0x2ccfce14,0x71,0,pcVar3,unaff_r7,in_lr);
    }
    else {
      if (pcVar3 == pcVar11) goto LAB_0ca456ce;
      do {
        pcVar8 = pcVar3;
        pcVar3 = *(code **)pcVar8;
        if (pcVar3 == (code *)0x0) goto LAB_0ca456a6;
      } while (pcVar11 != pcVar3);
    }
    *(int *)pcVar8 = *(int *)pcVar11;
  }
  *(int *)pcVar11 = 0;
LAB_0ca456b8:
  iVar5 = FUN_0ca42720(pcVar11 + 8);
  return -iVar5;
}


