/* noexcept @ 0xc413ab0 */

void noexcept(void)

{
  code *pcVar1;
  
  software_interrupt(0xa0);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xf4,0xc413ac0);
  (*pcVar1)();
}

