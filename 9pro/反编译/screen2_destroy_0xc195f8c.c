// screen2_destroy @ 0xc195f8c  (thumb)

int screen2_destroy(int param_1)

{
  int iVar1;
  int unaff_r6;
  undefined1 *unaff_r8;
  
  param_1 = param_1 + 4;
  if (unaff_r6 == 1) {
    func_0x0c06b0e8(6,0x2c673c66,0x2c670e35,0x2c6730f8);
    iVar1 = (**(code **)(*piRam46296969 + 0x1c))();
    if (iVar1 != 0) {
      FUN_0c18795c(0x4629694d,0x2c66bf40,0);
      FUN_0c18795c(0x4629694d,0x2c674ca0,0);
      FUN_0c18795c(0x4629694d,0x2c674ca0,0);
      if (*(char *)(piRam46296969[0x42] + 8) != '\0') {
        FUN_0c18795c(0x4629694d,0x2c674c80,0);
        FUN_0c18795c(0x4629694d,0x2c674cb0,0);
      }
    }
    *unaff_r8 = 0;
    param_1 = FUN_0c187aaa(0x2c673004,uRam46296971,0x462969a5);
  }
  return param_1;
}


