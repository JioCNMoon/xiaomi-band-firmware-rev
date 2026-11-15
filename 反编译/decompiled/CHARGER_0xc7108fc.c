/* CHARGER @ 0xc7108fc */

undefined4 * CHARGER(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)func_0x0c5f9d2c(0x12);
    if (puVar1 != (undefined2 *)0x0) {
      *puVar1 = 0x10;
      puVar2 = (undefined2 *)func_0x0c5f9d2c(0x22);
      if (puVar2 == (undefined2 *)0x0) {
        func_0x0c5f9d44(puVar1);
      }
      else {
        *puVar2 = 0x20;
        puVar3 = (undefined2 *)func_0x0c5f9d2c(0x22);
        if (puVar3 != (undefined2 *)0x0) {
          *puVar3 = 0x20;
          *param_1 = puVar1;
          param_1[1] = puVar2;
          param_1[2] = puVar3;
          return param_1;
        }
        func_0x0c5f9d44(puVar1);
        func_0x0c5f9d44(puVar2);
      }
    }
    func_0x0c5f9d44(param_1);
  }
  return (undefined4 *)0x0;
}

