// FUN_0c142dbc @ 0xc142dbc  (thumb)

undefined4 * FUN_0c142dbc(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    FUN_0c124180(0x2cb2b730,0x162,0,param_4,param_4);
  }
  else {
    param_4 = *(undefined4 **)(param_1 + 0x14);
    if (param_4 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
      do {
        puVar1 = param_4;
        if (puVar1[2] == param_2) {
          if (puVar2 == (undefined4 *)0x0) {
            *(undefined4 *)(param_1 + 0x14) = *puVar1;
          }
          else {
            *puVar2 = *puVar1;
          }
          *puVar1 = 0;
          return puVar1;
        }
        param_4 = (undefined4 *)*puVar1;
        puVar2 = puVar1;
      } while ((undefined4 *)*puVar1 != (undefined4 *)0x0);
      return (undefined4 *)0x0;
    }
  }
  return param_4;
}


