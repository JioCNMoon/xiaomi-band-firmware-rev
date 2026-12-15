// FUN_0c7b8204 @ 0xc7b8204  (thumb)

void FUN_0c7b8204(void)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = FUN_0c7b0cb0();
  if (iVar2 != 0) {
    iVar2 = FUN_0c7b0cb0();
    if (iVar2 == 0) {
      uRam00000024 = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b821c);
      (*pcVar1)();
    }
    *(undefined4 *)(iVar2 + 0x78) = 0;
  }
  return;
}


