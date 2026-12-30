// FUN_0c3ee448 @ 0xc3ee448  (thumb)

undefined4 FUN_0c3ee448(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c3e7720(param_1,1);
  iVar2 = FUN_0c0ffea4(param_1,0xffffffff);
  if (iVar2 == 5) {
    FUN_0c10889c(param_1,0xffffffff,0x2c748aca);
    iVar2 = FUN_0c3e8a9c(param_1,0xffffffff);
    if (iVar2 != 0) {
      ingore_call_or_msg(uVar1,iVar2);
      FUN_0c1bb38a(uVar1);
    }
    FUN_0c0ffd16(param_1,0xfffffffe);
    inter_reminder_start(param_1,0xffffffff,&UNK_0c473e75,uVar1);
  }
  else {
    FUN_0c100968(param_1,0x2c759ae2);
  }
  return 0;
}


