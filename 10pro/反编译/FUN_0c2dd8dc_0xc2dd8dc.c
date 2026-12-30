// FUN_0c2dd8dc @ 0xc2dd8dc  (thumb)

void FUN_0c2dd8dc(int param_1,int param_2)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 4);
  *(byte *)(param_1 + 4) = bVar1 & 0xef;
  if (param_2 != 0) {
    FUN_0c2e8bec(param_1,*(int *)(param_1 + 0x200) == *(int *)(param_1 + 0x1fc),0x2cb51dfc);
    *(int *)(param_1 + 8) = param_2;
    *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 8;
    return;
  }
  *(byte *)(param_1 + 4) = bVar1 & 0xe7;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


