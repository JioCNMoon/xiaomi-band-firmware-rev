// FUN_0c1d51ec @ 0xc1d51ec  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int FUN_0c1d51ec(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  code *extraout_r1;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int unaff_r4;
  undefined4 *unaff_r6;
  undefined4 unaff_r7;
  undefined4 *puVar7;
  undefined4 in_lr;
  undefined4 uVar8;
  
  iVar2 = func_0x0c5975d8(param_2);
  iVar2 = iVar2 + 1;
  piVar3 = (int *)FUN_0ca57fd4(param_4 + 0x14 + iVar2);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  *piVar3 = (int)(piVar3 + 5);
  func_0x0c595e30(piVar3 + 5,param_2,iVar2);
  if ((param_3 == 0) || (param_4 == 0)) {
    piVar3[1] = 0;
  }
  else {
    piVar3[1] = *piVar3 + iVar2;
    func_0x0c595e30(*piVar3 + iVar2,param_3,param_4);
  }
  puVar7 = (undefined4 *)(param_1 + 0x20);
  piVar3[2] = param_4;
  FUN_0ca4584c(puVar7);
  iVar2 = *(int *)(param_1 + 0x1c);
  piVar3[3] = iVar2;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 0x10) = piVar3 + 3;
  }
  *(int *)(param_1 + 0x1c) = (int)piVar3;
  piVar3[4] = param_1 + 0x1c;
  FUN_0ca45378(param_1 + 0x3c);
  if (puVar7 == (undefined4 *)0x0) {
    uVar8 = 0xca458e3;
    uVar1 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar1;
    if (extraout_r1 == (code *)0x0) {
      return 0x16;
    }
    if (cRam0000000b == '\0') {
      FUN_0ca4584c(0xf,extraout_r1,*unaff_r6,0,iVar2,unaff_r6[1],unaff_r6[2],unaff_r6 + 4,
                   unaff_r6[3],uVar8,unaff_r7,in_lr);
      if (cRam0000000b == '\0') {
        (*extraout_r1)();
        cRam0000000b = '\x01';
      }
      FUN_0ca458a8(0xf);
    }
    return 0;
  }
  if ((*(uint *)(param_1 + 0x28) & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar6 = *(uint *)(param_1 + 0x28) & 0x7fffffff;
  if (uVar6 == 0x7fffffff) {
    uVar6 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar6) {
    return 1;
  }
  if (puVar7 == (undefined4 *)0x0) {
    puVar4 = puVar7;
    puVar7 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122,0,uVar6,unaff_r7,in_lr);
LAB_0ca456ce:
    puVar4[0x12] = *puVar7;
  }
  else {
    if ((1 < *(uint *)(param_1 + 0x38)) || (-1 < (int)((uint)*(byte *)(param_1 + 0x24) << 0x1f)))
    goto LAB_0ca456b8;
    puVar4 = *(undefined4 **)(iRam200b8060 + 0x74);
    puVar5 = (undefined4 *)puVar4[0x12];
    if (puVar5 == (undefined4 *)0x0) {
LAB_0ca456a6:
      puVar4 = (undefined4 *)0x0;
      puVar7 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71,0,puVar5,unaff_r7,in_lr);
    }
    else {
      if (puVar5 == puVar7) goto LAB_0ca456ce;
      do {
        puVar4 = puVar5;
        puVar5 = (undefined4 *)*puVar4;
        if (puVar5 == (undefined4 *)0x0) goto LAB_0ca456a6;
      } while (puVar7 != puVar5);
    }
    *puVar4 = *puVar7;
  }
  *puVar7 = 0;
LAB_0ca456b8:
  iVar2 = FUN_0ca42720(puVar7 + 2);
  return -iVar2;
}


