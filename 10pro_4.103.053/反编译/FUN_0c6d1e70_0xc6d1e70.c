// FUN_0c6d1e70 @ 0xc6d1e70  (thumb)

undefined4 * FUN_0c6d1e70(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0ca58054(0x34c);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc6e048,0x2cc6dd74,0x2cdd2748);
  }
  else {
    puVar1[2] = 0xc6d1a3d;
    puVar1[3] = 0xc6d198d;
    puVar1[7] = param_1;
    puVar1[8] = param_2;
    *puVar1 = 0xc6d1aa1;
    puVar1[1] = 0xc6d19c5;
    puVar1[4] = 0xc6d18bd;
    puVar1[5] = 0xc6d18f9;
    puVar1[6] = 0xc6d192d;
    *(undefined1 *)((int)puVar1 + 0xa9) = 0;
    *(undefined1 *)((int)puVar1 + 0x12f) = 0;
    *(undefined1 *)((int)puVar1 + 0x1b5) = 0;
    puRam20108f30 = puVar1;
    FUN_0c8f9144(0xc6d1b2d);
  }
  return puVar1;
}


