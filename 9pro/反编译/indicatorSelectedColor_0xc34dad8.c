// indicatorSelectedColor @ 0xc34dad8  (thumb)

void indicatorSelectedColor(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1c [6];
  undefined2 uStack_16;
  
  iVar1 = FUN_0c3413d0(7);
  if (iVar1 != 0) {
    func_0x0c06b0e8(7,0x2c7064a2,0x2c709709,*(undefined1 *)(param_2 + 0xc),param_2 + 0x14);
  }
  if (*(char *)(param_2 + 0xc) == '\0') {
    func_0x0c4349f0(auStack_1c,param_2,6);
    uStack_16 = 1;
    (**(code **)(iRam200d55ec + 0x28))(uRam200d55e4,auStack_1c);
  }
  if (*(char *)(param_2 + 0xc) == '\x01') {
    iVar1 = FUN_0c3413d0(7);
    if (iVar1 == 0) {
      return;
    }
    func_0x0c06b0e8(7,0x2c7064e0);
  }
  if ((*(char *)(param_2 + 0xc) == '\x03') && (iVar1 = FUN_0c3413d0(7), iVar1 != 0)) {
    uVar2 = FUN_0c3451e0(param_2);
    func_0x0c06b0e8(7,0x2c70651b,0x2c709709,uVar2,*(undefined4 *)(param_2 + 8));
    iVar1 = FUN_0c3413d0(7);
    if (iVar1 != 0) {
      func_0x0c06b0e8(7,0x2c70654a);
    }
  }
  return;
}


