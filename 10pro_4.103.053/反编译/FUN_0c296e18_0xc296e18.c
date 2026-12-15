// FUN_0c296e18 @ 0xc296e18  (thumb)

undefined4 FUN_0c296e18(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*pcRam200d3008)(0x18,1,param_3,pcRam200d3008,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
    puVar1[2] = param_3;
    *param_1 = (int)puVar1;
    return 0;
  }
  *param_1 = 0;
  return 0x1b;
}


