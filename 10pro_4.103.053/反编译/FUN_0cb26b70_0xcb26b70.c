// FUN_0cb26b70 @ 0xcb26b70  (thumb)

void FUN_0cb26b70(undefined4 param_1,int param_2,int param_3,uint param_4,uint param_5,int param_6,
                 uint param_7,uint param_8)

{
  bool bVar1;
  
  bVar1 = 999999 < param_3 - 1U || 999999 < param_2 - 1U;
  if (0x10 < param_4) goto LAB_0cb26bc6;
  if ((0x10116U >> (param_4 & 0xff) & 1) == 0) {
    bVar1 = true;
  }
  while( true ) {
    if (param_5 < 7) {
      if ((param_5 & 0xfffffffb) == 1) {
        bVar1 = true;
      }
      else if (param_5 == 3) {
        if (8 < (int)param_4) {
          bVar1 = true;
        }
      }
      else if (((int)((0x54U >> (param_5 & 0xff)) << 0x1f) < 0) && ((int)param_4 < 8)) {
        bVar1 = true;
      }
    }
    else {
      bVar1 = true;
    }
    if (1 < param_6) {
      bVar1 = true;
    }
    param_4 = param_7 | param_8;
    if ((param_4 == 0) && (!bVar1)) break;
    FUN_0cb26bec();
LAB_0cb26bc6:
    bVar1 = true;
  }
  return;
}


