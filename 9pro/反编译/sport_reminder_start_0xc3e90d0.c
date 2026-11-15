// sport_reminder_start @ 0xc3e90d0  (thumb)

undefined4 sport_reminder_start(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c3e7720(param_1,1);
  iVar2 = func_0x0c0ffea4(param_1,0xffffffff);
  if (iVar2 == 5) {
    inter_reminder_start(param_1,0xffffffff,&UNK_0c46bf09,uVar1);
  }
  else {
    func_0x0c100968(param_1,0x2c759ae2);
  }
  return 0;
}


