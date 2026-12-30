// FUN_0c5ec264 @ 0xc5ec264  (thumb)

undefined4 FUN_0c5ec264(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = async_complete_screen_state_change(1,0xd8);
  iRam2012456c = iVar1;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xd0) = param_1;
    *(undefined4 *)(iVar1 + 0xd4) = param_2;
    FUN_0c5eba9c();
    FUN_0c5ebc6c();
    FUN_0c5ec41c(&UNK_0c6abea9,&UNK_0c6abe55);
    FUN_0c5ec738(&UNK_0c6abdf1,&UNK_0c6abd9d);
    return 0;
  }
  FUN_0c130d20(3,0x2cbfa2bc,0x2cbfa23c,0x2cd43c0c);
  return 0xffffffff;
}


