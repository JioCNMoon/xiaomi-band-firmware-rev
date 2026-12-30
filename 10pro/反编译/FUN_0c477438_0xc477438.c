// FUN_0c477438 @ 0xc477438  (thumb)

void FUN_0c477438(uint param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int *unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  bool bVar2;
  
  param_3 = param_3 + (uint)(0xfffffda7 < param_4);
  bVar2 = param_4 + 600 < param_1;
  if ((int)((param_3 - param_2) - (uint)bVar2) < 0 !=
      (SBORROW4(param_3,param_2) != SBORROW4(param_3 - param_2,(uint)bVar2))) {
    FUN_0c47a3b8(unaff_r7 + 0x40);
    FUN_0c130d20(6,0x2cba25e4,0x2cba244c,0x2cd22c30);
  }
  if (unaff_r5[1] == unaff_r8 && *unaff_r5 == unaff_r9) {
    FUN_0c130d20(6,0x2cba2600,0x2cba244c,0x2cd22c30);
    if ((char)unaff_r5[8] == '\0') {
      *(undefined1 *)(unaff_r5 + 8) = 1;
      FUN_0c47812c();
    }
  }
  else {
    FUN_0c130d20(6,0x2cba2620,0x2cba244c,0x2cd22c30);
    FUN_0c478258();
    *(undefined4 *)(unaff_r7 + 0x78) = 0;
    func_0x0c4c89d0(unaff_r7 + 0x80,unaff_r7 + 0x40,0x38);
    iVar1 = FUN_0c9aeddc();
    if (iVar1 == 0) {
      FUN_0c476e94(unaff_r7 + 0x78);
      return;
    }
    FUN_0c130d20(6,0x2cba23f8,0x2cba48a8,0x2cd22bd8);
  }
  return;
}


