// setChartDataset @ 0xc3ff428  (FUN_0c3a2658)

void setChartDataset(int *param_1)

{
  int iVar1;
  
  func_0x0c130d20(6,0x2cb88160,0x2cb877e8,0x2cd19798);
  if (*param_1 == 0x18) {
    iVar1 = func_0x0c31ae94(0x2cb88170,1);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    FUN_unresolved(iVar1);
    func_0x0c130d20(6,0x2cb8818c,0x2cb877e8,0x2cd19798,iVar1);
  }
  func_0x0c98151c(uRam2010c988);
  uRam2010c988 = 0;
  return;
}


