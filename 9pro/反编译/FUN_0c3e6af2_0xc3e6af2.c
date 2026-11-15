//  @ 0xc3e6af2  (thumb)

void FUN_0c3e6af2(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c0fff02(param_2,0xffffffff);
  if (iVar1 == 0) {
    func_0x0c3ef22c(param_2);
  }
  else {
    uVar2 = func_0x0c0fff38(param_2,0xffffffff,0);
    *(undefined4 *)(param_1 + 0x34) = uVar2;
  }
  return;
}


