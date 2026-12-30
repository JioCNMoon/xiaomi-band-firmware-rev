// FUN_0c5d5b9c @ 0xc5d5b9c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5d5b9c(int *param_1)

{
  uint uVar1;
  char cVar2;
  char *pcVar3;
  
  if (param_1 == (int *)0x0) {
    FUN_0c130d20(3,0x2cbc7d04,0x2cbf5c38,_FUN_0c5d5d34);
    return;
  }
  FUN_0c130d20(6,0x2cbf5cf0,0x2cbf5c38,_FUN_0c5d5d34);
  if ((*param_1 == 0xf032c) && (pcVar3 = (char *)param_1[2], pcVar3 != (char *)0x0)) {
    if (*pcVar3 != '\0') {
      bRam201221de = pcVar3[1];
      uVar1 = (uint)bRam201221de;
      FUN_0c130d20(6,0x2cbd8574,0x2cbf5c38,0x2cd41e4c,uVar1);
      if (bRam201221de == 1) {
        FUN_0c5d56b0();
        FUN_0c5d5748();
        FUN_0c9884ec(uRam201221c0,0x2cbf5d08);
        func_0x0c4c8960(uRam201221bc,1);
      }
      else if (bRam201221de == 2) {
        FUN_0c5d56b0();
        FUN_0c9884ec(uRam201221c0,0x2cbf5d38);
        func_0x0c4c91b0(uRam201221bc,1);
      }
      else {
        FUN_0c130d20(4,0x2cbf5d6c,0x2cbf5c38,0x2cd41e4c,uVar1);
      }
    }
    if (pcVar3[2] != '\0') {
      bRam201221dd = pcVar3[3];
      uVar1 = (uint)bRam201221dd;
      FUN_0c130d20(6,0x2cbf5d90,0x2cbf5c38,0x2cd41dec,uVar1);
      if (bRam201221dd == 2) {
        FUN_0c5d56b0();
        FUN_0c9884ec(uRam201221c0,0x2cbf5d38);
        func_0x0c4c91b0(uRam201221bc,1);
      }
      else if (bRam201221dd == 3) {
        CURLOPT_USERPWD(0x22);
      }
      else if (bRam201221dd == 1) {
        FUN_0c5d56b0();
        FUN_0c5d5748();
        FUN_0c9884ec(uRam201221c0,0x2cbf5d08);
        func_0x0c4c8960(uRam201221bc,1);
      }
      else {
        FUN_0c130d20(4,0x2cbf5d6c,0x2cbf5c38,0x2cd41dec,uVar1);
      }
    }
    cVar2 = pcVar3[4];
    if (cVar2 != '\0') {
      bRam201221dc = pcVar3[5];
      FUN_0c130d20(6,0x2cbf5db0,0x2cbf5c38,0x2cd41ddc);
      if (bRam201221dc - 1 < 5) {
        CURLOPT_USERPWD(0x22);
        cVar2 = pcVar3[4];
      }
      else {
        FUN_0c130d20(4,0x2cbf5dcc,0x2cbf5c38,0x2cd41ddc);
        cVar2 = pcVar3[4];
      }
    }
    FUN_0c130d20(6,0x2cbf5df0,0x2cbf5c38,_FUN_0c5d5d34,*pcVar3,pcVar3[2],cVar2);
    FUN_0c130d20(6,0x2cbf5e38,0x2cbf5c38,_FUN_0c5d5d34,bRam201221de,bRam201221dd,bRam201221dc);
  }
  return;
}


