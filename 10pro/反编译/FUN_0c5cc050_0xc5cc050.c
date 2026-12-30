// FUN_0c5cc050 @ 0xc5cc050  (thumb)

void FUN_0c5cc050(void)

{
  int iVar1;
  
  uRam20121edd = 0;
  FUN_0c130d20(7,0x2cbf3940);
  if (iRam20121ee4 != 0) {
    uRam20121edc = 0;
    FUN_0c130d20(7,0x2cbf3964);
    func_0x0c4c8a30(iRam20121ee4);
    chartDataSetsParse(iRam20121ee4);
    FUN_0c5cbeb0(iRam20121ee4);
    iVar1 = FUN_0c5c66a4();
    (**(code **)(iVar1 + 4))();
    iRam20121ee4 = 0;
  }
  FUN_0c5c4f70(0);
  return;
}


