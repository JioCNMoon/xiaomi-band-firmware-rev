// long_cont_content_create @ 0xc19b244  (thumb)

undefined4 * long_cont_content_create(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  
  puVar2 = (undefined4 *)param_1[0x13];
  *param_1 = 0x2c675f10;
  while (param_1 + 0x14 != puVar2) {
    FUN_0c19788c(puVar2[5]);
    puVar1 = (undefined4 *)puVar2[1];
    puVar3 = puVar2;
    if ((undefined4 *)puVar2[1] == (undefined4 *)0x0) {
      do {
        puVar2 = (undefined4 *)puVar3[2];
        bVar4 = puVar3 != (undefined4 *)*puVar2;
        puVar3 = puVar2;
      } while (bVar4);
    }
    else {
      do {
        puVar2 = puVar1;
        puVar1 = (undefined4 *)*puVar2;
      } while ((undefined4 *)*puVar2 != (undefined4 *)0x0);
    }
  }
  func_0x0c474e56(param_1 + 0x13);
  FUN_0c187518(param_1 + 0x10);
  return param_1;
}


