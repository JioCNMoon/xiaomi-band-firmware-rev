// FUN_0c8db86c @ 0xc8db86c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int FUN_0c8db86c(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  undefined2 uVar3;
  code *extraout_r1;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int unaff_r4;
  int *piVar7;
  undefined4 *unaff_r6;
  int iVar8;
  undefined4 unaff_r7;
  undefined4 *puVar9;
  undefined4 in_lr;
  undefined4 uVar10;
  
  iVar8 = *param_1;
  puVar9 = (undefined4 *)(iVar8 + 0xc);
  FUN_0ca4584c(puVar9);
  piVar7 = *(int **)(iVar8 + 4);
  piVar2 = (int *)*piVar7;
  while (piVar1 = piVar2, piVar7 != (int *)(iVar8 + 4)) {
    (**(code **)piVar7[2])();
    if (piVar7[2] == 0) {
      puVar4 = (undefined4 *)piVar7[1];
      *(undefined4 **)(*piVar7 + 4) = puVar4;
      *puVar4 = *piVar7;
      FUN_0ca57f88(piVar7);
      param_4 = (int *)*piVar1;
      piVar2 = param_4;
      piVar7 = piVar1;
    }
    else {
      FUN_0ca57f88();
      puVar4 = (undefined4 *)piVar7[1];
      *(undefined4 **)(*piVar7 + 4) = puVar4;
      *puVar4 = *piVar7;
      FUN_0ca57f88(piVar7);
      param_4 = (int *)*piVar1;
      piVar2 = param_4;
      piVar7 = piVar1;
    }
  }
  if (puVar9 == (undefined4 *)0x0) {
    uVar10 = 0xca458e3;
    uVar3 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar3;
    if (extraout_r1 != (code *)0x0) {
      if (cRam0000000b == '\0') {
        FUN_0ca4584c(0xf,extraout_r1,*unaff_r6,0,param_4,unaff_r6[1],unaff_r6[2],unaff_r6 + 4,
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
  if ((*(uint *)(iVar8 + 0x14) & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar6 = *(uint *)(iVar8 + 0x14) & 0x7fffffff;
  if (uVar6 == 0x7fffffff) {
    uVar6 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar6) {
    return 1;
  }
  if (puVar9 == (undefined4 *)0x0) {
    puVar4 = puVar9;
    puVar9 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122,0,uVar6,unaff_r7,in_lr);
LAB_0ca456ce:
    puVar4[0x12] = *puVar9;
  }
  else {
    if ((1 < *(uint *)(iVar8 + 0x24)) || (-1 < (int)((uint)*(byte *)(iVar8 + 0x10) << 0x1f)))
    goto LAB_0ca456b8;
    puVar4 = *(undefined4 **)(iRam200b8060 + 0x74);
    puVar5 = (undefined4 *)puVar4[0x12];
    if (puVar5 == (undefined4 *)0x0) {
LAB_0ca456a6:
      puVar4 = (undefined4 *)0x0;
      puVar9 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71,0,puVar5,unaff_r7,in_lr);
    }
    else {
      if (puVar5 == puVar9) goto LAB_0ca456ce;
      do {
        puVar4 = puVar5;
        puVar5 = (undefined4 *)*puVar4;
        if (puVar5 == (undefined4 *)0x0) goto LAB_0ca456a6;
      } while (puVar9 != puVar5);
    }
    *puVar4 = *puVar9;
  }
  *puVar9 = 0;
LAB_0ca456b8:
  iVar8 = FUN_0ca42720(puVar9 + 2);
  return -iVar8;
}


