// FUN_0c0d36c4 @ 0xc0d36c4  (thumb)

void FUN_0c0d36c4(int param_1)

{
  int iVar1;
  
  func_0x0c0eeacc(2,0x200a6b20,0x200a6b42,(int)cRam2ce47c6a,0x200a6b20);
  if (param_1 != 0) {
    FUN_0c0d33c8(param_1);
    iVar1 = (*pcRam200ef494)(0x40);
    *(int *)(param_1 + 0x788) = iVar1;
    if (iVar1 != 0) {
      FUN_0c0c1d48(iVar1,0,0x40);
    }
    FUN_0c0d6038(*(undefined4 *)(param_1 + 0x788),1,*(undefined4 *)(param_1 + 8),
                 *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
                 *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 0x1c),*(undefined2 *)(param_1 + 0x20));
    *(undefined4 *)(*(int *)(param_1 + 0x788) + 0x38) = 0;
  }
  return;
}


