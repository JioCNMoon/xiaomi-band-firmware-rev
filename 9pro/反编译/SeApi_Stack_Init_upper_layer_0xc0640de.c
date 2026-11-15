// SeApi_Stack_Init_upper_layer @ 0xc0640de  (thumb)

undefined4 SeApi_Stack_Init_upper_layer(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 - 0x30 < 10) {
    uVar1 = 1;
  }
  else if ((param_1 & 0xffffffdf) - 0x41 < 6) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


