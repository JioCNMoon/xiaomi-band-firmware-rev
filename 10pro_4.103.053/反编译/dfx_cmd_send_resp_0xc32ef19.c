// dfx_cmd_send_resp @ 0xc32ef19  (thumb)

/* WARNING: Possible PIC construction at 0x0ca45914: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0ca45918) */
/* WARNING: Removing unreachable block (ram,0x0ca4591a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int dfx_cmd_send_resp(undefined4 *param_1)

{
  undefined2 uVar1;
  code *extraout_r1;
  int iVar2;
  undefined4 *extraout_r2;
  undefined4 *puVar3;
  int extraout_r2_00;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 extraout_r3;
  int unaff_r4;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar9;
  undefined4 unaff_lr;
  
  puVar5 = (undefined4 *)register0x00000054;
  while (param_1 == (undefined4 *)0x0) {
    puVar5[-1] = unaff_lr;
    puVar5[-2] = unaff_r7;
    uVar1 = func_0x0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar1;
    uVar4 = *unaff_r6;
    uVar7 = unaff_r6[1];
    uVar8 = unaff_r6[2];
    uVar9 = unaff_r6[3];
    puVar5[-3] = 0xca458e3;
    puVar5[-4] = uVar9;
    puVar5[-5] = unaff_r6 + 4;
    puVar5[-6] = uVar8;
    puVar5[-7] = uVar7;
    unaff_r7 = puVar5 + -8;
    *unaff_r7 = extraout_r3;
    if (extraout_r1 == (code *)0x0) {
      return 0x16;
    }
    unaff_r4 = 0xb;
    if (cRam0000000b != '\0') {
      return 0;
    }
    unaff_r6 = (undefined4 *)0xf;
    func_0x0ca4584c(0xf,extraout_r1,uVar4);
    if (cRam0000000b == '\0') {
      (*extraout_r1)();
      cRam0000000b = '\x01';
    }
    unaff_lr = 0xca45919;
    puVar5 = unaff_r7;
    param_1 = (undefined4 *)0xf;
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
  puVar5[-1] = unaff_lr;
  puVar5[-2] = unaff_r7;
  if (param_1 == (undefined4 *)0x0) {
    param_1 = (undefined4 *)func_0x0ca3dfe4(_DAT_0ca456d8,0x122,0);
    iVar2 = extraout_r2_00;
LAB_0ca456ce:
    *(undefined4 *)(iVar2 + 0x48) = *param_1;
  }
  else {
    if ((1 < (uint)param_1[6]) || (-1 < (int)((uint)*(byte *)(param_1 + 1) << 0x1f)))
    goto LAB_0ca456b8;
    iVar2 = *(int *)(*_DAT_0ca456d4 + 0x74);
    puVar5 = *(undefined4 **)(iVar2 + 0x48);
    if (puVar5 == (undefined4 *)0x0) {
LAB_0ca456a6:
      param_1 = (undefined4 *)func_0x0ca3dfe4(_DAT_0ca456d8,0x71,0);
      puVar3 = extraout_r2;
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
  iVar2 = func_0x0ca42720(param_1 + 2);
  return -iVar2;
}


