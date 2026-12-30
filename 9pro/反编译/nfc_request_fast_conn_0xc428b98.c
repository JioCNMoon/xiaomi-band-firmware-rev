// nfc_request_fast_conn @ 0xc428b98  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nfc_request_fast_conn(undefined4 param_1,uint param_2)

{
  ushort *puVar1;
  int iVar2;
  ushort uVar3;
  
  puVar1 = _FUN_0c428c38;
  if (*_FUN_0c428c38 == 0) {
    iVar2 = FUN_0c064614(_FUN_0c428c38,2);
    if (iVar2 < 0) {
      iVar2 = FUN_0c064614(puVar1,2);
    }
    if (iVar2 == 2) {
      uVar3 = *puVar1 % 32000;
    }
    else {
      FUN_0c03a90a();
      uVar3 = 32000;
      FUN_0c486a24();
    }
    *puVar1 = uVar3;
    if (uVar3 < 0x1389) {
      *puVar1 = uVar3 + 0x1389;
    }
  }
  if (param_2 == 0) {
    do {
      if ((ushort)(*puVar1 + 1) < 32000) {
        *puVar1 = *puVar1 + 1;
      }
      else {
        *puVar1 = 0x1389;
      }
      param_2 = (*puVar1 & 0xff) << 8 | (uint)(*puVar1 >> 8);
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


