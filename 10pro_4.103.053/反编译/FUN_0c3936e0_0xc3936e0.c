// FUN_0c3936e0 @ 0xc3936e0  (thumb)

void FUN_0c3936e0(void)

{
  code *pcVar1;
  
  uRam00000000 = 0;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc3936e8);
  (*pcVar1)();
}


