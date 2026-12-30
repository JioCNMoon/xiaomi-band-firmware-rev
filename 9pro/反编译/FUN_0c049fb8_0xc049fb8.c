// FUN_0c049fb8 @ 0xc049fb8  (thumb)

undefined4 FUN_0c049fb8(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c064b8a(0x2c5db435,0x3d,0);
  }
  uVar2 = FUN_0c049e40(0x20096678);
  *param_1 = 0;
  param_1[1] = puRam20096690;
  puVar1 = param_1;
  if (puRam2009668c != (undefined4 *)0x0) {
    *puRam20096690 = param_1;
    puVar1 = puRam2009668c;
  }
  puRam2009668c = puVar1;
  puRam20096690 = param_1;
  FUN_0c049e6c(0x20096678,uVar2);
  return 0;
}


