// FUN_0c7e3ad4 @ 0xc7e3ad4  (thumb)

undefined4 * FUN_0c7e3ad4(int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0x144);
  if (puVar1 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)(param_1 + 0x144);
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
    if (((undefined4 *)(param_1 + 0x144) != puVar3) && ((uint)puVar3[4] <= param_2)) {
      puVar1 = (undefined4 *)puVar3[5];
    }
  }
  return puVar1;
}


