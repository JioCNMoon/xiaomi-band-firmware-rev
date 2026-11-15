//  @ 0xc0ffdda  (thumb)

int FUN_0c0ffdda(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c1091b4();
  if (iVar1 != 0) {
    func_0x0c107ff0(param_1,param_3);
    iVar1 = func_0x0c108f0e(param_1,0xfffffffe);
    if (iVar1 == 0) {
      uVar2 = 0xfffffffd;
    }
    else {
      FUN_0c0ffd9e(param_1,0xfffffffe,0xffffffff);
      uVar2 = 0xfffffffe;
    }
    FUN_0c0ffd16(param_1,uVar2);
  }
  return iVar1;
}


