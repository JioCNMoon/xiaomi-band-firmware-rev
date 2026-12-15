// FUN_0c99e9a4 @ 0xc99e9a4  (thumb)

undefined4 FUN_0c99e9a4(int param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  
  if (param_1 == 0) {
    return 9;
  }
  if ((param_2 != 0) && (param_3 != 0)) {
    puVar1 = (undefined2 *)FUN_0c99c990(param_1 + 0x14);
    if (puVar1 != (undefined2 *)0x0) {
      *puVar1 = 0x11a;
      *(int *)(puVar1 + 4) = param_3;
      *(char *)((int)puVar1 + 0xd) = (char)param_1;
      *(undefined2 **)(puVar1 + 8) = puVar1 + 10;
      func_0x0cbbb388(puVar1 + 10,param_2,param_1);
      FUN_0c9a7ce4(puVar1);
      return 0;
    }
    return 3;
  }
  return 9;
}


