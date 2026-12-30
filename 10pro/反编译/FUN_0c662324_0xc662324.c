// FUN_0c662324 @ 0xc662324  (thumb)

undefined4 FUN_0c662324(int param_1,int param_2)

{
  undefined2 *puVar1;
  
  if (param_1 == 0) {
    return 3;
  }
  if ((param_2 != 0) && (puVar1 = (undefined2 *)FUN_0c660614(0x10), puVar1 != (undefined2 *)0x0)) {
    *(int *)(puVar1 + 4) = param_1;
    *(int *)(puVar1 + 6) = param_2;
    *puVar1 = 0x100;
    FUN_0c66b65c();
    return 0;
  }
  return 3;
}


