// snap_breath_reminder_btn_cb_3 @ 0xc3df5d0  (thumb)

void snap_breath_reminder_btn_cb_3(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_120 [260];
  
  FUN_0c3df4c0(1,0x2cc11cb8,0x2cc1a94c,0x8e,0x2cc1a930,0x2cc1a94c);
  puVar1 = (undefined4 *)FUN_0ca57fd4(8);
  uVar2 = FUN_0c3a0a20(param_2);
  func_0x0c596e18(auStack_120,0,0x100);
  FUN_0ca468b8(auStack_120,0x2cc102f0,0x2cc85440,uVar2,0x2cc1a964);
  iVar3 = func_0x0c5975d8(auStack_120);
  uVar2 = FUN_0ca57fd4(iVar3 + 1);
  puVar1[1] = uVar2;
  func_0x0c596378(uVar2,auStack_120);
  FUN_0c3df4e4(puVar1[1]);
  FUN_0c3a103c(param_2);
  uVar2 = FUN_0c3a0e60();
  iVar3 = FUN_0c283728(uVar2,puVar1,auStack_120);
  if (iVar3 != 0) {
    FUN_0c3df2f0(3,0x2cc1a96c,0x2cc1a94c,0x99,0x2cc1a930,0x2cc1a94c,iVar3);
  }
  FUN_0c4c02a0(*puVar1);
  FUN_0c3a0974(param_2,puVar1);
  return;
}


