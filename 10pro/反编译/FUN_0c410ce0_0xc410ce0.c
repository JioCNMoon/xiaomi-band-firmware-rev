// FUN_0c410ce0 @ 0xc410ce0  (thumb)

void FUN_0c410ce0(int param_1,uint3 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_3 == 3) {
    if (*(char *)(param_1 + 0x54) != '\0') {
      puVar1 = (undefined4 *)(param_1 + 0x54);
      puVar2 = (undefined4 *)(param_1 + 0x60);
      do {
        puVar1 = puVar1 + 1;
        func_0x0c4c85c8(*puVar1,(uint)*param_2,0);
        func_0x0c4c7d08(*puVar1,0xff,0);
        puVar2 = puVar2 + 1;
        func_0x0c4c85c8(*puVar2,(uint)*param_2,0);
        func_0x0c4c7d08(*puVar2,0xff,0);
        param_2 = (uint3 *)((int)param_2 + 3);
      } while (puVar1 != (undefined4 *)(param_1 + 0x60));
    }
    return;
  }
  FUN_0c130d20(3,0x2cb8d438,0x2cb8d430,0x2cd1b730);
  return;
}


