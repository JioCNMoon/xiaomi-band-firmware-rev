// stress_recv_data @ 0xc356f44  (FUN_0c3a2658)

void stress_recv_data(int param_1)

{
  func_0x0c355088(0x20109024);
  if ((cRam20108fe0 == '\0') && (cRam20108fe1 != '\0')) {
    if (((*(char *)(param_1 + 0x38) == '\0') && (*(char *)(param_1 + 0x74) == '\0')) &&
       (*(char *)(param_1 + 0xb0) == '\0')) {
      if ((((*(char *)(param_1 + 0x35) == '\0') ||
           ((iRam20109028 - 250000U < 0x927c1 && (iRam20109030 - 250000U < 0x927c1)))) ||
          (849999 < iRam20109024)) &&
         (((*(char *)(param_1 + 0x71) == '\0' || (iRam20109034 - 250000U < 0x927c1)) &&
          ((*(char *)(param_1 + 0xad) == '\0' || (iRam20109038 - 250000U < 0x927c1)))))) {
        bRam20109020 = 0;
        return;
      }
      bRam20109020 = bRam20109020 + 1;
      if (3 < bRam20109020) {
        FUN_0c356e28(param_1,0x20108fec,iRam20109024,iRam20109028,uRam2010902c,iRam20109030,iRam20109034,
                iRam20109038,uRam2010903c,uRam20109040);
      }
    }
    else {
      FUN_0c3564cc(3);
    }
  }
  else {
    FUN_0c3569d4(param_1,0x20108fec,iRam20109024,iRam20109028,uRam2010902c,iRam20109030,iRam20109034,
            iRam20109038,uRam2010903c,uRam20109040);
    if (cRam20109021 == '\x04') {
      FUN_0c3564cc();
      return;
    }
  }
  return;
}


