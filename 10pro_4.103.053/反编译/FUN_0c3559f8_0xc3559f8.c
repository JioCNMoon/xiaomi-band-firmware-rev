// FUN_0c3559f8 @ 0xc3559f8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int FUN_0c3559f8(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  code *pcVar3;
  code *pcVar4;
  code *extraout_r1;
  code *pcVar5;
  uint uVar6;
  int unaff_r4;
  undefined4 *unaff_r6;
  int iVar7;
  undefined4 unaff_r7;
  code *pcVar8;
  undefined4 in_lr;
  undefined4 uVar9;
  
  iVar2 = FUN_0c367338(7);
  if (iVar2 == 0) {
    if (param_2 != 4) goto LAB_0c355a12;
LAB_0c355a96:
    FUN_0c35371c(1);
  }
  else {
    FUN_0ca4ef40(7,0,0x2cbfc418,0x2cd9ffe8,param_1,param_2);
    if (param_2 == 4) goto LAB_0c355a96;
LAB_0c355a12:
    if (param_2 == 0) {
      FUN_0c35371c(0);
    }
  }
  FUN_0ca4584c(0x20101dec);
  uRam20101e08 = (undefined1)param_2;
  iVar2 = FUN_0ca458a8(0x20101dec);
  pcVar5 = pcRam20101e14;
  if (pcRam20101e14 == (code *)0x0) {
    return iVar2;
  }
  iVar7 = *(int *)(pcRam20101e14 + 4);
  pcVar8 = pcRam20101e14 + 8;
  pcVar3 = pcRam20101e14;
  FUN_0ca4584c(pcVar8);
  for (iVar2 = FUN_0c347f3c(iVar7); iVar2 != 0; iVar2 = FUN_0c347f5c(iVar7,iVar2)) {
    pcVar3 = (code *)FUN_0c347f80(iVar2);
    pcVar4 = *(code **)pcVar3;
    if (*(code **)pcVar3 == (code *)0x0) {
      pcVar4 = pcVar3;
    }
    if ((*(undefined4 **)(pcVar3 + 4) != (undefined4 *)0x0) &&
       (pcVar3 = (code *)**(undefined4 **)(pcVar3 + 4), pcVar3 != (code *)0x0)) {
      (*pcVar3)(pcVar4,param_2);
    }
  }
  if (pcVar8 == (code *)0x0) {
    uVar9 = 0xca458e3;
    uVar1 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar1;
    if (extraout_r1 != (code *)0x0) {
      if (cRam0000000b == '\0') {
        FUN_0ca4584c(0xf,extraout_r1,*unaff_r6,0,pcVar3,unaff_r6[1],unaff_r6[2],unaff_r6 + 4,
                     unaff_r6[3],uVar9,unaff_r7,in_lr);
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
  if ((*(uint *)(pcVar5 + 0x10) & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar6 = *(uint *)(pcVar5 + 0x10) & 0x7fffffff;
  if (uVar6 == 0x7fffffff) {
    uVar6 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar6) {
    return 1;
  }
  if (pcVar8 == (code *)0x0) {
    pcVar5 = pcVar8;
    pcVar8 = (code *)FUN_0ca3dfe4(0x2ccfce14,0x122,0,uVar6,unaff_r7,in_lr);
LAB_0ca456ce:
    *(int *)(pcVar5 + 0x48) = *(int *)pcVar8;
  }
  else {
    if ((1 < *(uint *)(pcVar5 + 0x20)) || (-1 < (int)((uint)(byte)pcVar5[0xc] << 0x1f)))
    goto LAB_0ca456b8;
    pcVar5 = *(code **)(iRam200b8060 + 0x74);
    pcVar3 = *(code **)(pcVar5 + 0x48);
    if (pcVar3 == (code *)0x0) {
LAB_0ca456a6:
      pcVar5 = (code *)0x0;
      pcVar8 = (code *)FUN_0ca3dfe4(0x2ccfce14,0x71,0,pcVar3,unaff_r7,in_lr);
    }
    else {
      if (pcVar3 == pcVar8) goto LAB_0ca456ce;
      do {
        pcVar5 = pcVar3;
        pcVar3 = *(code **)pcVar5;
        if (pcVar3 == (code *)0x0) goto LAB_0ca456a6;
      } while (pcVar8 != pcVar3);
    }
    *(int *)pcVar5 = *(int *)pcVar8;
  }
  *(int *)pcVar8 = 0;
LAB_0ca456b8:
  iVar2 = FUN_0ca42720(pcVar8 + 8);
  return -iVar2;
}


