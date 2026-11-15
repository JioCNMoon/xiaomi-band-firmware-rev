// nfc_request_fast_conn @ 0xc428b98  (thumb)

uint nfc_request_fast_conn(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  
  if (uRam200df628 == 0) {
    iVar2 = func_0x0c064614(0x200df628,2);
    if (iVar2 < 0) {
      iVar2 = func_0x0c064614(0x200df628,2);
    }
    if (iVar2 == 2) {
      uRam200df628 = uRam200df628 % 32000;
    }
    else {
      func_0x0c03a90a();
      uVar1 = 32000;
      func_0x0c486a24();
      uRam200df628 = uVar1;
    }
    if (uRam200df628 < 0x1389) {
      uRam200df628 = uRam200df628 + 0x1389;
    }
  }
  if (param_2 == 0) {
    do {
      uRam200df628 = uRam200df628 + 1;
      if (31999 < uRam200df628) {
        uRam200df628 = 0x1389;
      }
      param_2 = (uRam200df628 & 0xff) << 8 | (uint)(uRam200df628 >> 8);
      iVar2 = FUN_0c42854c(param_1,param_2);
    } while (iVar2 != 0);
  }
  else {
    iVar2 = FUN_0c42854c(param_1,param_2);
    if (iVar2 != 0) {
      param_2 = 0xffffff9e;
    }
  }
  return param_2;
}


