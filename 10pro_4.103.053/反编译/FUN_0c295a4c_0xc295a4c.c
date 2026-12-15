// FUN_0c295a4c @ 0xc295a4c  (thumb)

undefined4 FUN_0c295a4c(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (param_3 != 4) {
    if (param_3 == 0x100) {
      *(undefined4 *)(*(int *)(param_1 + 0xc) + (*(int *)(param_1 + 0x10) + 0x4a) * 4) =
           *(undefined4 *)(iVar1 + 0x98);
      if (*(int *)(param_1 + 0x10) == 0) {
        *(int *)(*(int *)(param_1 + 0xc) + 0x44) = iVar1 + 4;
        FUN_0c29512c();
        FUN_0c2959b0(*(undefined4 *)(param_1 + 8),param_2);
        FUN_0c298fc4(param_2,*(undefined4 *)(param_1 + 0xc),iVar1 + 0xf0,
                     *(undefined4 *)(iVar1 + 0x120),param_4);
        *(byte *)(iVar1 + 0x15c) = *(byte *)(iVar1 + 0x15c) & 0xf7;
      }
      *(byte *)(iVar1 + 0x15c) = *(byte *)(iVar1 + 0x15c) | 4;
    }
    return 0;
  }
  FUN_0c298fc4(param_2,*(undefined4 *)(param_1 + 0xc),iVar1 + 0xf0,*(undefined4 *)(iVar1 + 0x120),
               param_4);
  return 0;
}


