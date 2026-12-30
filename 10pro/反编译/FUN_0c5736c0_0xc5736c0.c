// FUN_0c5736c0 @ 0xc5736c0  (thumb)

void FUN_0c5736c0(undefined4 param_1,int param_2)

{
  FUN_0c130d20(6,0x2cbdc194,0x2cbdac74,0x2cd38218);
  *(undefined4 *)(param_2 + 0x18) = param_1;
  iRam2011d244 = param_2;
  iRam2011d248 = func_0x0c4c7a40(0x14);
  if (iRam2011d248 != 0) {
    func_0x0c4c9520(iRam2011d248,0,0x14);
    FUN_0c5734cc(param_2);
    if (iRam2011d248 != 0) {
      if (*(int *)(iRam2011d248 + 0xc) != 0) {
        FUN_0c409234();
      }
      if (*(int *)(iRam2011d248 + 0x10) != 0) {
        FUN_0c409234();
      }
    }
    uRam2011d240 = FUN_0c981450(0x30001,&UNK_0c633659,0);
  }
  return;
}


