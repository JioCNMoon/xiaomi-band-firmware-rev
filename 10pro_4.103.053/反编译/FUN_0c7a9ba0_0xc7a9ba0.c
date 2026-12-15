// FUN_0c7a9ba0 @ 0xc7a9ba0  (thumb)

void FUN_0c7a9ba0(int param_1)

{
  if (*(int *)(param_1 + 0x88) == 0) {
    FUN_0ca4ef40(3,0,0x2cc9a340,0x2cc9a24c,0x2cde3ee4);
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x88) + 0x40))();
    *(undefined1 *)(param_1 + 0x9b) = 1;
  }
  return;
}


