// FUN_0c56ae48 @ 0xc56ae48  (thumb)

void FUN_0c56ae48(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (param_2 == 0x12) {
    __set_stop_propagation();
    func_0x0c4c8a30(uRam2011d0f4);
    puVar1 = puRam2011d0f8;
    if (puRam2011d0f8 != (undefined4 *)0x0) {
      *puRam2011d0f8 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[8] = 0;
      puVar1[9] = 0;
      puVar1[0xb] = 0;
      puVar1[0xc] = 0;
      puVar1[0xf] = 0;
      puVar1[0x10] = 0;
      puVar1[0x11] = 0;
      puVar1[0x12] = 0;
      puVar1[0x13] = 0;
      puVar1[0x14] = 0;
      puVar1[0xd] = 0;
      puVar1[0x15] = 0;
    }
    switch(puVar1[0x16]) {
    case 0:
      FUN_0c569a64();
      return;
    case 1:
      FUN_0c569ce4();
      return;
    case 2:
      FUN_0c56a904();
      return;
    case 3:
      FUN_0c56a15c();
      return;
    case 4:
      FUN_0c56a650();
      return;
    }
  }
  else if ((param_2 == 0x15) && (cRam2011d0c5 == '\0')) {
    FUN_0c7a0608(&UNK_0c629f1d);
    return;
  }
  return;
}


