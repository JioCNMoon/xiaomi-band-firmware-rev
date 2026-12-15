// FUN_0c7b81e8 @ 0xc7b81e8  (thumb)

void FUN_0c7b81e8(void)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = FUN_0c7b0cb0();
  if (iVar2 != 0) {
    iVar2 = FUN_0c7b0cb0();
    if (iVar2 == 0) {
      uRam00000020 = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b8200);
      (*pcVar1)();
    }
    *(undefined4 *)(iVar2 + 0x74) = 0;
  }
  return;
}


