// FUN_0c1e80ec @ 0xc1e80ec  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int FUN_0c1e80ec(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  code *extraout_r1;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int unaff_r4;
  undefined4 *unaff_r6;
  undefined4 uVar6;
  
  if (param_1 == (undefined4 *)0x0) {
    iVar2 = FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a1d0);
    return iVar2;
  }
  if (param_1 == (undefined4 *)0x0) {
    uVar6 = 0xca458e3;
    uVar1 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar1;
    if (extraout_r1 == (code *)0x0) {
      return 0x16;
    }
    if (cRam0000000b == '\0') {
      FUN_0ca4584c(0xf,extraout_r1,*unaff_r6,0,param_4,unaff_r6[1],unaff_r6[2],unaff_r6 + 4,
                   unaff_r6[3],uVar6);
      if (cRam0000000b == '\0') {
        (*extraout_r1)();
        cRam0000000b = '\x01';
      }
      FUN_0ca458a8(0xf);
    }
    return 0;
  }
  if ((param_1[2] & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar5 = param_1[2] & 0x7fffffff;
  if (uVar5 == 0x7fffffff) {
    uVar5 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar5) {
    return 1;
  }
  if (param_1 == (undefined4 *)0x0) {
    puVar3 = param_1;
    param_1 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122);
LAB_0ca456ce:
    puVar3[0x12] = *param_1;
  }
  else {
    if ((1 < (uint)param_1[6]) || (-1 < (int)((uint)*(byte *)(param_1 + 1) << 0x1f)))
    goto LAB_0ca456b8;
    puVar3 = *(undefined4 **)(iRam200b8060 + 0x74);
    puVar4 = (undefined4 *)puVar3[0x12];
    if (puVar4 == (undefined4 *)0x0) {
LAB_0ca456a6:
      puVar3 = (undefined4 *)0x0;
      param_1 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71);
    }
    else {
      if (puVar4 == param_1) goto LAB_0ca456ce;
      do {
        puVar3 = puVar4;
        puVar4 = (undefined4 *)*puVar3;
        if (puVar4 == (undefined4 *)0x0) goto LAB_0ca456a6;
      } while (param_1 != puVar4);
    }
    *puVar3 = *param_1;
  }
  *param_1 = 0;
LAB_0ca456b8:
  iVar2 = FUN_0ca42720(param_1 + 2);
  return -iVar2;
}


