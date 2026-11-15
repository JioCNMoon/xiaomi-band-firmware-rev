//  @ 0xc4b3224  (thumb)

void FUN_0c4b3224(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  float fVar2;
  
  fVar2 = (float)func_0x0c4868f8(*(undefined4 *)(iRam200ec1e8 + 0x40a),
                                 *(undefined4 *)(iRam200ec1e8 + 0x40e),param_3,iRam200ec1e8,param_4)
  ;
  func_0x0c486ad4(fVar2 + 6.1e+07);
  FUN_0c4b3138();
  puVar1 = puRam200ec1e4;
  *puRam200ec1e4 = 0;
  *(undefined1 *)(puVar1 + 1) = 0;
  func_0x0c06860c(0x200be268,0x100,0x2c7adcaf);
  func_0x0c06b0e8(6,0x2c671d0c,0x2c671d05,0x2c75e40c,0x200be268);
  return;
}


