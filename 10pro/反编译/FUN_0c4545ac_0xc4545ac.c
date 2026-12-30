// FUN_0c4545ac @ 0xc4545ac  (thumb)

void FUN_0c4545ac(int param_1)

{
  undefined4 uVar1;
  
  if ((*(uint *)(param_1 + 0x89c) & 0xfffeffff) == 2) {
    uVar1 = 100;
  }
  else {
    uVar1 = 0x49;
  }
  FUN_0c4567c4(param_1,*(undefined4 *)(param_1 + 0x8bc),*(undefined4 *)(param_1 + 0x8ac),uVar1,
               *(undefined4 *)(param_1 + 0x8c4),*(undefined4 *)(param_1 + 0x8c0),&UNK_0c5159f5,0,
               &UNK_0c51458d);
  *(byte *)(param_1 + 0x8b8) = *(byte *)(param_1 + 0x8b8) | 8;
  return;
}


