// FUN_0c5c7498 @ 0xc5c7498  (thumb)

void FUN_0c5c7498(int param_1)

{
  undefined4 uVar1;
  uint uStack_18;
  undefined2 uStack_14;
  
  uStack_18 = 0;
  uVar1 = FUN_0c287824(0x2cdbc2b4,0,&uStack_18,1,0);
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  uStack_18 = 0;
  uVar1 = FUN_0c287824(0x2cdbc274,0,&uStack_18,1,0);
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  FUN_0c54f0a8(param_1,0x2cd80e58,0,0,0);
  FUN_0c54f0a8(param_1,0x2ce0a778,0,0,0);
  FUN_0c54f0a8(param_1,0x2cdbc22c,0,0,0);
  uStack_18 = 0;
  uStack_14 = 0;
  FUN_0caf5998(&uStack_18);
  FUN_0ca4ef40(6,0,0x2cc3aad0,0x2cc3aac8,uStack_18 & 0xffff,uStack_18 >> 0x10,uStack_14);
  return;
}


