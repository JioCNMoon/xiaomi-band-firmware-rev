//  @ 0xc25b33c  (thumb)

void FUN_0c25b33c(uint param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uStack_15c;
  undefined1 auStack_150 [296];
  uint uStack_28;
  
  uVar3 = func_0x0c2606ac(0xc);
  uVar1 = func_0x0c2606ac(1);
  uVar2 = func_0x0c2606ac(2);
  uVar6 = func_0x0c2606ac(3);
  iVar4 = func_0x0c26065c(3);
  if (iVar4 == 6) {
    uVar5 = 3;
  }
  else {
    if (iVar4 != 7) {
      if (iVar4 != 5) {
        return;
      }
      func_0x0c06b0e8(6,0x2c6b1842,0x2c6bf31a,0x2c6b427c,param_1 >> 0x10,param_1 & 0xff);
      func_0x0c266104(0x10,0,uVar2,uStack_15c,uVar6,3);
      func_0x0c3e39a8(0xf002b);
      func_0x0c4349c0(auStack_150,0,0x130);
      uStack_28 = param_1;
      func_0x0c42e904(0x2d,0,0,auStack_150);
      return;
    }
    uVar5 = 2;
  }
  func_0x0c266104(uVar5,uVar3,uVar2,uStack_15c,uVar6,uVar1);
  return;
}


