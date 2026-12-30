// FUN_0c14ce5c @ 0xc14ce5c  (thumb)

int FUN_0c14ce5c(undefined4 param_1,ushort *param_2,undefined4 param_3,byte *param_4)

{
  byte *unaff_r4;
  
  do {
    if (unaff_r4 == param_4) {
      return 0;
    }
    param_2 = param_2 + 1;
    unaff_r4 = unaff_r4 + 1;
  } while ((uint)*param_2 - (uint)*unaff_r4 == 0);
  return (uint)*param_2 - (uint)*unaff_r4;
}


