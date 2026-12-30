// FUN_0c364588 @ 0xc364588  (thumb)

undefined1 FUN_0c364588(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0xe0) == 0) {
    uVar1 = 0;
  }
  else {
    uVar2 = (*(int *)(param_1 + 0xe0) + *(int *)(param_1 + 0xdc)) - 1;
    uVar1 = *(undefined1 *)
             (*(int *)(*(int *)(param_1 + 0xd0) + (uVar2 >> 0xc) * 4) + (uVar2 & 0xfff));
  }
  return uVar1;
}


