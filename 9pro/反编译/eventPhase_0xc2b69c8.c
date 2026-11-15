// eventPhase @ 0xc2b69c8  (thumb)

void eventPhase(undefined4 *param_1)

{
  undefined1 auStack_70 [8];
  undefined2 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  
  if (iRam200cf7c0 != 0) {
    func_0x0c3e6f20();
    iRam200cf7c0 = 0;
    func_0x0c4349c0(auStack_70,0,0x60);
    auStack_70[0] = 2;
    uStack_68 = 0x102;
    if (((param_1 != (undefined4 *)0x0) && (*(char *)((int)param_1 + 9) != '\x02')) &&
       (param_1[1] - 1 < 100)) {
      uStack_64 = *param_1;
      iStack_60 = param_1[1];
    }
    func_0x0c2f40fc(auStack_70);
  }
  func_0x0c06b0e8(6,0x2c6d5bf7,0x2c6d9425,0x2c6d70f6);
  return;
}


