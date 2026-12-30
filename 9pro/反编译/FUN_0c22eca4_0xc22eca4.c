// FUN_0c22eca4 @ 0xc22eca4  (thumb)

undefined4 FUN_0c22eca4(undefined4 param_1,int *param_2)

{
  code *pcVar1;
  
  if (*param_2 == 0x2000003) {
    FUN_0c22ec70();
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc22ecb8);
    (*pcVar1)();
  }
  return 0;
}


