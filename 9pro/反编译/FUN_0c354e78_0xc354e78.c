// FUN_0c354e78 @ 0xc354e78  (thumb)

undefined4 * FUN_0c354e78(int param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)(param_1 + 4);
  puVar2 = puVar1;
  puVar3 = (undefined4 *)*puVar1;
  while (puVar3 != (undefined4 *)0x0) {
    if ((uint)puVar3[4] < *param_2) {
      puVar3 = (undefined4 *)puVar3[1];
    }
    else {
      puVar2 = puVar3;
      puVar3 = (undefined4 *)*puVar3;
    }
  }
  if ((puVar1 != puVar2) && (*param_2 < (uint)puVar2[4])) {
    puVar2 = puVar1;
  }
  return puVar2;
}


