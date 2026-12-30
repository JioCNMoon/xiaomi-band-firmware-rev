// FUN_0c457c80 @ 0xc457c80  (thumb)

void FUN_0c457c80(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_0c130d20(6,0x2cb9a2b8,0x2cb999d0,0x2cd20328);
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c130d20(3,0x2cb9a2d4,0x2cb999d0,0x2cd20328);
    return;
  }
  func_0x0c4c8240(param_2,0);
  func_0x0c4c91b0(param_2,0x10);
  func_0x0c4c8628(param_2,0x150,0x1e0);
  iRam201102f4 = param_2;
  if (iRam201102f0 == 0) {
    iRam201102f0 = func_0x0c4c81e0(0,0);
  }
  iVar1 = func_0x0c4c86e0(iRam201102f0,0);
  if (iVar1 != 0) {
    iVar2 = FUN_0c456cd0();
    iVar3 = FUN_0c456cdc(iVar1);
    if ((cRam201102e9 == '\0') && (cRam201102e8 == '\0')) {
      func_0x0c4c8d00(iVar1,param_2);
      if (iVar2 != 0) {
        func_0x0c4c8d00(iVar2,param_2);
      }
      if (iVar3 != 0) {
        func_0x0c4c8d00(iVar3,param_2);
      }
      goto LAB_0c457d10;
    }
    func_0x0c4c8de8(iVar1);
    if (iVar2 != 0) {
      func_0x0c4c8de8(iVar2);
    }
  }
  FUN_0c454284();
  FUN_0c457bf0();
  cRam201102e9 = '\0';
  cRam201102e8 = '\0';
LAB_0c457d10:
  FUN_0c45669c(uRam201102ec);
  return;
}


