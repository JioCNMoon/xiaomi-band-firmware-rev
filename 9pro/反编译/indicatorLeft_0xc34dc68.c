// indicatorLeft @ 0xc34dc68  (thumb)

void indicatorLeft(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_1c [6];
  undefined2 uStack_16;
  
  iVar2 = FUN_0c3413d0(7);
  if (iVar2 != 0) {
    uVar3 = FUN_0c3451e0(param_2);
    func_0x0c06b0e8(7,0x2c70663e,0x2c709678,uVar3);
  }
  cVar1 = *(char *)(param_2 + 0xc);
  if (cVar1 == '\x01') {
    iVar2 = FUN_0c3413d0(7);
    if (iVar2 != 0) {
      func_0x0c06b0e8(7,0x2c706693);
    }
  }
  else if (cVar1 == '\x03') {
    iVar2 = FUN_0c3413d0(7);
    if (iVar2 != 0) {
      func_0x0c06b0e8(7,0x2c7066c5,*(undefined4 *)(param_2 + 0x10));
    }
  }
  else if (cVar1 == '\0') {
    iVar2 = FUN_0c3413d0(7);
    if (iVar2 != 0) {
      func_0x0c06b0e8(7,0x2c70665c,*(undefined4 *)(param_2 + 0x10));
    }
    func_0x0c4349f0(auStack_1c,param_2,6);
    uStack_16 = 1;
    (**(code **)(iRam200d55ec + 0x98))(uRam200d55e4,auStack_1c);
  }
  return;
}


