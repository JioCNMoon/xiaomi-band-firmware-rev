//  @ 0xc2173ac  (thumb)

void FUN_0c2173ac(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (iRam200cad6c == 0) {
    if (param_2 == 0) {
      uVar1 = 500;
    }
    else {
      uVar1 = 300;
    }
    iRam200cad6c = func_0x0c1da288(&UNK_0c29ca2d,uVar1,param_1,param_4,param_4);
  }
  else {
    func_0x0c1dbae8();
  }
  return;
}


