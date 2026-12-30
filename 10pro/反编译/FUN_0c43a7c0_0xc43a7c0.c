// FUN_0c43a7c0 @ 0xc43a7c0  (thumb)

void FUN_0c43a7c0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 uStack_38;
  int iStack_30;
  undefined *puStack_2c;
  undefined *puStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  FUN_0c130d20(4,0x2cb94c00,0x2cb94ac8,0x2cd1e600);
  iVar2 = func_0x0c4c8310(param_1);
  iVar3 = FUN_0c9aead0(*(undefined4 *)(iVar2 + 0x30));
  if (iVar3 == 0) {
    FUN_0c9ae9dc(*(undefined4 *)(iVar2 + 0x30));
  }
  func_0x0c4c8ef0(*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 0xc),9,0,0);
  func_0x0c4c91b0(*(undefined4 *)(iVar2 + 0xc),1);
  func_0x0c4c91b0(*(undefined4 *)(iVar2 + 8),1);
  func_0x0c4c8960(*(undefined4 *)(iVar2 + 4),1);
  func_0x0c4c8960(*(undefined4 *)(iVar2 + 0x10),1);
  pcVar4 = (char *)FUN_0c43a138();
  if (*pcVar4 != '\0') {
    pcVar4 = (char *)FUN_0c43a138();
    if (*pcVar4 == '\x02') {
      FUN_0c141fe0(1,&uStack_38);
      iVar1 = iStack_30 / 1000000;
      iVar3 = (int)uStack_38 * 1000;
      iVar5 = FUN_0c43a138();
      iVar9 = *(int *)(iVar5 + 8);
      iVar5 = FUN_0c43a138();
      iVar8 = *(int *)(iVar5 + 4);
      iVar5 = FUN_0c43a138();
      *(int *)(iVar5 + 4) = (iVar3 + iVar1 + iVar8) - iVar9;
      goto LAB_0c43a844;
    }
    pcVar4 = (char *)FUN_0c43a138();
    if (*pcVar4 != '\x01') goto LAB_0c43a844;
  }
  FUN_0c141fe0(1,&uStack_38);
  iVar1 = iStack_30 / 1000000;
  iVar3 = (int)uStack_38 * 1000;
  iVar5 = FUN_0c43a138();
  *(int *)(iVar5 + 4) = iVar3 + iVar1;
LAB_0c43a844:
  puVar6 = (undefined1 *)FUN_0c43a138();
  *puVar6 = 1;
  uVar7 = (uint)bRam2010f9a0;
  if (uVar7 != 1) {
    if (uVar7 == 0) {
      iStack_30 = 0x2cb94a84;
      uStack_38 = 0x300200000;
      puStack_2c = &UNK_0c4c3319;
      puStack_28 = &UNK_0c4c32ed;
      uStack_24 = uVar7;
      uStack_20 = uVar7;
      uStack_1c = uVar7;
      Waitobj(&uStack_38);
    }
    bRam2010f9a0 = 1;
  }
  iVar3 = FUN_0c43a138();
  *(undefined4 *)(iVar3 + 8) = 0;
  func_0x0c4c82c0(*(undefined4 *)(iVar2 + 0x28));
  if (iRam2010f9a4 != 0) {
    FUN_0c43a234();
  }
  LOG10E(0xd);
  FUN_0c130d20(4,0x2cb94c1c,0x2cb94ac8,0x2cd1e600);
  return;
}


