// FUN_0c545de4 @ 0xc545de4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int FUN_0c545de4(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  code *extraout_r1;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int unaff_r4;
  uint uVar6;
  undefined4 *unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined4 uVar7;
  
  if (*(char *)(param_1 + 0x28) == '\0') {
    uVar6 = 0xfffe0000;
  }
  else {
    puVar3 = param_1 + 7;
    FUN_0ca4584c(puVar3);
    iVar2 = FUN_0c54927c(param_1);
    if (iVar2 < 0) {
      FUN_0ca458a8(puVar3);
      uVar6 = iVar2 * 0x10000;
    }
    else {
      uVar6 = FUN_0c545d24(param_1,param_1 + 0x28,param_1[0x632] + 0x20,1);
      if ((int)uVar6 < 0) {
        uVar6 = uVar6 << 0x10;
      }
      else {
        uVar6 = uVar6 & 0xffff;
      }
      FUN_0ca458a8(puVar3);
    }
  }
  FUN_0ca4584c(param_1);
  uVar4 = 0;
  param_1[0x637] = uVar6;
  *(undefined1 *)((int)param_1 + 0x18d9) = 0;
  FUN_0ca45170(param_1 + 0xe);
  if (param_1 == (undefined4 *)0x0) {
    uVar7 = 0xca458e3;
    uVar1 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar1;
    if (extraout_r1 == (code *)0x0) {
      return 0x16;
    }
    if (cRam0000000b == '\0') {
      FUN_0ca4584c(0xf,extraout_r1,*unaff_r6,0,uVar4,unaff_r6[1],unaff_r6[2],unaff_r6 + 4,
                   unaff_r6[3],uVar7,unaff_r7,in_lr);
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
  uVar6 = param_1[2] & 0x7fffffff;
  if (uVar6 == 0x7fffffff) {
    uVar6 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar6) {
    return 1;
  }
  if (param_1 == (undefined4 *)0x0) {
    puVar3 = param_1;
    param_1 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122,0,uVar6,unaff_r7,in_lr);
LAB_0ca456ce:
    puVar3[0x12] = *param_1;
  }
  else {
    if ((1 < (uint)param_1[6]) || (-1 < (int)((uint)*(byte *)(param_1 + 1) << 0x1f)))
    goto LAB_0ca456b8;
    puVar3 = *(undefined4 **)(iRam200b8060 + 0x74);
    puVar5 = (undefined4 *)puVar3[0x12];
    if (puVar5 == (undefined4 *)0x0) {
LAB_0ca456a6:
      puVar3 = (undefined4 *)0x0;
      param_1 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71,0,puVar5,unaff_r7,in_lr);
    }
    else {
      if (puVar5 == param_1) goto LAB_0ca456ce;
      do {
        puVar3 = puVar5;
        puVar5 = (undefined4 *)*puVar3;
        if (puVar5 == (undefined4 *)0x0) goto LAB_0ca456a6;
      } while (param_1 != puVar5);
    }
    *puVar3 = *param_1;
  }
  *param_1 = 0;
LAB_0ca456b8:
  iVar2 = FUN_0ca42720(param_1 + 2);
  return -iVar2;
}


