// FUN_0c062ee4 @ 0xc062ee4  (thumb)

undefined4 FUN_0c062ee4(undefined4 param_1,undefined2 *param_2)

{
  float fVar1;
  
  fVar1 = (float)SeApi_AlipayWriteCardContent_lower_layer();
  *param_2 = (short)(int)fVar1;
  return 0;
}


