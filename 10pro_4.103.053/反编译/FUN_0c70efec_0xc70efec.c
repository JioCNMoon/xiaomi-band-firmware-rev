// FUN_0c70efec @ 0xc70efec  (thumb)

void FUN_0c70efec(int param_1)

{
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7a958,0x2cc7b4b4,0x2cdd5f54);
  }
  else if (*(int *)(param_1 + 0x40) != 0) {
    FUN_0c8ee588();
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}


