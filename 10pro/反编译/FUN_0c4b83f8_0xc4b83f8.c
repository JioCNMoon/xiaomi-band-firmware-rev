// FUN_0c4b83f8 @ 0xc4b83f8  (thumb)

void FUN_0c4b83f8(undefined4 param_1,int param_2)

{
  code *pcVar1;
  int unaff_r5;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r5 + 0x68) = 0x11;
  *(undefined4 *)(param_2 + 0x68) = 0x11;
  *(int *)(unaff_r5 + 100) = unaff_r7 << 8;
  *(int *)(param_2 + 100) = unaff_r5 << 0x15;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x68,0xc4b8438);
  (*pcVar1)();
}


