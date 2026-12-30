// FUN_0c35ba78 @ 0xc35ba78  (thumb)

undefined4 * FUN_0c35ba78(int param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)(param_1 + 4);
  puVar2 = puVar1;
  puVar3 = (undefined4 *)*puVar1;
  while (puVar3 != (undefined4 *)0x0) {
    if (param_2[1] < (uint)puVar3[5] || puVar3[5] - param_2[1] < (uint)(*param_2 <= (uint)puVar3[4])
       ) {
      puVar2 = puVar3;
      puVar3 = (undefined4 *)*puVar3;
    }
    else {
      puVar3 = (undefined4 *)puVar3[1];
    }
  }
  if ((puVar1 != puVar2) &&
     (param_2[1] <= (uint)puVar2[5] && (uint)((uint)puVar2[4] <= *param_2) <= param_2[1] - puVar2[5]
     )) {
    puVar2 = puVar1;
  }
  return puVar2;
}


