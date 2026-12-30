// FUN_0c066684 @ 0xc066684  (thumb)

byte * FUN_0c066684(byte *param_1,uint param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  
  do {
    bVar1 = *param_1;
    if (bVar1 == param_2) {
      param_4 = param_1;
    }
    param_1 = param_1 + 1;
  } while (bVar1 != 0);
  return param_4;
}


