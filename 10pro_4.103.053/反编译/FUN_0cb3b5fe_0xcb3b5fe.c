// FUN_0cb3b5fe @ 0xcb3b5fe  (thumb)

undefined4 FUN_0cb3b5fe(int param_1)

{
  undefined4 uVar1;
  char in_ZR;
  
  if (in_ZR == '\0') {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0cb3a4ee(param_1 + 0x40);
    FUN_0cb3a4ee(param_1 + 0x50);
    FUN_0cb3a4ee(param_1);
    FUN_0cb3a4ee(param_1 + 0x10);
    FUN_0cb3a4ee(param_1 + 0x20);
    FUN_0cb3a4ee(param_1 + 0x30);
    FUN_0cb3a4ee(param_1 + 0x60);
    FUN_0cb3a4b4(param_1 + 0x40,0x200f0f44,0x10);
    FUN_0cb3a4b4(param_1 + 0x50,0x200f0fc4,0x10);
    FUN_0cb3a4b4(param_1,0x200f0ec4,0x10);
    FUN_0cb3a4b4(param_1 + 0x10,0x200f0dc4,0x10);
    FUN_0cb3a4b4(param_1 + 0x20,0x200f0e44,0x10);
    FUN_0cb3a4b4(param_1 + 0x30,0x200f1044,0x10);
    FUN_0cb3a4b4(param_1 + 0x60,0x200f10c4,0x10);
    uVar1 = 0;
  }
  return uVar1;
}


