//  @ 0xc000102  (thumb)

void FUN_0c000102(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xad,0xc000800);
  (*pcVar1)();
}


