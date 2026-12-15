// FUN_0c7aa334 @ 0xc7aa334  (thumb)

void FUN_0c7aa334(int param_1)

{
  undefined4 uVar1;
  undefined4 uStack_c;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x114) != 0)) {
    uStack_c = *(undefined4 *)(*(int *)(param_1 + 0x114) + 8);
    uVar1 = FUN_0c7aac30();
    FUN_0c5f5820(uVar1,0,&uStack_c);
    return;
  }
  return;
}


