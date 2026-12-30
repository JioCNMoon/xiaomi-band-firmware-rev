// FUN_0c26cab6 @ 0xc26cab6  (thumb)

undefined4 FUN_0c26cab6(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (*pcRam200c9ae0)(param_2,0x5c);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x858) = iVar1;
    *(undefined4 *)(param_1 + 0x45c) = param_2;
    *(undefined4 *)(param_1 + 0x85c) = 1;
    return 0;
  }
  return 0x1b;
}


