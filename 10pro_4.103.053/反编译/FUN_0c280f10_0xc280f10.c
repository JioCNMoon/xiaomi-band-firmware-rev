// FUN_0c280f10 @ 0xc280f10  (thumb)

int FUN_0c280f10(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int unaff_r4;
  undefined8 uVar9;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int iStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_20;
  
  iVar8 = *(int *)(param_1 + 0x3c);
  **(int **)(param_1 + 0x40) = iVar8;
  *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(param_1 + 0x40);
  uVar6 = *(uint *)(param_1 + 0x30);
  if ((int)(uVar6 << 0x1d) < 0) {
    *(uint *)(param_1 + 0x30) = uVar6 & 0xfffffffb;
    iVar8 = *(int *)(param_1 + 4);
    if ((int)(uVar6 << 0x1c) < 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
      goto LAB_0c280f4a;
    }
    if (*(int *)(iVar8 + 0xf0) != iVar8 + 0xf0) {
      return param_1;
    }
  }
  else {
LAB_0c280f4a:
    iVar8 = *(int *)(param_1 + 4);
    if (*(int *)(iVar8 + 0xf0) != iVar8 + 0xf0) {
      return param_1;
    }
  }
  iVar7 = *(int *)(iVar8 + 0x1c0) << 0x1e;
  if (iVar7 == 0) {
    if (*(int *)(iVar8 + 0x1c8) != 0) {
      FUN_0c27c2e4();
      return 0;
    }
    return 0;
  }
  iVar8 = 0;
  uVar9 = FUN_0ca3dfe4(0x2cbe5ce4,0x200);
  puVar5 = (undefined4 *)((ulonglong)uVar9 >> 0x20);
  iVar2 = (int)uVar9;
  uStack_20 = (uint)*(byte *)(unaff_r4 + iVar7);
  iVar3 = FUN_0c278614();
  if (iVar3 <= iVar8) {
    iVar8 = iVar3;
  }
  if (iVar7 != 0) {
    if ((*(uint *)(iVar7 + 0x30) & 3) != 0) {
      return -9;
    }
    cVar1 = *(char *)(iVar7 + 8);
    if (cVar1 != '\f') {
      if (cVar1 == '\x0f') goto LAB_0c27cdf4;
      if (cVar1 != '\a') {
        do {
          iStack_44 = 0;
          uStack_50 = iStack_44;
          uStack_4c = iStack_44;
          uStack_48 = iStack_44;
          FUN_0ca3dfe4(0x2cbe5d14,800,0);
LAB_0c27cdf4:
          iStack_44 = *(int *)(iVar7 + 0x68);
LAB_0c27cdf8:
        } while (iStack_44 < 0);
        uStack_40 = 0;
        uStack_3c = 0;
        uStack_50 = 0x10;
        uStack_4c = 1;
        uStack_28 = 0;
        uStack_2c = 0x10;
        uStack_48 = 1;
        puStack_38 = puVar5;
        iStack_34 = iVar8;
        puStack_30 = (undefined1 *)&uStack_50;
        do {
          iVar7 = FUN_0ca5d2b0(*(undefined4 *)(iVar2 + 0x6c),&uStack_40,0);
          if (iVar7 != -1) goto joined_r0x0c27ce96;
          piVar4 = (int *)FUN_0ca40254();
        } while (*piVar4 == 4);
        goto LAB_0c27ce48;
      }
    }
    iStack_44 = *(int *)(iVar7 + 0x6c);
    goto LAB_0c27cdf8;
  }
  if (iVar8 == 1) {
    do {
      iVar7 = FUN_0ca2a76c(*(undefined4 *)(iVar2 + 0x6c),*puVar5,puVar5[1]);
      if (iVar7 != -1) goto joined_r0x0c27ce96;
      piVar4 = (int *)FUN_0ca40254();
    } while (*piVar4 == 4);
  }
  else {
    do {
      iVar7 = FUN_0ca2a6d0(*(undefined4 *)(iVar2 + 0x6c),puVar5,iVar8);
      if (iVar7 != -1) goto joined_r0x0c27ce96;
      piVar4 = (int *)FUN_0ca40254();
    } while (*piVar4 == 4);
  }
LAB_0c27ce48:
  piVar4 = (int *)FUN_0ca40254();
  if (((*piVar4 != 0xb) && (piVar4 = (int *)FUN_0ca40254(), *piVar4 != 0xb)) &&
     (piVar4 = (int *)FUN_0ca40254(), *piVar4 != 0x69)) {
    piVar4 = (int *)FUN_0ca40254();
    return -*piVar4;
  }
  return -0xb;
joined_r0x0c27ce96:
  if (-1 < iVar7) {
    return iVar7;
  }
  goto LAB_0c27ce48;
}


