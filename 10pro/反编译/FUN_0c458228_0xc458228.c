// FUN_0c458228 @ 0xc458228  (thumb)

void FUN_0c458228(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_0c130d20(6,0x2cb9a2b8,0x2cb999d0,0x2cd2030c);
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb9a2d4,0x2cb999d0,0x2cd2030c);
    return;
  }
  uRam201102f4 = FUN_0c9a7244(param_1);
  chartDataSetsParse();
  func_0x0c4c91b0(uRam201102f4,0x10);
  func_0x0c4c8240(uRam201102f4,0);
  func_0x0c4c8628(uRam201102f4,0x150,0x1e0);
  uVar1 = func_0x0c4c9578(param_1);
  func_0x0c4c9570(uVar1,&UNK_0c517d9d);
  func_0x0c4c83f0(uVar1,&UNK_0c517d9d,0,param_1);
  if (iRam201102f0 == 0) {
    iRam201102f0 = func_0x0c4c81e0(0,0);
    chartDataSetsParse();
    iVar2 = func_0x0c4c86e0(iRam201102f0,0);
  }
  else {
    iVar2 = func_0x0c4c86e0(iRam201102f0,0);
  }
  if (iVar2 != 0) {
    if ((cRam201102e9 == '\0') && (cRam201102e8 == '\0')) {
      func_0x0c4c9420(iVar2,0);
      func_0x0c4c8d00(iVar2,param_1);
      return;
    }
    func_0x0c4c8de8(iVar2);
  }
  FUN_0c454284();
  FUN_0c457bf0();
  cRam201102e9 = 0;
  cRam201102e8 = 0;
  return;
}


