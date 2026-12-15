// FUN_0cb8ba58 @ 0xcb8ba58  (thumb)

undefined4 FUN_0cb8ba58(undefined4 param_1)

{
  undefined2 uStack_c;
  undefined1 uStack_a;
  
  if ((uRam2014f950 & 0x300) != 0x300) {
    return 0x101;
  }
  uStack_c = (undefined2)param_1;
  uStack_a = (undefined1)((uint)param_1 >> 0x10);
  FUN_0cb8548c(0,&uStack_c);
  return 0;
}


