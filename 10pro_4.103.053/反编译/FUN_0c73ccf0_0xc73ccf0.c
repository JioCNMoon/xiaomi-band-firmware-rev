// FUN_0c73ccf0 @ 0xc73ccf0  (thumb)

void FUN_0c73ccf0(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (param_2 != 0x12) {
    return;
  }
  if (puRam2010cba0 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd8ff0,0x2cc85e7c,0x2cc52434);
  }
  else if (puRam2010cba0[1] != 0) {
    *(undefined1 *)((int)puRam2010cba0 + 0x2d) = 0;
    func_0x0c597748();
    puVar1 = puRam2010cba0;
    func_0x0c596e18(puRam2010cba0 + 1,0,0x24);
    FUN_0c73c790(*puVar1);
    *(undefined1 *)((int)puRam2010cba0 + 0x2d) = 1;
  }
  return;
}


