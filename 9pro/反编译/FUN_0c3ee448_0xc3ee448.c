//  @ 0xc3ee448  (thumb)

undefined4 FUN_0c3ee448(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c3e7720(param_1,1);
  iVar2 = func_0x0c0ffea4(param_1,0xffffffff);
  if (iVar2 == 5) {
    func_0x0c10889c(param_1,0xffffffff,0x2c748aca);
    iVar2 = view_value_get_by_index(param_1,0xffffffff);
    if (iVar2 != 0) {
      func_0x0c1e17d8(uVar1,iVar2);
      func_0x0c1bb38a(uVar1);
    }
    func_0x0c0ffd16(param_1,0xfffffffe);
    inter_reminder_start(param_1,0xffffffff,&UNK_0c473e75,uVar1);
  }
  else {
    func_0x0c100968(param_1,0x2c759ae2);
  }
  return 0;
}


