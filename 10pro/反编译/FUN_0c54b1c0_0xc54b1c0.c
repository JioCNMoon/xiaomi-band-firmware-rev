// FUN_0c54b1c0 @ 0xc54b1c0  (thumb)

void FUN_0c54b1c0(void)

{
  code *pcVar1;
  
  uRam72f0f4c3 = 0x11;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x68,0xc54b1f0);
  (*pcVar1)();
}


