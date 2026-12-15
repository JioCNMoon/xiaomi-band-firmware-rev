// FUN_0c54bb78 @ 0xc54bb78  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int FUN_0c54bb78(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  code *extraout_r1;
  undefined4 *puVar4;
  uint uVar5;
  int unaff_r4;
  undefined4 *unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined4 uVar6;
  undefined8 uVar7;
  
  iVar2 = func_0x0c5975d8(0x2cc2eaf0);
  puVar3 = (undefined4 *)FUN_0ca57fd4(iVar2 + 0x19);
  if (puVar3 == (undefined4 *)0x0) {
    return 0;
  }
  *puVar3 = 961000000;
  uVar7 = FUN_0ca45da4();
  *(undefined8 *)(puVar3 + 2) = uVar7;
  func_0x0c595e30(puVar3 + 5,0x2cc2eaf0,iVar2 + 1);
  FUN_0ca4584c(param_1);
  puVar3[4] = param_1[0x635];
  param_1[0x635] = puVar3;
  FUN_0ca45378(param_1 + 0xe);
  if (param_1 == (undefined4 *)0x0) {
    uVar6 = 0xca458e3;
    uVar1 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0,param_4,unaff_r7,in_lr);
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
    param_1 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122,0,uVar5,unaff_r7,in_lr);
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
      param_1 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71,0,puVar4,unaff_r7,in_lr);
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


