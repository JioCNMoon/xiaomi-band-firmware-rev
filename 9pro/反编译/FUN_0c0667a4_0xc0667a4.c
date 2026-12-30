// FUN_0c0667a4 @ 0xc0667a4  (thumb)

byte * FUN_0c0667a4(byte *param_1,uint param_2)

{
  byte bVar1;
  
  do {
    bVar1 = *param_1;
    if (bVar1 == param_2) {
      return param_1;
    }
    param_1 = param_1 + 1;
  } while (bVar1 != 0);
  return (byte *)0x0;
}


