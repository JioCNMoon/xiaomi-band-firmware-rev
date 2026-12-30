// FUN_0c1e4f9a @ 0xc1e4f9a  (thumb)

void FUN_0c1e4f9a(uint param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint unaff_r8;
  undefined4 uStack00000000;
  
  do {
    unaff_r4 = unaff_r4 + 1;
    if (param_1 <= unaff_r5 + unaff_r4) {
LAB_0c1e4f80:
      *(undefined1 *)(unaff_r6 + unaff_r4) = 0;
      return;
    }
    if (*param_4 == '\n') goto LAB_0c1e4f80;
    if (unaff_r8 <= unaff_r4) {
      uStack00000000 = 0x2c683c60;
      FUN_0c1d97ec(2,0x2c684625,0xfa,0x2c684c87);
      goto LAB_0c1e4f80;
    }
    *(char *)(unaff_r6 + unaff_r4) = *param_4;
    param_4 = param_4 + 1;
  } while( true );
}


