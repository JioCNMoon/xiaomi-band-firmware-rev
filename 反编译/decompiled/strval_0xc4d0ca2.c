/* strval @ 0xc4d0ca2 */

void strval(void)

{
  code *pcVar1;
  int unaff_r4;
  
  func_0x0c4c8e3c();
  *(int *)unaff_r4 = unaff_r4;
  *(undefined2 *)(unaff_r4 + 4) = 9;
  *(int *)(unaff_r4 + 0x18) = unaff_r4;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc4d0cb0);
  (*pcVar1)();
}

