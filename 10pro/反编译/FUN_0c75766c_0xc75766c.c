// FUN_0c75766c @ 0xc75766c  (thumb)

undefined4 FUN_0c75766c(undefined4 param_1)

{
  undefined2 uStack_c;
  undefined1 uStack_a;
  
  if ((uRam2013c2a8 & 0x300) != 0x300) {
    return 0x101;
  }
  uStack_c = (undefined2)param_1;
  uStack_a = (undefined1)((uint)param_1 >> 0x10);
  FUN_0c7512d4(0,&uStack_c);
  return 0;
}


