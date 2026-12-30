// FUN_0c554028 @ 0xc554028  (thumb)

void FUN_0c554028(undefined4 param_1,int param_2)

{
  code *pcVar1;
  
  *(undefined4 *)(param_2 + 8) = param_1;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x68,0xc554030);
  (*pcVar1)();
}


