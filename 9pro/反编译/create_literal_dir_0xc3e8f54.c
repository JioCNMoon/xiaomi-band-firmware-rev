// create_literal_dir @ 0xc3e8f54  (thumb)

undefined4 create_literal_dir(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  software_bkpt(0x69);
  uVar1 = FUN_0c3e7720(param_1,1);
  iVar2 = func_0x0c0ffea4(param_1,0xffffffff);
  if (iVar2 == 5) {
    func_0x0c10889c(param_1,0xffffffff,0x2c748aca);
    iVar2 = func_0x0c0ffea4(param_1,0xffffffff);
    if (0 < iVar2) {
      iVar2 = func_0x0c0ffbb0(param_1,0xffffffff);
      if ((*(char *)(iVar2 + 8) == 'G') || (*(char *)(iVar2 + 8) == '\x02')) {
        uVar3 = func_0x0c106e58(param_1,0xffffffff);
      }
      else {
        uVar3 = func_0x0c0fff38(param_1,0xffffffff,0);
      }
      func_0x0c1e17d8(uVar1,uVar3);
    }
    func_0x0c0ffd16(param_1,0xfffffffe);
    inter_reminder_start(param_1,0xffffffff,&UNK_0c46be89,uVar1);
  }
  else {
    func_0x0c100968(param_1,0x2c759ae2);
  }
  return 0;
}


