// FUN_0c5f9c74 @ 0xc5f9c74  (thumb)

void FUN_0c5f9c74(int param_1,int param_2)

{
  *(char *)(param_1 + 0x48) = (char)param_2;
  if (param_2 != 2) {
    (*(code *)0x1c029299)(*(undefined4 *)(param_1 + 0x34),2);
    return;
  }
  (*(code *)0x1c029345)(*(undefined4 *)(param_1 + 0x34));
  return;
}


