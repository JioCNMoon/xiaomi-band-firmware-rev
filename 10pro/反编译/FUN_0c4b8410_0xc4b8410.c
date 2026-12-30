// FUN_0c4b8410 @ 0xc4b8410  (thumb)

void FUN_0c4b8410(undefined4 param_1,int param_2)

{
  code *pcVar1;
  int unaff_r5;
  int unaff_r7;
  
  *(int *)(unaff_r5 + 100) = unaff_r7 << 8;
  *(int *)(param_2 + 100) = unaff_r5 << 0x15;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x68,0xc4b8438);
  (*pcVar1)();
}


