// irq_unexpected_isr @ 0xc000080  (thumb)

void irq_unexpected_isr(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xad,0xc000800);
  (*pcVar1)();
}


