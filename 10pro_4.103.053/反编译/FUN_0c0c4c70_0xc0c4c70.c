// FUN_0c0c4c70 @ 0xc0c4c70  (thumb)

undefined4 FUN_0c0c4c70(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    if (param_2 != 1) {
      if (param_2 == 2) {
        param_2 = *(byte *)(param_1 + 0x200b8ef6) + 3;
      }
      else {
        param_2 = 4;
      }
    }
    FUN_0c0c3c04(param_1,param_2);
    FUN_0c0c3fd0(param_1,0xffffffff);
    FUN_0c0ee874(2);
    uVar1 = 0;
  }
  return uVar1;
}


