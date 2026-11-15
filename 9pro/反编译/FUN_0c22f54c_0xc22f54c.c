//  @ 0xc22f54c  (thumb)

void FUN_0c22f54c(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = (uint)bRam200cba75;
  iVar3 = param_2;
  iVar4 = param_3;
  func_0x0c06b0e8(6,0x2c6a1b01,0x2c6b1b91,0x2c6a481b,param_2,param_3,param_1,uVar2);
  if (param_2 == 2) {
    if ((bRam200cba75 != 0) && (cVar1 = func_0x0c24a85c(0), cVar1 != '\x01')) {
      func_0x0c438d40(uRam200cbaf0);
    }
  }
  else if (param_3 == 6) {
    func_0x0c06b0e8(6,0x2c69846b,0x2c6b1b91,0x2c6a481b,iVar3,iVar4,param_1,uVar2);
    func_0x0c3e39a8(0x140000);
  }
  return;
}


