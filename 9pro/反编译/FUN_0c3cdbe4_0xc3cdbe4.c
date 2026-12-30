// FUN_0c3cdbe4 @ 0xc3cdbe4  (thumb)

void FUN_0c3cdbe4(int *param_1)

{
  code *pcVar1;
  int unaff_r4;
  int *unaff_r5;
  
  if (param_1 != (int *)0x0) {
    *param_1 = (int)unaff_r5;
    *(short *)(unaff_r4 + 4) = *(short *)(unaff_r4 + 4) + 1;
    *(short *)(*(int *)(unaff_r4 + 8) + 2) = *(short *)(*(int *)(unaff_r4 + 8) + 2) + 1;
    if (*param_1 != 0) {
      FUN_0c3c9f4c();
      FUN_0c3cd5d0();
      goto LAB_0c3cdb3a;
    }
  }
  FUN_0c06b0e8(4,0x2c7500c5,0x2c74ea2c,0x2c7508ed);
LAB_0c3cdb3a:
  if (unaff_r5[0xb] != 0) {
    FUN_0c269430();
  }
  do {
    if ((code *)unaff_r5[0xc] != (code *)0x0) {
      (*(code *)unaff_r5[0xc])(unaff_r5,0x14);
      return;
    }
    unaff_r5 = (int *)*unaff_r5;
  } while (unaff_r5 != (int *)0x0);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc3cdc04);
  (*pcVar1)();
}


