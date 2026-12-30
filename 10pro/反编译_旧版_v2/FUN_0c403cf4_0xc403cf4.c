// FUN_0c403cf4 @ 0xc403cf4  (FUN_0c3a2658)

void FUN_0c403cf4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = iRam2010d42c;
  if (iRam2010d42c != 0) {
    pcVar2 = *(code **)(iRam2010d42c + 0x68);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(iRam2010d42c,1,param_3,pcVar2,param_4);
    }
    uRam2010d39c = 0;
    func_0x0c4c8de8(iVar1);
    if (iVar1 == iRam2010d42c) {
      iRam2010d42c = 0;
      func_0x0c2239dc(0x2010d3a0);
    }
  }
  uRam200cec70 = 0xffffff9c;
  return;
}


