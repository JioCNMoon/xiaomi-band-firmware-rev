/* SAF @ 0xc285840 */

void SAF(void)

{
  code *pcVar1;
  
  software_bkpt(0xef);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xad,0xc285842);
  (*pcVar1)();
}

