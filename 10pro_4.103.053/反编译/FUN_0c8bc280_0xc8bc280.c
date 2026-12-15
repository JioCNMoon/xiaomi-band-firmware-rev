// FUN_0c8bc280 @ 0xc8bc280  (thumb)

void FUN_0c8bc280(int param_1)

{
  code *pcVar1;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc76558,0x2cc66bd0,0x2cdfcd74);
  }
  else {
    if ((*(int *)(param_1 + 0xc) != 0) && (*(undefined1 **)(param_1 + 8) != (undefined1 *)0x0)) {
      uRam20117130 = **(undefined1 **)(param_1 + 8);
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc8bc29c);
      (*pcVar1)();
    }
    FUN_0ca4ef40(3,0,0x2ccc8f18,0x2cc66bd0,0x2cdfcd74);
  }
  return;
}


