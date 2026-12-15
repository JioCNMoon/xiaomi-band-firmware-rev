// FUN_0c353500 @ 0xc353500  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int FUN_0c353500(int param_1,undefined4 param_2,int *param_3,int *param_4)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  code *extraout_r1;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int unaff_r4;
  undefined4 *puVar9;
  code *pcVar10;
  undefined4 *unaff_r6;
  undefined4 uVar11;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar5 = iRam20101e14;
  if (iRam20101e14 == 0) {
    return param_1;
  }
  uVar11 = *(undefined4 *)(iRam20101e14 + 4);
  puVar9 = (undefined4 *)(iRam20101e14 + 8);
  piVar3 = param_4;
  FUN_0ca4584c(puVar9);
  for (iVar2 = FUN_0c347f3c(uVar11); iVar2 != 0; iVar2 = FUN_0c347f5c(uVar11,iVar2)) {
    piVar3 = (int *)FUN_0c347f80(iVar2);
    piVar4 = (int *)*piVar3;
    if ((int *)*piVar3 == (int *)0x0) {
      piVar4 = piVar3;
    }
    if ((piVar3[1] != 0) && (pcVar10 = *(code **)(piVar3[1] + 0x18), pcVar10 != (code *)0x0)) {
      piVar3 = param_3;
      (*pcVar10)(piVar4,param_1,param_2,param_3,param_4);
    }
  }
  if (puVar9 == (undefined4 *)0x0) {
    uVar11 = 0xca458e3;
    uVar1 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar1;
    if (extraout_r1 != (code *)0x0) {
      if (cRam0000000b == '\0') {
        FUN_0ca4584c(0xf,extraout_r1,*unaff_r6,0,piVar3,unaff_r6[1],unaff_r6[2],unaff_r6 + 4,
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
  if ((*(uint *)(iVar5 + 0x10) & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar8 = *(uint *)(iVar5 + 0x10) & 0x7fffffff;
  if (uVar8 == 0x7fffffff) {
    uVar8 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar8) {
    return 1;
  }
  if (puVar9 == (undefined4 *)0x0) {
    puVar6 = puVar9;
    puVar9 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122,0,uVar8,unaff_r7,in_lr);
LAB_0ca456ce:
    puVar6[0x12] = *puVar9;
  }
  else {
    if ((1 < *(uint *)(iVar5 + 0x20)) || (-1 < (int)((uint)*(byte *)(iVar5 + 0xc) << 0x1f)))
    goto LAB_0ca456b8;
    puVar6 = *(undefined4 **)(iRam200b8060 + 0x74);
    puVar7 = (undefined4 *)puVar6[0x12];
    if (puVar7 == (undefined4 *)0x0) {
LAB_0ca456a6:
      puVar6 = (undefined4 *)0x0;
      puVar9 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71,0,puVar7,unaff_r7,in_lr);
    }
    else {
      if (puVar7 == puVar9) goto LAB_0ca456ce;
      do {
        puVar6 = puVar7;
        puVar7 = (undefined4 *)*puVar6;
        if (puVar7 == (undefined4 *)0x0) goto LAB_0ca456a6;
      } while (puVar9 != puVar7);
    }
    *puVar6 = *puVar9;
  }
  *puVar9 = 0;
LAB_0ca456b8:
  iVar5 = FUN_0ca42720(puVar9 + 2);
  return -iVar5;
}


