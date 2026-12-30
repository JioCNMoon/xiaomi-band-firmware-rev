// FUN_0c54bc8c @ 0xc54bc8c  (thumb)

void FUN_0c54bc8c(undefined4 param_1,int param_2)

{
  code *pcVar1;
  
  uRam000000fc = 0xfc;
  *(undefined2 *)(param_2 << 0xf) = (short)(undefined2 *)(param_2 << 0xf);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x68,0xc54bcb0);
  (*pcVar1)();
}


