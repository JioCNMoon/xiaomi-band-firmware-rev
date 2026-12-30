// FUN_0c0bc55c @ 0xc0bc55c  (thumb)

void FUN_0c0bc55c(int param_1,int param_2)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x6c);
  if ((bVar1 & 8) == 0) {
    if (*(int *)(param_1 + 0x34) != 0) {
      FUN_0c0adae4();
      *(uint *)(param_1 + 0x34) = bVar1 & 8;
    }
    if (param_2 == 0) {
      return;
    }
  }
  else if (param_2 == 0) {
    if (*(int *)(param_1 + 0x34) == 0) {
      return;
    }
    goto LAB_0c0bc588;
  }
  *(int *)(param_1 + 0x34) = param_2;
  *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) | 8;
LAB_0c0bc588:
  FUN_0c0bbdd0(param_1);
  return;
}


