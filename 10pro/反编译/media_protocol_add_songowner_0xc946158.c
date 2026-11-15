// media_protocol_add_songowner @ 0xc946158  (FUN_0c3a2658)

void media_protocol_add_songowner(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = func_0x0c96fbec(param_2);
  uVar1 = func_0x0c8d0350(param_1,uVar1);
  *(undefined4 *)(param_1 + 0x26c) = uVar1;
  return;
}


