// miwear_algo_service @ 0xc710504  (FUN_0c3a2658)

int miwear_algo_service(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (cRam200defe2 == '\0') {
    if ((1 < bRam200defe3) && (bRam200defe3 != 4)) {
LAB_0c710536:
      iVar1 = func_0x0c714708(0x2cc20804);
      if (iVar1 != 0) {
        func_0x0c6427d0(0x2cc209cc,bRam200defe3);
      }
      return 6;
    }
  }
  else if ((bRam200defe3 & 0xf9) != 0) goto LAB_0c710536;
  if (param_1 != 0) {
    iRam20138fe0 = param_1;
  }
  iVar1 = func_0x0c642198();
  if (iVar1 == 0) {
    func_0x0c71e144();
    func_0x0c71e188();
  }
  else {
    iVar2 = func_0x0c714708(0x2cc20804);
    if (iVar2 != 0) {
      func_0x0c6427d0(0x2cc209fc,0x2cd9dba8);
    }
  }
  return iVar1;
}


