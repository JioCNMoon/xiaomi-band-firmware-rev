// FUN_0c238438 @ 0xc238438  (thumb)

undefined4 FUN_0c238438(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (param_3 != 4) {
    if (param_3 == 0x100) {
      *(undefined4 *)(*(int *)(param_1 + 0xc) + (*(int *)(param_1 + 0x10) + 0x4a) * 4) =
           *(undefined4 *)(iVar1 + 0x94);
      if (*(int *)(param_1 + 0x10) == 0) {
        *(int *)(*(int *)(param_1 + 0xc) + 0x44) = iVar1 + 4;
        page_guesture();
        FUN_0c238394(*(undefined4 *)(param_1 + 8),param_2);
        FUN_0c23b938(param_2,*(undefined4 *)(param_1 + 0xc),iVar1 + 0xec,
                     *(undefined4 *)(iVar1 + 0x11c),param_4);
        *(byte *)(iVar1 + 0x154) = *(byte *)(iVar1 + 0x154) & 0xf7;
      }
      *(byte *)(iVar1 + 0x154) = *(byte *)(iVar1 + 0x154) | 4;
    }
    return 0;
  }
  FUN_0c23b938(param_2,*(undefined4 *)(param_1 + 0xc),iVar1 + 0xec,*(undefined4 *)(iVar1 + 0x11c),
               param_4);
  return 0;
}


