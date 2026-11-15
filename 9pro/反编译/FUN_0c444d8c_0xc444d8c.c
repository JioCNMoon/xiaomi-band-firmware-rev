//  @ 0xc444d8c  (thumb)

undefined1 * FUN_0c444d8c(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  
  func_0x0c18b3e0(2,0x2c769edc,0x2c770894,0x49,0x2c769edc,param_1,&UNK_0c23254d,param_2);
  puVar1 = (undefined1 *)func_0x0c18b3d0(0x260);
  func_0x0c4349c0(puVar1,0,0x260);
  *(undefined **)(puVar1 + 4) = &UNK_0c23254d;
  *(undefined4 *)(puVar1 + 8) = param_2;
  *puVar1 = (char)param_1;
  func_0x0c4191f4(puVar1);
  return puVar1;
}


