// FUN_0c5ed1bc @ 0xc5ed1bc  (thumb)

void FUN_0c5ed1bc(uint param_1,undefined4 param_2)

{
  int in_r12;
  
  *(undefined4 *)((param_1 + 0xc) * 4 + 0x200de4bc) = param_2;
  uRam200de4e4 = uRam200de4e4 | in_r12 << (param_1 & 0xff);
  return;
}


