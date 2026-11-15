//  @ 0xc4fcc3e  (thumb)

undefined4 FUN_0c4fcc3e(int param_1)

{
  undefined4 uVar1;
  char in_ZR;
  
  if (in_ZR == '\0') {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0c4fbb2e(param_1 + 0x40);
    FUN_0c4fbb2e(param_1 + 0x50);
    FUN_0c4fbb2e(param_1);
    FUN_0c4fbb2e(param_1 + 0x10);
    FUN_0c4fbb2e(param_1 + 0x20);
    FUN_0c4fbb2e(param_1 + 0x30);
    FUN_0c4fbb2e(param_1 + 0x60);
    thunk_FUN_0c5014cc(param_1 + 0x40,0x200af480,0x10);
    thunk_FUN_0c5014cc(param_1 + 0x50,0x200af500,0x10);
    thunk_FUN_0c5014cc(param_1,0x200af400,0x10);
    thunk_FUN_0c5014cc(param_1 + 0x10,0x200af300,0x10);
    thunk_FUN_0c5014cc(param_1 + 0x20,0x200af380,0x10);
    thunk_FUN_0c5014cc(param_1 + 0x30,0x200af580,0x10);
    thunk_FUN_0c5014cc(param_1 + 0x60,0x200af600,0x10);
    uVar1 = 0;
  }
  return uVar1;
}


