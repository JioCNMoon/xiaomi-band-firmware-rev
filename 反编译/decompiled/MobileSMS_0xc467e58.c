/* MobileSMS @ 0xc467e58 */

/* WARNING: Control flow encountered bad instruction data */

void MobileSMS(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  code *pcVar1;
  undefined4 in_r12;
  
  if (SBORROW4((uint)*(byte *)(param_2 + 1) + param_4,0xd2)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x98,0xc467e74);
    uRamfffffd31 = param_3 >> 0x11;
    uRamfffffd35 = in_r12;
    (*pcVar1)();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

