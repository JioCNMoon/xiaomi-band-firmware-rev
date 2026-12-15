// nfc_ven_enable @ 0xc94aaf9  (thumb)

undefined4 nfc_ven_enable(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (param_2 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = 0xffffffda;
  }
  return uVar1;
}


