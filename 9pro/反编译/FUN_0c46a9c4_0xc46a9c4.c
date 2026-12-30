// FUN_0c46a9c4 @ 0xc46a9c4  (thumb)

void FUN_0c46a9c4(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 != 0) && (iVar2 = *(int *)(param_1 + 0xbc), iVar2 != 0)) {
    *(undefined4 *)(param_1 + 0xbc) = 0;
    while (iVar1 = FUN_0c064898(iVar2 + 8), iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 4);
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0xb8) = 0;
        *(undefined4 *)(iVar1 + 0xbc) = 0;
        *(undefined1 *)(iVar1 + 0x30) = 0;
        FUN_0c2fb21c();
      }
    }
    FUN_0c0707a4(iVar2);
  }
  return;
}


