// FUN_0c720618 @ 0xc720618  (thumb)

void FUN_0c720618(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x27c);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x4c) != 0) {
      FUN_0c641e9c();
      FUN_0c641dcc(*(undefined4 *)(iVar1 + 0x4c));
      *(undefined4 *)(iVar1 + 0x4c) = 0;
    }
    FUN_0c5f9cf0(iVar1);
    *(undefined4 *)(param_1 + 0x27c) = 0;
  }
  return;
}


