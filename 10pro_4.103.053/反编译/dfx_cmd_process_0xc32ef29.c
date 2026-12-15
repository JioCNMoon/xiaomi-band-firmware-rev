// dfx_cmd_process @ 0xc32ef29  (thumb)

/* WARNING: Possible PIC construction at 0x0ca45904: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0ca45914: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0ca45908) */
/* WARNING: Removing unreachable block (ram,0x0ca4590c) */
/* WARNING: Removing unreachable block (ram,0x0ca45912) */
/* WARNING: Removing unreachable block (ram,0x0ca45918) */
/* WARNING: Removing unreachable block (ram,0x0ca458d6) */
/* WARNING: Removing unreachable block (ram,0x0ca4591a) */
/* WARNING: Removing unreachable block (ram,0x0ca458ee) */
/* WARNING: Removing unreachable block (ram,0x0ca4591e) */
/* WARNING: Removing unreachable block (ram,0x0ca458f6) */
/* WARNING: Removing unreachable block (ram,0x0ca458fc) */
/* WARNING: Removing unreachable block (ram,0x0ca45900) */
/* WARNING: Removing unreachable block (ram,0x0ca456c2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int dfx_cmd_process(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *extraout_r2;
  undefined4 *puVar4;
  int extraout_r3;
  undefined4 *puVar5;
  uint uVar6;
  int unaff_r4;
  int *unaff_r6;
  undefined4 uVar7;
  undefined4 auStack_18 [2];
  
  puVar5 = auStack_18 + 2;
  if (param_1 == (int *)0x0) {
    uVar7 = 0xca4589f;
    uVar1 = func_0x0ca3dfe4(0x2ccfce7c,0x58,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar1;
    if ((uRam00000013 & 0x7fffffff) == 0x7fffffff) {
      return 1;
    }
    uVar6 = uRam00000013 & 0x7fffffff;
    if (uVar6 == 0x7fffffff) {
      uVar6 = 0xffffffff;
    }
    if (*(uint *)(iRam200b8060 + 0x34) != uVar6) {
      return 1;
    }
  }
  else {
    if (*(char *)((int)param_1 + 5) != '\0') {
      uVar6 = param_1[2] & 0x7fffffff;
      if (uVar6 == 0x7fffffff) {
        uVar6 = 0xffffffff;
      }
      if ((*(uint *)(iRam200b8060 + 0x34) == uVar6) && (*(char *)((int)param_1 + 5) != '\x02')) {
        return 0x23;
      }
    }
    puVar5 = auStack_18;
    auStack_18[0] = param_4;
    if (param_1 == (int *)0x0) {
      func_0x0ca3dfe4(0x2ccfce14,0x9e,0);
      iVar2 = extraout_r3;
LAB_0ca4565a:
      param_1[6] = iVar2;
      func_0x0ca6818c(unaff_r6,1);
      return 0x82;
    }
    if ((int)((uint)*(byte *)(param_1 + 1) << 0x1e) < 0) {
      return 0x82;
    }
    uVar6 = param_1[2] & 0x7fffffff;
    if (uVar6 == 0x7fffffff) {
      uVar6 = 0xffffffff;
    }
    if ((*(uint *)(iRam200b8060 + 0x34) == uVar6) && (*(char *)((int)param_1 + 5) != '\x02')) {
      return 0x23;
    }
    unaff_r6 = param_1 + 2;
    iVar2 = func_0x0ca42614(unaff_r6,1,0);
    if (iVar2 != 0) {
      return -iVar2;
    }
    iVar2 = 0;
    if ((*(byte *)(param_1 + 1) & 2) != 0) goto LAB_0ca4565a;
    if (1 < (uint)param_1[6]) {
      return 0;
    }
    if (-1 < (int)((uint)*(byte *)(param_1 + 1) << 0x1f)) {
      return 0;
    }
    iVar2 = *(int *)(iRam200b8060 + 0x74);
    if (*param_1 == 0) {
      *param_1 = *(int *)(iVar2 + 0x48);
      *(int **)(iVar2 + 0x48) = param_1;
      return 0;
    }
    uVar7 = 0xca45671;
    uVar1 = func_0x0ca3dfe4(0x2ccfce14,0x47);
    *(undefined2 *)((int)param_1 + 2) = uVar1;
  }
  puVar3 = &uRam0000000b;
  puVar5[-1] = uVar7;
  puVar5[-2] = puVar5;
  if ((1 < uRam00000023) || (-1 < (int)((uint)bRam0000000f << 0x1f))) goto LAB_0ca456b8;
  puVar5 = *(undefined4 **)(*(int *)(*_DAT_0ca456d4 + 0x74) + 0x48);
  if (puVar5 == (undefined4 *)0x0) {
LAB_0ca456a6:
    puVar3 = (undefined4 *)func_0x0ca3dfe4(_DAT_0ca456d8,0x71,0);
    puVar4 = extraout_r2;
LAB_0ca456b0:
    *puVar4 = *puVar3;
  }
  else {
    if (puVar5 != &uRam0000000b) {
      do {
        puVar4 = puVar5;
        puVar5 = (undefined4 *)*puVar4;
        if (puVar5 == (undefined4 *)0x0) goto LAB_0ca456a6;
      } while (puVar5 != (undefined4 *)0xb);
      goto LAB_0ca456b0;
    }
    puVar3 = &uRam0000000b;
    *(undefined4 *)(*(int *)(*_DAT_0ca456d4 + 0x74) + 0x48) = uRam0000000b;
  }
  *puVar3 = 0;
LAB_0ca456b8:
  iVar2 = func_0x0ca42720(puVar3 + 2);
  return -iVar2;
}


