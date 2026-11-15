//  @ 0xc2272b8  (thumb)

void FUN_0c2272b8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = func_0x0c1ba7f6(param_1,0);
  uVar2 = func_0x0c1ba802(param_1,0);
  uVar3 = func_0x0c434888(param_2);
  iVar4 = func_0x0c1d8ab0(param_2,uVar3,uVar1,uVar2,0);
  if (iVar4 < 0x121) {
    uVar1 = 2;
  }
  else {
    func_0x0c1e44d8(param_1,0);
    uVar1 = 1;
  }
  func_0x0c1c308a(param_1,uVar1,0);
  return;
}


