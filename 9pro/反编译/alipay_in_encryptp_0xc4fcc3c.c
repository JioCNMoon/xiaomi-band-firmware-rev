// alipay_in_encryptp @ 0xc4fcc3c  (thumb)

undefined4 alipay_in_encryptp(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 1) {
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
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


