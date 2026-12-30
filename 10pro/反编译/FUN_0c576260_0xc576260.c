// FUN_0c576260 @ 0xc576260  (thumb)

void FUN_0c576260(undefined4 param_1,int param_2)

{
  FUN_0c130d20(6,0x2cbdc93c,0x2cbdc704,0x2cd383fc);
  if (param_2 != 0) {
    iRam2011d360 = param_2;
    chartDataSetsParse(param_2);
    FUN_0c130d20(6,0x2cbdc864,0x2cbdc704,0x2cd383fc,cRam2011d340);
    if (cRam2011d340 == '\0') {
      FUN_0c575980();
      return;
    }
    func_0x0c4c8a30(iRam2011d360);
    iRam2011d360 = FUN_0c567410(iRam2011d360,&UNK_0c635635,&UNK_0c6360b5,3,1);
    FUN_0c130d20(6,0x2cbdc924,0x2cbdc704,0x2cd383fc);
    cRam2011d340 = '\0';
  }
  return;
}


