// FUN_0c724118 @ 0xc724118  (thumb)

void FUN_0c724118(int param_1)

{
  int iVar1;
  
  if ((((*(ushort *)(param_1 + 0x10) & 0xf) == 0) && (iVar1 = *(int *)(param_1 + 0x278), iVar1 != 0)
      ) && (*(char *)(iVar1 + 0xf4) != '\0')) {
    if (*(int *)(iVar1 + 0xec) != 0) {
      FUN_0c642878();
    }
    if (*(int *)(iVar1 + 0xe8) != 0) {
      FUN_0c641dcc();
    }
    FUN_0c5f9cf0(iVar1);
    *(undefined4 *)(param_1 + 0x278) = 0;
  }
  return;
}


