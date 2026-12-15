// algo_wear_angle @ 0xc7cf4d9  (thumb)

void algo_wear_angle(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    uVar1 = func_0x0c596428(param_2);
    *(undefined2 *)(iVar2 + 0x68) = uVar1;
  }
  return;
}


