// FUN_0c06db64 @ 0xc06db64  (thumb)

uint FUN_0c06db64(undefined4 param_1,uint param_2)

{
  uint uVar1;
  
  if ((param_2 < 0x80) && (uVar1 = SeApi_Probesector_lower_layer(param_2), param_2 != uVar1)) {
    param_2 = param_2 - 0x20;
  }
  return param_2;
}


