// FUN_0c3e8ee0 @ 0xc3e8ee0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c3e8ee0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0c3e7720(param_1,1);
  iVar2 = FUN_0c0ffea4(param_1,0xffffffff);
  if (iVar2 == 5) {
    FUN_0c10889c(param_1,0xffffffff,_create_literal_dir);
    iVar2 = FUN_0c0ffea4(param_1,0xffffffff);
    if (iVar2 == 4) {
      uVar3 = FUN_0c0fff38(param_1,0xffffffff,0);
      FUN_0c1d9196(uVar1,uVar3);
    }
    FUN_0c0ffd16(param_1,0xfffffffe);
    inter_reminder_start(param_1,0xffffffff,&UNK_0c46be69,uVar1);
  }
  else {
    FUN_0c100968(param_1,0x2c759ae2);
  }
  return 0;
}


