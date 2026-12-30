// FUN_0c74157c @ 0xc74157c  (FUN_0c3a2658)

void FUN_0c74157c(undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  undefined4 *puVar1;
  undefined2 auStack_12 [3];
  
  auStack_12[0] = *param_3;
  puVar1 = (undefined4 *)func_0x0c72ad7c(*piRam2013bdbc + 8,0x26,2,auStack_12);
  if (puVar1 != (undefined4 *)0x0) {
    for (puVar1 = (undefined4 *)*puVar1; puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)puVar1[-2]) {
      if (*(char *)((int)puVar1 + 6) == *(char *)(param_3 + 1)) {
        *puVar1 = 0;
        func_0x0c740fe8();
        break;
      }
    }
  }
  func_0x0c780c60(param_3);
  return;
}


