//  @ 0xc26f05c  (thumb)

void FUN_0c26f05c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    uVar1 = func_0x0c3b48c4();
    *(undefined4 *)(param_1 + 0x28) = uVar1;
    func_0x0c1efff6();
  }
  func_0x0c1e17d8(*(undefined4 *)(param_1 + 0x28),param_2);
  return;
}


