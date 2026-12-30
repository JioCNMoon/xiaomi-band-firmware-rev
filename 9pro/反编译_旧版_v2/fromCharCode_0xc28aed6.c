// fromCharCode @ 0xc28aed6  (thumb)

void fromCharCode(int param_1,int param_2)

{
  if (((param_2 + 1 < 0 == SCARRY4(param_2,1)) && (param_2 < *(int *)(param_1 + 0x3c))) &&
     (*(int *)(param_1 + 0x2c) != 0)) {
    *(int *)(*(int *)(param_1 + 0x2c) + 4) = param_2;
    FUN_0c28adf4();
    FUN_0c28ae3e(param_1);
  }
  return;
}


