// FUN_0c5f0a24 @ 0xc5f0a24  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4696a) */

undefined4 FUN_0c5f0a24(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 auStack_38 [32];
  undefined4 uStack_18;
  
  if ((*(int *)(param_1 + 0x98) != 0) && (param_2 != 0)) {
    FUN_0ca49bf8(auStack_38,*(int *)(param_1 + 0x98));
    uVar1 = FUN_0ca4bfd4(auStack_38,0x2cbe8de4);
    return uVar1;
  }
  uStack_18 = 0x2cc4239c;
  FUN_0ca4ef40(3,0,0x2cc42374,0x2cc422e8);
  return 0xffffffff;
}


