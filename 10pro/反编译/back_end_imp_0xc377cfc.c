// back_end_imp @ 0xc377cfc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 back_end_imp(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 auStack_1bc [64];
  undefined1 auStack_17c [368];
  
  func_0x0c4c8980(auStack_1bc,0,0x40);
  func_0x0c4c8980(auStack_17c,0,0x16c);
  FUN_0c5fc21c(auStack_1bc,0x40);
  FUN_0c130d20(6,0x2cb730a0,_FUN_0c377d9c,auStack_1bc);
  iVar1 = FUN_0c5fc290(auStack_1bc,auStack_17c,1);
  if (iVar1 != 0) {
    func_0x0c4c8980(auStack_17c,0,0x16c);
  }
  iVar1 = FUN_0c36723c(param_1 + 0x20,auStack_1bc,0x406,0x1b6);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb72dcc,_FUN_0c377d9c,*puVar3);
    uVar2 = 0xffffffff;
  }
  else {
    vol_fall_hys(param_1);
    func_0x0c4c8db0(*(undefined4 *)(param_1 + 0x44),auStack_17c,0x16c);
    uVar2 = 0;
  }
  return uVar2;
}


