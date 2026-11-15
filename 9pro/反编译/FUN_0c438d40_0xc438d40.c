//  @ 0xc438d40  (thumb)

void FUN_0c438d40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  
  iVar1 = iRam200cbb04;
  if (iRam200cbb04 == 0) {
    uVar2 = 0x2c6a382b;
  }
  else {
    if (param_1 != 0) {
      if (iRam200cb940 != 0) {
        func_0x0c1d8698();
        iRam200cb940 = 0;
      }
      func_0x0c1c2cf2(param_1);
      func_0x0c066740(0x200cbac4,0x24);
      func_0x0c1bba44(param_1,0x10);
      cVar3 = cRam200cba77;
      if (cRam200cba77 != '\0') {
        cVar3 = '\x01';
      }
      func_0x0c234318(param_1,iVar1,cVar3);
      if (cRam200cba77 != '\0') {
        return;
      }
      uRam200cb98c = 0;
      uRam200cb998 = 0;
      uRam200cb99c = 0;
      return;
    }
    uVar2 = 0x2c6a390d;
  }
  func_0x0c06b0e8(3,uVar2,0x2c6b1b91,0x2c76fe73,param_4);
  func_0x0c3e39a8(0x140000);
  return;
}


