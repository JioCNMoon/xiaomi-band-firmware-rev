// borderTopWidth @ 0xc324b70  (thumb)

undefined4 borderTopWidth(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffffffd;
    FUN_0c31f0dc();
  }
  FUN_0c324928(param_1,0,1);
  return 1;
}


