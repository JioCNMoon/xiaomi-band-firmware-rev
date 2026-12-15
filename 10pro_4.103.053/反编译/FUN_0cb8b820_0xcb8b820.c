// FUN_0cb8b820 @ 0xcb8b820  (thumb)

undefined4 FUN_0cb8b820(undefined4 *param_1)

{
  undefined4 uStack_14;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  
  if ((uRam2014f950 & 0x300) != 0x300) {
    return 0x101;
  }
  uStack_14 = *param_1;
  uStack_10 = *(undefined2 *)(param_1 + 1);
  uStack_e = 0x200;
  uStack_c = 2;
  FUN_0cb8530c(0,&uStack_14);
  return 0;
}


