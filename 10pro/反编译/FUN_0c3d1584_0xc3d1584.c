// FUN_0c3d1584 @ 0xc3d1584  (thumb)

void FUN_0c3d1584(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  if (uRam2010a142 - 1 < 0xff) {
    uVar1 = (undefined1)uRam2010a142;
  }
  else {
    FUN_0c130d20(4,0x2cb7e1e0,0x2cb7e1dc);
    uVar1 = 0xb4;
  }
  uVar2 = FUN_0c6d8fac(uVar1,&UNK_0c491979,param_1);
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  store_demo(param_1,0x2cd112ec,0,0,0);
  store_demo(param_1,0x2ccdb8c0,0,0,1);
  store_demo(param_1,0x2cd464bc,0,0,0);
  store_demo(param_1,0x2cd11344,0,0,0);
  return;
}


