// FUN_0c27cd74 @ 0xc27cd74  (thumb)

int FUN_0c27cd74(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int unaff_r4;
  undefined8 uVar8;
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
  
  iVar7 = *(int *)(param_1 + 0x30) << 0x1e;
  if (iVar7 == 0) {
    if (*(int *)(param_1 + 0x38) != 0) {
      FUN_0c27c2e4();
      return 0;
    }
    return 0;
  }
  iVar6 = 0;
  uVar8 = FUN_0ca3dfe4(0x2cbe5ce4,0x200);
  puVar5 = (undefined4 *)((ulonglong)uVar8 >> 0x20);
  iVar2 = (int)uVar8;
  uStack_20 = (uint)*(byte *)(unaff_r4 + iVar7);
  iVar3 = FUN_0c278614();
  if (iVar3 <= iVar6) {
    iVar6 = iVar3;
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
        iStack_34 = iVar6;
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
  if (iVar6 == 1) {
    do {
      iVar7 = FUN_0ca2a76c(*(undefined4 *)(iVar2 + 0x6c),*puVar5,puVar5[1]);
      if (iVar7 != -1) goto joined_r0x0c27ce96;
      piVar4 = (int *)FUN_0ca40254();
    } while (*piVar4 == 4);
  }
  else {
    do {
      iVar7 = FUN_0ca2a6d0(*(undefined4 *)(iVar2 + 0x6c),puVar5,iVar6);
      if (iVar7 != -1) goto joined_r0x0c27ce96;
      piVar4 = (int *)FUN_0ca40254();
    } while (*piVar4 == 4);
  }
  goto LAB_0c27ce48;
joined_r0x0c27ce96:
  if (-1 < iVar7) {
    return iVar7;
  }
LAB_0c27ce48:
  piVar4 = (int *)FUN_0ca40254();
  if (((*piVar4 != 0xb) && (piVar4 = (int *)FUN_0ca40254(), *piVar4 != 0xb)) &&
     (piVar4 = (int *)FUN_0ca40254(), *piVar4 != 0x69)) {
    piVar4 = (int *)FUN_0ca40254();
    return -*piVar4;
  }
  return -0xb;
}


