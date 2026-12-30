// FUN_0c4c3000 @ 0xc4c3000  (thumb)

void FUN_0c4c3000(undefined4 param_1)

{
  undefined1 auStack_130 [32];
  undefined1 auStack_110 [256];
  
  func_0x0c4c8980(auStack_130,0,0x20);
  FUN_0c12a8bc(auStack_130,0x20,0x2cbb2978,param_1);
  func_0x0c4c8980(auStack_110,0,0x100);
  FUN_0c12a8bc(auStack_110,0x100,0x2cb4c494,0x2cbb2984,auStack_130);
  binary_parse_get_animation(auStack_110);
  return;
}


