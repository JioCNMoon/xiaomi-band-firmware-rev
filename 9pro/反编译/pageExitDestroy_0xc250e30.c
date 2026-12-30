// pageExitDestroy @ 0xc250e30  (thumb)

void pageExitDestroy(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 2) {
    uVar1 = FUN_0c0645e0(0x2c6a8cad);
    uRam200ccf40 = FUN_0c4340b0(param_1,uVar1,1,0);
    uVar1 = 0x2c6a8c07;
  }
  else {
    uVar1 = FUN_0c0645e0(0x2c6a8cee);
    uRam200ccf40 = FUN_0c4340b0(param_1,uVar1,1,0);
    uVar1 = 0x2c6a8c1f;
  }
  FUN_0c2ea8c8(uVar1,0x200cd378);
  return;
}


