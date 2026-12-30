// FUN_0c28c918 @ 0xc28c918  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c28c918(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  iVar1 = FUN_0c1f02b4();
  *(undefined2 *)(iVar1 + 0x5c) = 0x14;
  FUN_0c1c309a(iVar1,0x18,0);
  FUN_0c1baf58(iVar1,0x148,0x70);
  FUN_0c1bba44(iVar1,2);
  close_sync_timer(iVar1,&UNK_0c30af55,7,param_2);
  if ((cRam200ce838 == '\0') && (iRam200ce848 == *(int *)(param_2 + 4))) {
    FUN_0c1c2faa(iVar1,4,0);
    FUN_0c1c2f9a(iVar1,0xff0d84ff,0);
    FUN_0c44f0f4(iVar1,0);
    uRam200cea0c = 1;
  }
  else {
    FUN_0c1c2faa(iVar1,4,0);
    FUN_0c44f0f4(iVar1,0);
    uRam200cea0c = 0;
  }
  iVar8 = *(int *)(param_2 + 8);
  if (iVar8 == 0) {
    FUN_0c06b0e8(3,0x2c69a679,0x2c6ea7f5,0x2c6c6179,0x2c6c47c6);
    return iVar1;
  }
  if (*(char *)(iVar8 + 0x41) < '\0') {
    uVar2 = FUN_0c2e6b0c();
    iVar3 = goto_page_no_check_stacktop(*(undefined4 *)(iVar8 + 8),uVar2);
    if (iVar3 == 0) {
      iVar3 = 0x2c62996e;
      goto LAB_0c28c9ee;
    }
    if (*(char *)(iVar8 + 0x41) < '\0') goto LAB_0c28c9ee;
  }
  else {
    iVar3 = iVar8 + 8;
  }
  iVar7 = iVar8 + 8;
  iVar4 = func_0x0c434c78(iVar7,0x2c6bf31a);
  if (iVar4 == 0) {
    iVar3 = FUN_0c0645e0(*(undefined4 *)(iRam200ce8e4 + 0x50));
  }
  iVar4 = func_0x0c434c78(iVar7,0x2c6c47de);
  if (iVar4 == 0) {
    iVar3 = FUN_0c0645e0(*(undefined4 *)(iRam200ce8e4 + 0x54));
  }
  iVar4 = func_0x0c434c78(iVar7,_FUN_0c28cd18);
  if (iVar4 == 0) {
    iVar3 = FUN_0c0645e0(*(undefined4 *)(iRam200ce8e4 + 0x58));
  }
  iVar4 = func_0x0c434c78(iVar7,0x2c6c47ec);
  if (iVar4 == 0) {
    iVar3 = FUN_0c0645e0(*(undefined4 *)(iRam200ce8e4 + 0x5c));
  }
  iVar4 = func_0x0c434c78(iVar7,0x2c678310);
  if (iVar4 == 0) {
    iVar3 = FUN_0c0645e0(*(undefined4 *)(iRam200ce8e4 + 0x60));
  }
  iVar4 = func_0x0c434c78(iVar7,0x2c6c47f4);
  if (iVar4 == 0) {
    iVar3 = FUN_0c0645e0(*(undefined4 *)(iRam200ce8e4 + 100));
  }
  iVar4 = func_0x0c434c78(iVar7,0x2c6c47fe);
  if (iVar4 == 0) {
    iVar3 = FUN_0c0645e0(*(undefined4 *)(iRam200ce8e4 + 0x68));
  }
  iVar4 = func_0x0c434c78(iVar7,0x2c6d9425);
  if (iVar4 == 0) {
    iVar3 = FUN_0c0645e0(*(undefined4 *)(iRam200ce8e4 + 0x6c));
  }
  iVar4 = func_0x0c434c78(iVar7,0x2c6d2b51);
  if (iVar4 == 0) {
    iVar3 = FUN_0c0645e0(*(undefined4 *)(iRam200ce8e4 + 0x70));
  }
  iVar4 = func_0x0c434c78(iVar7,0x2c6c4808);
  if (iVar4 == 0) {
    iVar3 = FUN_0c0645e0(*(undefined4 *)(iRam200ce8e4 + 0x74));
  }
  iVar4 = func_0x0c434c78(iVar7,0x2c6c480f);
  if (iVar4 == 0) {
    iVar3 = FUN_0c0645e0(*(undefined4 *)(iRam200ce8e4 + 0x78));
  }
  iVar4 = func_0x0c434c78(iVar7,0x2c663509);
  if (iVar4 == 0) {
    iVar3 = FUN_0c0645e0(*(undefined4 *)(iRam200ce8e4 + 0x7c));
  }
  iVar4 = func_0x0c434c78(iVar7,0x2c6c481c);
  if (iVar4 == 0) {
    iVar3 = FUN_0c0645e0(*(undefined4 *)(iRam200ce8e4 + 0x80));
  }
  iVar4 = func_0x0c434c78(iVar7,0x2c6c4824);
  if (iVar4 == 0) {
    iVar3 = FUN_0c0645e0(*(undefined4 *)(iRam200ce8e4 + 0x84));
  }
  iVar4 = func_0x0c434c78(iVar7,0x2c6c4835);
  if (iVar4 == 0) {
    iVar3 = FUN_0c0645e0(*(undefined4 *)(iRam200ce8e4 + 0x88));
  }
  iVar4 = func_0x0c434c78(iVar7,0x2c6c4839);
  if (iVar4 == 0) {
    iVar3 = FUN_0c0645e0(*(undefined4 *)(iRam200ce8e4 + 0x8c));
  }
  iVar4 = func_0x0c434c78(iVar7,0x2c6c483d);
  if (iVar4 == 0) {
    iVar3 = FUN_0c0645e0(*(undefined4 *)(iRam200ce8e4 + 0x90));
  }
  iVar4 = func_0x0c434c78(iVar7,0x2c6c4846);
  if (iVar4 == 0) {
    iVar3 = FUN_0c0645e0(*(undefined4 *)(iRam200ce8e4 + 0x94));
  }
  iVar4 = func_0x0c434c78(iVar7,0x2c6a5183);
  if (iVar4 == 0) {
    iVar3 = FUN_0c0645e0(*(undefined4 *)(iRam200ce8e4 + 0x98));
  }
  iVar4 = func_0x0c434c78(iVar7,0x2c697b8a);
  if (iVar4 == 0) {
    iVar3 = FUN_0c0645e0(*(undefined4 *)(iRam200ce8e4 + 0x9c));
  }
  iVar4 = func_0x0c434c78(iVar7,0x2c6b3190);
  if (iVar4 == 0) {
    iVar3 = FUN_0c0645e0(*(undefined4 *)(iRam200ce8e4 + 0xa0));
  }
  iVar4 = func_0x0c434c78(iVar7,0x2c69769c);
  if (iVar4 == 0) {
    iVar3 = FUN_0c0645e0(*(undefined4 *)(iRam200ce8e4 + 0xa4));
  }
  iVar4 = func_0x0c434c78(iVar7,0x2c6e44c8);
  if (iVar4 == 0) {
    iVar3 = FUN_0c0645e0(*(undefined4 *)(iRam200ce8e4 + 0xa8));
  }
  iVar4 = func_0x0c434c78(iVar7,0x2c6c4850);
  if (iVar4 == 0) {
    iVar3 = FUN_0c0645e0(*(undefined4 *)(iRam200ce8e4 + 0xac));
  }
  iVar4 = func_0x0c434c78(iVar7,0x2c6c4860);
  if (iVar4 == 0) {
    iVar3 = FUN_0c0645e0(*(undefined4 *)(iRam200ce8e4 + 0xb0));
  }
  iVar4 = func_0x0c434c78(iVar7,0x2c6c486e);
  if (iVar4 == 0) {
    iVar3 = FUN_0c0645e0(*(undefined4 *)(iRam200ce8e4 + 0xb4));
  }
  iVar4 = func_0x0c434c78(iVar7,0x2c6c4880);
  if (iVar4 == 0) {
    iVar3 = FUN_0c0645e0(*(undefined4 *)(iRam200ce8e4 + 0xb8));
  }
  iVar4 = func_0x0c434c78(iVar7,0x2c6c488e);
  if (iVar4 == 0) {
    iVar3 = FUN_0c0645e0(*(undefined4 *)(iRam200ce8e4 + 0xbc));
  }
  iVar4 = func_0x0c434c78(iVar7,0x2c6c4896);
  if (iVar4 == 0) {
    iVar3 = FUN_0c0645e0(*(undefined4 *)(iRam200ce8e4 + 0xc0));
  }
  iVar4 = func_0x0c434c78(iVar7,0x2c6af358);
  if (iVar4 == 0) {
    iVar3 = FUN_0c0645e0(*(undefined4 *)(iRam200ce8e4 + 0xc4));
  }
LAB_0c28c9ee:
  uVar6 = *(byte *)(iVar8 + 0x40) & 8;
  if ((*(byte *)(iVar8 + 0x40) & 8) == 0) {
    uVar2 = FUN_0c3be1e4();
    uVar9 = uVar6;
  }
  else {
    uVar2 = FUN_0c3be1e4();
    uVar6 = param_2 + 0x10;
    uVar9 = 0;
  }
  system_network_init(iVar1,uVar6,iVar3,uVar9,uVar9,uVar9,6);
  uVar5 = *(undefined4 *)(iVar1 + 0x60);
  FUN_0c3be218(uVar2,uVar5);
  close_sync_timer(uVar5,&UNK_0c30af55,7,param_2);
  FUN_0c1bbaba(iVar1,4);
  FUN_0c1f02ec(iVar1,uRam200cea0c);
  FUN_0c1f67f8(iVar1,uVar9);
  return iVar1;
}


