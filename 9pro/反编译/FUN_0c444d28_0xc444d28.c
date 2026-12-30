// FUN_0c444d28 @ 0xc444d28  (thumb)

undefined2 * FUN_0c444d28(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 extraout_r1;
  
  puVar1 = (undefined2 *)FUN_0c17fd9c(0x1c);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = 0x100;
    *(undefined1 *)(puVar1 + 1) = 0;
    iVar2 = FUN_0c17fd9c(0x800);
    if (iVar2 != 0) {
      *(int *)(puVar1 + 2) = iVar2;
      city_list_create(2,0x2c770890,0x2c77087c,0x49,0x2c770890);
      *(undefined2 **)(puVar1 + 0xc) = puVar1 + 4;
      puVar1[4] = 0x100;
      *(undefined4 *)(puVar1 + 6) = 0x2c779174;
      *(undefined4 *)(puVar1 + 8) = 0x2c7733dc;
      puVar1[10] = 0x1b8;
      return puVar1;
    }
  }
  FUN_0c18b3bc();
  city_list_create(2,0x2c769edc,0x2c770894,0x49,0x2c769edc,param_3 >> 2,&UNK_0c23254d,extraout_r1);
  puVar1 = (undefined2 *)app_watchface_mass_data_handle(0x260);
  func_0x0c4349c0(puVar1,0,0x260);
  *(undefined **)(puVar1 + 2) = &UNK_0c23254d;
  *(undefined4 *)(puVar1 + 4) = extraout_r1;
  *(char *)puVar1 = (char)(param_3 >> 2);
  bq_d(puVar1);
  return puVar1;
}


