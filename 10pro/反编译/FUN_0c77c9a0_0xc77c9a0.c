// FUN_0c77c9a0 @ 0xc77c9a0  (thumb)

void FUN_0c77c9a0(uint param_1,char param_2)

{
  undefined *puVar1;
  
  if ((param_1 & 0xff00) < 0x300) {
    puVar1 = &UNK_0c83b631;
  }
  else {
    puVar1 = &UNK_0c83b6b5;
  }
  FUN_0c72b9cc(uRam2013c488,puVar1,puVar1,param_1,param_2 + '\x1a');
  return;
}


