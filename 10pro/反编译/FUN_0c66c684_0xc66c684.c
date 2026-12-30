// FUN_0c66c684 @ 0xc66c684  (thumb)

void FUN_0c66c684(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  
  if ((cRam20128754 != '\a') && (param_2 != 0)) {
    FUN_0c660c6c();
    puVar1 = (undefined2 *)FUN_0c660800(param_1 + 0x12U & 0xffff);
    if (puVar1 != (undefined2 *)0x0) {
      puVar1[1] = (short)param_1;
      *puVar1 = 0x4000;
      puVar1[2] = 10;
      func_0x0c4c8db0(puVar1 + 9,param_2,param_1,10,param_4);
      FUN_0c6609d0(0,0,puVar1);
    }
    FUN_0c660c58();
  }
  return;
}


