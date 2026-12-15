// FUN_0c90f574 @ 0xc90f574  (thumb)

int FUN_0c90f574(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  
  if (iRam2011a9bc == 0) {
    func_0x0c5974a8();
    uVar1 = func_0x0c596320();
    iVar2 = func_0x0c595fc8(0x2ce06744,uVar1);
    func_0x0c596460();
    iRam2011a9bc = iVar2;
  }
  else {
    pcVar3 = *(code **)(iRam2011a9bc + 0x68);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(iRam2011a9bc,1,param_3,pcVar3,param_4);
    }
    func_0x0c5972e8(iRam2011a9bc);
  }
  if (param_1 == 0) {
    func_0x0c5964b8(iRam2011a9bc,2);
  }
  else {
    func_0x0c596cf0();
  }
  func_0x0c5964b8(iRam2011a9bc,0x10);
  return iRam2011a9bc;
}


