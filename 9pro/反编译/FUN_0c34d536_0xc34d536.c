// FUN_0c34d536 @ 0xc34d536  (thumb)

undefined4 * FUN_0c34d536(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)(param_1 + 4);
  puVar2 = puVar1;
  puVar3 = (undefined4 *)*puVar1;
  while (puVar3 != (undefined4 *)0x0) {
    if ((int)puVar3[4] < *param_2) {
      puVar3 = (undefined4 *)puVar3[1];
    }
    else {
      puVar2 = puVar3;
      puVar3 = (undefined4 *)*puVar3;
    }
  }
  if ((puVar1 != puVar2) && (*param_2 < (int)puVar2[4])) {
    puVar2 = puVar1;
  }
  return puVar2;
}


