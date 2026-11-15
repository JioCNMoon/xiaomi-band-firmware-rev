//  @ 0xc27b8dc  (thumb)

void FUN_0c27b8dc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_158;
  undefined1 auStack_154 [60];
  undefined1 auStack_118 [260];
  
  if (*(undefined4 **)(param_1 + 8) == (undefined4 *)0x0) {
    func_0x0c06b0e8(4,0x2c6bd714,0x2c6bf31a,0x2c6c00e4);
  }
  else {
    uVar2 = **(undefined4 **)(param_1 + 8);
    uStack_158 = 0;
    func_0x0c4349c0(auStack_154,0,0x3c);
    func_0x0c068350(&uStack_158,0x40,0x2c6bd72d,uVar2);
    func_0x0c0669c8(auStack_118,0x2c6aebb3,0x100);
    func_0x0c478536(auStack_118,&uStack_158,0x100);
    func_0x0c478536(auStack_118,0x2c6c4c42,0x100);
    iVar1 = func_0x0c06e7a6(auStack_118,0);
    if (iVar1 == 0) {
      func_0x0c06b0e8(6,0x2c6bd764,0x2c6bf31a,0x2c6c00e4,auStack_118);
      func_0x0c3b4314(auStack_118);
      func_0x0c1c1c88(auStack_118);
    }
    else {
      func_0x0c06b0e8(6,0x2c6bd73c,0x2c6bf31a,0x2c6c00e4,uVar2);
    }
  }
  return;
}


