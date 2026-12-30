// FUN_0c16a7c6 @ 0xc16a7c6  (thumb)

undefined4 FUN_0c16a7c6(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (*(int *)(param_1 + 0xc) - (int)puVar2 < 8) {
    *param_2 = 0;
    param_2[1] = 0;
    uVar1 = media_main_sport_on_create();
  }
  else {
    uVar1 = puVar2[1];
    *param_2 = *puVar2;
    param_2[1] = uVar1;
    uVar1 = 0;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 8;
  }
  return uVar1;
}


