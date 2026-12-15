// FUN_0c387b0c @ 0xc387b0c  (thumb)

void FUN_0c387b0c(byte *param_1,uint *param_2,int param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  byte **ppbVar3;
  byte **extraout_r1;
  uint extraout_r1_00;
  byte *pbVar4;
  byte **ppbVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  uint *puVar10;
  uint *unaff_r4;
  byte **unaff_r5;
  byte *unaff_r6;
  byte **ppbVar11;
  byte *pbStack_2c;
  uint uStack_28;
  
  if (*(char *)*param_2 == '{') {
    *param_2 = (uint)((char *)*param_2 + 1);
    unaff_r5 = *(byte ***)(param_3 + 0x24);
    ppbVar3 = *(byte ***)(param_3 + 0x28);
    ppbVar5 = unaff_r5 + 4;
    if (ppbVar5 <= ppbVar3) goto LAB_0c387b32;
  }
  else {
    FUN_0ca3dfe4(0x2cc092f4,0x24e,0);
    ppbVar3 = extraout_r1;
    param_2 = unaff_r4;
    param_1 = unaff_r6;
  }
  iVar7 = *(int *)(param_3 + 0x20);
  if (iVar7 == 0) goto LAB_0c387d04;
  ppbVar3 = (byte **)((int)ppbVar3 + (((uint)((int)ppbVar3 + (1 - iVar7)) >> 1) - iVar7));
LAB_0c387bce:
  unaff_r5 = (byte **)((int)unaff_r5 - iVar7);
  ppbVar11 = unaff_r5 + 4;
  if (unaff_r5 + 4 < ppbVar3) {
    ppbVar11 = ppbVar3;
  }
  if (ppbVar11 == (byte **)0x0) {
    FUN_0ca57f88();
    *(undefined4 *)(param_3 + 0x20) = 0;
    *(byte ***)(param_3 + 0x24) = unaff_r5;
    *(undefined4 *)(param_3 + 0x28) = 0;
LAB_0c387bfe:
    FUN_0ca3dfe4(0x2cc09334,0x81,0);
    uVar6 = extraout_r1_00;
LAB_0c387c0a:
    do {
      pcVar8 = (char *)*param_2;
      if (*pcVar8 != '\"') {
        uVar6 = param_2[1];
        param_1[0x18] = 4;
        *(uint *)(param_1 + 0x1c) = (int)pcVar8 - uVar6;
        return;
      }
      FUN_0c386068(param_1,param_2,param_3,1);
      if (param_1[0x18] != 0) {
        return;
      }
      pbVar1 = (byte *)*param_2;
      pbVar4 = (byte *)param_2[1];
      *unaff_r5 = pbVar1;
      unaff_r5[1] = pbVar4;
      do {
        pbVar4 = pbVar1;
        uVar9 = *pbVar4 - 9 & 0xff;
        if (0x17 < uVar9) break;
        pbVar1 = pbVar4 + 1;
      } while ((int)((0x800013U >> uVar9) << 0x1f) < 0);
      pbStack_2c = pbVar4;
      pbVar1 = unaff_r5[1];
      *param_2 = (uint)*unaff_r5;
      param_2[1] = (uint)pbVar1;
      if (param_1[0x18] != 0) {
        return;
      }
      if (*pbVar4 != 0x3a) {
        param_1[0x18] = 5;
        *(int *)(param_1 + 0x1c) = (int)pbVar4 - (int)pbVar1;
        return;
      }
      *param_2 = (uint)(pbVar4 + 1);
      pbVar1 = (byte *)param_2[1];
      *unaff_r5 = (byte *)*param_2;
      unaff_r5[1] = pbVar1;
      pbVar1 = pbVar4 + 1;
      do {
        pbStack_2c = pbVar1;
        uVar9 = *pbStack_2c - 9 & 0xff;
        if (0x17 < uVar9) break;
        pbVar1 = pbStack_2c + 1;
      } while ((int)((0x800013U >> uVar9) << 0x1f) < 0);
      pbVar1 = unaff_r5[1];
      *param_2 = (uint)*unaff_r5;
      param_2[1] = (uint)pbVar1;
      if (param_1[0x18] != 0) {
        return;
      }
      FUN_0c387590(param_1,param_2,param_3);
      if (param_1[0x18] != 0) {
        return;
      }
      pbVar1 = (byte *)*param_2;
      pbVar4 = (byte *)param_2[1];
      *unaff_r5 = pbVar1;
      unaff_r5[1] = pbVar4;
      do {
        pbVar4 = pbVar1;
        uVar9 = *pbVar4 - 9 & 0xff;
        if (0x17 < uVar9) break;
        pbVar1 = pbVar4 + 1;
      } while ((int)((0x800013U >> uVar9) << 0x1f) < 0);
      pbStack_2c = pbVar4;
      pbVar1 = unaff_r5[1];
      *param_2 = (uint)*unaff_r5;
      param_2[1] = (uint)pbVar1;
      if (param_1[0x18] != 0) {
        return;
      }
      uVar6 = uVar6 + 1;
      if (*pbVar4 != 0x2c) goto code_r0x0c387ce0;
      *param_2 = (uint)(pbVar4 + 1);
      pbVar1 = (byte *)param_2[1];
      *unaff_r5 = (byte *)*param_2;
      unaff_r5[1] = pbVar1;
      pbVar1 = pbVar4 + 1;
      do {
        pbStack_2c = pbVar1;
        uVar9 = *pbStack_2c - 9 & 0xff;
        if (0x17 < uVar9) break;
        pbVar1 = pbStack_2c + 1;
      } while ((int)((0x800013U >> uVar9) << 0x1f) < 0);
      pbVar1 = unaff_r5[1];
      *param_2 = (uint)*unaff_r5;
      param_2[1] = (uint)pbVar1;
      if (param_1[0x18] != 0) {
        return;
      }
    } while( true );
  }
  iVar7 = norflash_calib_magic_word_valid_3(iVar7,ppbVar11);
  unaff_r5 = (byte **)((int)unaff_r5 + iVar7);
  ppbVar5 = unaff_r5 + 4;
  *(byte ***)(param_3 + 0x24) = unaff_r5;
  *(byte ***)(param_3 + 0x28) = (byte **)(iVar7 + (int)ppbVar11);
  *(int *)(param_3 + 0x20) = iVar7;
  if ((byte **)(iVar7 + (int)ppbVar11) < ppbVar5) goto LAB_0c387bfe;
LAB_0c387b32:
  *(byte ***)(param_3 + 0x24) = ppbVar5;
  if (unaff_r5 != (byte **)0x0) {
    *unaff_r5 = (byte *)0x0;
    unaff_r5[1] = (byte *)0x0;
    unaff_r5[3] = (byte *)0x0;
    unaff_r5[2] = (byte *)0x0;
    *(undefined2 *)((int)unaff_r5 + 0xe) = 3;
  }
  unaff_r5 = &pbStack_2c;
  uStack_28 = param_2[1];
  pbVar1 = (byte *)*param_2;
  do {
    pbStack_2c = pbVar1;
    uVar6 = *pbStack_2c - 9 & 0xff;
    if (0x17 < uVar6) break;
    pbVar1 = pbStack_2c + 1;
  } while ((int)((0x800013U >> uVar6) << 0x1f) < 0);
  *param_2 = (uint)pbStack_2c;
  param_2[1] = uStack_28;
  if (param_1[0x18] != 0) {
    return;
  }
  uVar6 = 0;
  if (*pbStack_2c != 0x7d) goto LAB_0c387c0a;
  *param_2 = (uint)(pbStack_2c + 1);
  iVar7 = *(int *)(param_3 + 0x24);
  if ((uint)(iVar7 - *(int *)(param_3 + 0x20)) < 0x10) goto LAB_0c387cee;
  if (*(int *)(param_3 + 0x10) != 0) {
    *(undefined4 *)(iVar7 + -0x10) = 0;
    *(undefined4 *)(iVar7 + -0xc) = 0;
    *(undefined4 *)(iVar7 + -8) = 0;
    *(undefined2 *)(iVar7 + -2) = 3;
    return;
  }
  goto LAB_0c387cf8;
code_r0x0c387ce0:
  if (*pbVar4 != 0x7d) {
    param_1[0x18] = 6;
    *(int *)(param_1 + 0x1c) = (int)pbVar4 - (int)pbVar1;
    return;
  }
  *param_2 = (uint)(pbVar4 + 1);
  param_2 = *(uint **)(param_3 + 0x24);
  param_1 = (byte *)(uVar6 * 0x20);
  if ((uint)((int)param_2 - *(int *)(param_3 + 0x20)) < uVar6 * 0x20) {
    FUN_0ca3dfe4(0x2cc09334,0x89,0);
LAB_0c387e26:
    uVar9 = 0;
  }
  else {
    param_2 = param_2 + uVar6 * -8;
    *(uint **)(param_3 + 0x24) = param_2;
    if ((uint)((int)param_2 - *(int *)(param_3 + 0x20)) < 0x10) {
LAB_0c387cee:
      FUN_0ca3dfe4(0x2cc09334,0x90,0);
LAB_0c387cf8:
      iVar7 = FUN_0ca3dfe4(0x2cc09220,0x906,0);
LAB_0c387d04:
      if (*(int *)(param_3 + 0x18) == 0) {
        uVar2 = FUN_0c9c1e5c(1);
        unaff_r5 = *(byte ***)(param_3 + 0x24);
        *(undefined4 *)(param_3 + 0x18) = uVar2;
        *(undefined4 *)(param_3 + 0x1c) = uVar2;
        iVar7 = *(int *)(param_3 + 0x20);
      }
      ppbVar3 = *(byte ***)(param_3 + 0x2c);
      goto LAB_0c387bce;
    }
    unaff_r5 = *(byte ***)(param_3 + 0x10);
    if (unaff_r5 == (byte **)0x0) goto LAB_0c387cf8;
    *(undefined2 *)((int)param_2 + -2) = 3;
    if (uVar6 == 0) {
      param_2[-2] = 0;
      goto LAB_0c387d58;
    }
    if (param_1 == (byte *)0x0) goto LAB_0c387e26;
    puVar10 = (uint *)*unaff_r5;
    if (puVar10 == (uint *)0x0) {
LAB_0c387dd8:
      pbVar1 = unaff_r5[1];
      if (unaff_r5[1] < param_1) {
        pbVar1 = param_1;
      }
      if (unaff_r5[3] == (byte *)0x0) {
        pbVar4 = (byte *)FUN_0c9c1e5c(1);
        unaff_r5[3] = pbVar4;
        unaff_r5[4] = pbVar4;
      }
      if ((pbVar1 == (byte *)0xfffffff4) ||
         (puVar10 = (uint *)FUN_0ca57fd4(), puVar10 == (uint *)0x0)) goto LAB_0c387e26;
      *puVar10 = (uint)pbVar1;
      puVar10[1] = 0;
      puVar10[2] = (uint)*unaff_r5;
      *unaff_r5 = (byte *)puVar10;
      uVar9 = puVar10[1];
      pbVar1 = param_1 + uVar9;
    }
    else {
      uVar9 = puVar10[1];
      pbVar1 = param_1 + uVar9;
      if ((byte *)*puVar10 < pbVar1) goto LAB_0c387dd8;
    }
    uVar9 = (int)puVar10 + uVar9 + 0xc;
    puVar10[1] = (uint)pbVar1;
  }
  param_2[-2] = uVar9;
  func_0x0c595e30(uVar9,param_2,param_1);
LAB_0c387d58:
  param_2[-4] = uVar6;
  param_2[-3] = uVar6;
  return;
}


