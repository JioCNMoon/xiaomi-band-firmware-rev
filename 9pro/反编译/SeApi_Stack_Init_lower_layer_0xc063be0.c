// SeApi_Stack_Init_lower_layer @ 0xc063be0  (thumb)

byte * SeApi_Stack_Init_lower_layer(byte *param_1,int *param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (uint)*param_1;
  if (uVar1 - 0x30 < 10) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 * 10 + (uVar1 - 0x30);
      if (param_4 < iVar2) {
        return (byte *)0x0;
      }
      param_1 = param_1 + 1;
      uVar1 = (uint)*param_1;
    } while (uVar1 - 0x30 < 10);
    if (param_3 <= iVar2) {
      *param_2 = iVar2;
      return param_1;
    }
  }
  return (byte *)0x0;
}


