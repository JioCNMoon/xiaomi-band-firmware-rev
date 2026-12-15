// FUN_0c874480 @ 0xc874480  (thumb)

void FUN_0c874480(int param_1,undefined1 param_2)

{
  int iVar1;
  ushort uVar2;
  
  if (*(short *)(param_1 + 0x68) != 0) {
    iVar1 = 0;
    uVar2 = 0;
    do {
      uVar2 = uVar2 + 1;
      *(undefined1 *)(*(int *)(param_1 + 0x6c) + iVar1 + 3) = param_2;
      iVar1 = iVar1 + 0xc;
    } while (uVar2 < *(ushort *)(param_1 + 0x68));
  }
  (*(code *)0x1c02b969)();
  return;
}


