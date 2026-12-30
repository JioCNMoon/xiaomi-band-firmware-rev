// FUN_0c77e200 @ 0xc77e200  (thumb)

void FUN_0c77e200(int param_1,int param_2)

{
  undefined2 uVar1;
  
  if (*(ushort *)(param_1 + 0xe) < 3) {
    return;
  }
  if (*(ushort *)(param_1 + 0xe) == 5) {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  *(undefined2 *)(param_1 + 0xe) = uVar1;
  if (*(int *)(param_1 + 8) << 0x17 < 0) {
    FUN_0c77dcd0();
  }
  else {
    FUN_0c764d04(*(undefined2 *)(param_1 + 0x12));
    if (param_2 != 0) {
      FUN_0c77ecbc(param_1);
      return;
    }
  }
  return;
}


