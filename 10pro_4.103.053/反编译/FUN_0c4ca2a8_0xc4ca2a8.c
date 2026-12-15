// FUN_0c4ca2a8 @ 0xc4ca2a8  (thumb)

undefined4 * FUN_0c4ca2a8(int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0x150);
  if (puVar1 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)(param_1 + 0x150);
    do {
      if ((uint)puVar1[4] < param_2) {
        puVar2 = (undefined4 *)puVar1[1];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (puVar2 != (undefined4 *)0x0);
    puVar1 = (undefined4 *)0x0;
    if (((undefined4 *)(param_1 + 0x150) != puVar3) && ((uint)puVar3[4] <= param_2)) {
      puVar1 = (undefined4 *)puVar3[5];
    }
  }
  return puVar1;
}


