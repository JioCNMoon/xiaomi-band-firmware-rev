// FUN_0c434d7a @ 0xc434d7a  (thumb)

void FUN_0c434d7a(int param_1,byte param_2)

{
  *(byte *)(param_1 + 0x5c) = *(byte *)(param_1 + 0x5c) & 0xfc | param_2 & 3;
  FUN_0c1bb38a();
  return;
}


