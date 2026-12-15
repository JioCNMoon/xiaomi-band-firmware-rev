// snap_breath_reminder_btn_cb @ 0xc3df5d1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void snap_breath_reminder_btn_cb(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_120 [260];
  
  uVar2 = _DAT_0c3df694;
  uVar1 = _DAT_0c3df690;
  func_0x0c3df4c0(1,_DAT_0c3df67c,_DAT_0c3df690,0x8e,_DAT_0c3df694,_DAT_0c3df690);
  puVar3 = (undefined4 *)func_0x0ca57fd4(8);
  uVar4 = func_0x0c3a0a20(param_2);
  func_0x0c596e18(auStack_120,0,0x100);
  func_0x0ca468b8(auStack_120,_DAT_0c3df688,_DAT_0c3df684,uVar4,_DAT_0c3df680);
  iVar5 = func_0x0c5975d8(auStack_120);
  uVar4 = func_0x0ca57fd4(iVar5 + 1);
  puVar3[1] = uVar4;
  func_0x0c596378(uVar4,auStack_120);
  func_0x0c3df4e4(puVar3[1]);
  func_0x0c3a103c(param_2);
  uVar4 = func_0x0c3a0e60();
  iVar5 = func_0x0c283728(uVar4,puVar3,auStack_120);
  if (iVar5 != 0) {
    func_0x0c3df2f0(3,_DAT_0c3df68c,uVar1,0x99,uVar2,uVar1,iVar5);
  }
  func_0x0c4c02a0(*puVar3);
  func_0x0c3a0974(param_2,puVar3);
  return;
}


