// FUN_0cb1d9c4 @ 0xcb1d9c4  (thumb)

void FUN_0cb1d9c4(int param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 >> 1 == 0) {
    return;
  }
  do {
    uVar1 = *(undefined1 *)(param_1 + uVar3);
    iVar2 = (param_2 - uVar3) + -1;
    *(undefined1 *)(param_1 + uVar3) = *(undefined1 *)(param_1 + iVar2);
    *(undefined1 *)(param_1 + iVar2) = uVar1;
    uVar3 = uVar3 + 1;
  } while (uVar3 < param_2 >> 1);
  return;
}


