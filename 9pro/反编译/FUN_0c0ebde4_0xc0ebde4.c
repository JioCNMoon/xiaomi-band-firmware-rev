//  @ 0xc0ebde4  (thumb)

void FUN_0c0ebde4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined1 uStack_2c;
  undefined1 auStack_2b [6];
  undefined1 uStack_25;
  undefined1 uStack_24;
  
  func_0x0c4349c0(&uStack_2c,0,0x1a);
  uStack_25 = 4;
  uStack_24 = 1;
  func_0x0c4349f0(auStack_2b,param_1,6);
  if (iRam200bad94 == 0) {
    func_0x0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c646463,0x2c642cf9);
  }
  else if (iRam200bad90 != 0) {
    uStack_34 = 0;
    uStack_30 = 0;
    iVar1 = func_0x0c06674e(auStack_2b,&uStack_34,6);
    if (iVar1 != 0) {
      uVar2 = func_0x0c3451e0(auStack_2b);
      func_0x0c06b0e8(6,0x2c642d07,0x2c7439c5,0x2c646463,uVar2);
      (**(code **)(iRam200bad94 + 0x90))(iRam200bad90,&uStack_2c);
    }
  }
  return;
}


