// literal_array @ 0xc38c500  (thumb)

void literal_array(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = func_0x0c434c78(param_2,0x2c7439bc);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = func_0x0c434c78(param_2,0x2c7439c8);
    if (iVar1 == 0) {
      uVar2 = 3;
    }
    else {
      iVar1 = func_0x0c434c78(param_2,0x2c7439d0);
      if (iVar1 != 0) {
        return;
      }
      uVar2 = 4;
    }
  }
  *(undefined1 *)(param_1 + 0x48) = uVar2;
  return;
}


