// FUN_0c358f30 @ 0xc358f30  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c355a96) */
/* WARNING: Removing unreachable block (ram,0x0c355a9e) */
/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int FUN_0c358f30(int param_1)

{
  undefined2 uVar1;
  code *pcVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  code *extraout_r1;
  code *pcVar6;
  uint uVar7;
  int unaff_r4;
  undefined4 unaff_r5;
  int iVar8;
  undefined4 *unaff_r6;
  undefined4 unaff_r7;
  code *pcVar9;
  undefined4 in_lr;
  undefined4 uVar10;
  
  iVar4 = FUN_0c367338(7);
  if (iVar4 != 0) {
    FUN_0c348fe4(param_1);
    uVar10 = FUN_0c349018();
    uVar5 = FUN_0c348ff4(param_1);
    FUN_0ca4ef40(7,0,0x2cbfcbb0,uVar10,uVar5);
  }
  FUN_0c353264(*(undefined4 *)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x18) = 0;
  iVar4 = FUN_0c356a40();
  if (iVar4 != 0) {
    FUN_0c35e784(0);
  }
  FUN_0c36103c(1);
  iVar4 = FUN_0c367338(7);
  if (iVar4 != 0) {
    FUN_0ca4ef40(7,0,0x2cbfc418,0x2cd9ffe8,4,5,unaff_r4,unaff_r5);
  }
  FUN_0ca4584c(0x20101dec);
  uRam20101e08 = 5;
  iVar4 = FUN_0ca458a8(0x20101dec);
  pcVar6 = pcRam20101e14;
  if (pcRam20101e14 == (code *)0x0) {
    return iVar4;
  }
  iVar8 = *(int *)(pcRam20101e14 + 4);
  pcVar9 = pcRam20101e14 + 8;
  pcVar2 = pcRam20101e14;
  FUN_0ca4584c(pcVar9);
  for (iVar4 = FUN_0c347f3c(iVar8); iVar4 != 0; iVar4 = FUN_0c347f5c(iVar8,iVar4)) {
    pcVar2 = (code *)FUN_0c347f80(iVar4);
    pcVar3 = *(code **)pcVar2;
    if (*(code **)pcVar2 == (code *)0x0) {
      pcVar3 = pcVar2;
    }
    if ((*(undefined4 **)(pcVar2 + 4) != (undefined4 *)0x0) &&
       (pcVar2 = (code *)**(undefined4 **)(pcVar2 + 4), pcVar2 != (code *)0x0)) {
      (*pcVar2)(pcVar3,5);
    }
  }
  if (pcVar9 == (code *)0x0) {
    uVar10 = 0xca458e3;
    uVar1 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar1;
    if (extraout_r1 != (code *)0x0) {
      if (cRam0000000b == '\0') {
        FUN_0ca4584c(0xf,extraout_r1,*unaff_r6,0,pcVar2,unaff_r6[1],unaff_r6[2],unaff_r6 + 4,
                     unaff_r6[3],uVar10,unaff_r7,in_lr);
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
    pcVar9 = (code *)FUN_0ca3dfe4(0x2ccfce14,0x122,0,uVar7,unaff_r7,in_lr);
LAB_0ca456ce:
    *(int *)(pcVar6 + 0x48) = *(int *)pcVar9;
  }
  else {
    if ((1 < *(uint *)(pcVar6 + 0x20)) || (-1 < (int)((uint)(byte)pcVar6[0xc] << 0x1f)))
    goto LAB_0ca456b8;
    pcVar6 = *(code **)(iRam200b8060 + 0x74);
    pcVar2 = *(code **)(pcVar6 + 0x48);
    if (pcVar2 == (code *)0x0) {
LAB_0ca456a6:
      pcVar6 = (code *)0x0;
      pcVar9 = (code *)FUN_0ca3dfe4(0x2ccfce14,0x71,0,pcVar2,unaff_r7,in_lr);
    }
    else {
      if (pcVar2 == pcVar9) goto LAB_0ca456ce;
      do {
        pcVar6 = pcVar2;
        pcVar2 = *(code **)pcVar6;
        if (pcVar2 == (code *)0x0) goto LAB_0ca456a6;
      } while (pcVar9 != pcVar2);
    }
    *(int *)pcVar6 = *(int *)pcVar9;
  }
  *(int *)pcVar9 = 0;
LAB_0ca456b8:
  iVar4 = FUN_0ca42720(pcVar9 + 8);
  return -iVar4;
}


