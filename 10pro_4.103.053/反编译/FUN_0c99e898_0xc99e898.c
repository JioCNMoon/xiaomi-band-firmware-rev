// FUN_0c99e898 @ 0xc99e898  (thumb)

undefined4 FUN_0c99e898(int param_1,int param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  
  if (param_2 == 0) {
    return 9;
  }
  if (param_1 != 0) {
    puVar1 = (undefined2 *)FUN_0c99c990(param_2 + 0xcU & 0xffff);
    if (puVar1 != (undefined2 *)0x0) {
      puVar1[3] = param_3;
      puVar1[1] = (short)param_2;
      *puVar1 = 0x10c;
      puVar1[2] = 4;
      func_0x0cbbb388(puVar1 + 6,param_1,param_2);
      FUN_0c9a7ce4(puVar1);
      return 0;
    }
    return 3;
  }
  return 9;
}


