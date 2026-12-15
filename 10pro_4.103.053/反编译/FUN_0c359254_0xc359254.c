// FUN_0c359254 @ 0xc359254  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c355a96) */
/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int FUN_0c359254(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  code *pcVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  code *extraout_r1;
  code *pcVar7;
  uint uVar8;
  int unaff_r4;
  undefined4 unaff_r5;
  int iVar9;
  undefined4 *unaff_r6;
  undefined4 unaff_r7;
  code *pcVar10;
  undefined4 in_lr;
  undefined4 uVar11;
  
  iVar5 = FUN_0c367338(7);
  if (iVar5 != 0) {
    FUN_0c348fe4(param_1);
    uVar11 = FUN_0c349018();
    uVar6 = FUN_0c348ff4(param_1);
    FUN_0ca4ef40(7,0,0x2cbfcd88,uVar11,uVar6);
  }
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0x15) = 0;
  iVar5 = FUN_0c348fe4(param_1);
  if (iVar5 == 0) {
    iVar5 = FUN_0c54c764(0x2cbfcdc4,0);
    if (iVar5 != 0) {
      iVar5 = 1;
    }
    *(char *)(param_1 + 0x12) = (char)iVar5;
    iVar5 = FUN_0c54c764(0x2cbfcde8,0);
    if (iVar5 != 0) {
      iVar5 = 1;
    }
    *(char *)(param_1 + 0x13) = (char)iVar5;
    iVar5 = FUN_0c54c764(0x2cbfce0c,0);
    if (iVar5 != 0) {
      iVar5 = 1;
    }
    *(char *)(param_1 + 0x14) = (char)iVar5;
    return iVar5;
  }
  uVar1 = FUN_0c349038();
  iVar5 = FUN_0c367338(7);
  if (iVar5 != 0) {
    FUN_0ca4ef40(7,0,0x2cbfc418,0x2cd9ffe8,uVar1,0,unaff_r4,unaff_r5);
  }
  FUN_0c35371c(0);
  FUN_0ca4584c(0x20101dec);
  uRam20101e08 = 0;
  iVar5 = FUN_0ca458a8(0x20101dec);
  pcVar7 = pcRam20101e14;
  if (pcRam20101e14 == (code *)0x0) {
    return iVar5;
  }
  iVar9 = *(int *)(pcRam20101e14 + 4);
  pcVar10 = pcRam20101e14 + 8;
  pcVar3 = pcRam20101e14;
  FUN_0ca4584c(pcVar10);
  for (iVar5 = FUN_0c347f3c(iVar9); iVar5 != 0; iVar5 = FUN_0c347f5c(iVar9,iVar5)) {
    pcVar3 = (code *)FUN_0c347f80(iVar5);
    pcVar4 = *(code **)pcVar3;
    if (*(code **)pcVar3 == (code *)0x0) {
      pcVar4 = pcVar3;
    }
    if ((*(undefined4 **)(pcVar3 + 4) != (undefined4 *)0x0) &&
       (pcVar3 = (code *)**(undefined4 **)(pcVar3 + 4), pcVar3 != (code *)0x0)) {
      (*pcVar3)(pcVar4,0);
    }
  }
  if (pcVar10 == (code *)0x0) {
    uVar11 = 0xca458e3;
    uVar2 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar2;
    if (extraout_r1 != (code *)0x0) {
      if (cRam0000000b == '\0') {
        FUN_0ca4584c(0xf,extraout_r1,*unaff_r6,0,pcVar3,unaff_r6[1],unaff_r6[2],unaff_r6 + 4,
                     unaff_r6[3],uVar11,unaff_r7,in_lr);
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
  if ((*(uint *)(pcVar7 + 0x10) & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar8 = *(uint *)(pcVar7 + 0x10) & 0x7fffffff;
  if (uVar8 == 0x7fffffff) {
    uVar8 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar8) {
    return 1;
  }
  if (pcVar10 == (code *)0x0) {
    pcVar7 = pcVar10;
    pcVar10 = (code *)FUN_0ca3dfe4(0x2ccfce14,0x122,0,uVar8,unaff_r7,in_lr);
LAB_0ca456ce:
    *(int *)(pcVar7 + 0x48) = *(int *)pcVar10;
  }
  else {
    if ((1 < *(uint *)(pcVar7 + 0x20)) || (-1 < (int)((uint)(byte)pcVar7[0xc] << 0x1f)))
    goto LAB_0ca456b8;
    pcVar7 = *(code **)(iRam200b8060 + 0x74);
    pcVar3 = *(code **)(pcVar7 + 0x48);
    if (pcVar3 == (code *)0x0) {
LAB_0ca456a6:
      pcVar7 = (code *)0x0;
      pcVar10 = (code *)FUN_0ca3dfe4(0x2ccfce14,0x71,0,pcVar3,unaff_r7,in_lr);
    }
    else {
      if (pcVar3 == pcVar10) goto LAB_0ca456ce;
      do {
        pcVar7 = pcVar3;
        pcVar3 = *(code **)pcVar7;
        if (pcVar3 == (code *)0x0) goto LAB_0ca456a6;
      } while (pcVar10 != pcVar3);
    }
    *(int *)pcVar7 = *(int *)pcVar10;
  }
  *(int *)pcVar10 = 0;
LAB_0ca456b8:
  iVar5 = FUN_0ca42720(pcVar10 + 8);
  return -iVar5;
}


