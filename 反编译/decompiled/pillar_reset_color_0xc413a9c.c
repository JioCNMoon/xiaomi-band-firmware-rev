/* pillar_reset_color @ 0xc413a9c */

void pillar_reset_color(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xe0,0xc413a9c);
  (*pcVar1)();
}

