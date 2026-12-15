// FUN_0c999c4c @ 0xc999c4c  (thumb)

int FUN_0c999c4c(int param_1,uint param_2)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 auStack_24 [8];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  if (param_1 == 0) {
    uRam2011e448 = 0;
    uRam2011e410 = 0;
    return 0;
  }
  uRam2011e448 = 0xc997915;
  uStack_1c = uRam2ce12064;
  uStack_18 = uRam2ce12068;
  uStack_14 = (undefined1)uRam2ce1206c;
  if (param_2 == 0) {
    iVar1 = 9;
  }
  else if (cRam200ec1ca == '\x01') {
    if (cRam2011e530 == '\0') {
      iVar1 = 4;
    }
    else {
      if (param_2 < 0xfd71) {
        uVar2 = (undefined1)param_2;
        uStack_14 = (undefined1)(param_2 >> 8);
      }
      else {
        uStack_14 = 0xfd;
        uVar2 = 0x70;
      }
      puRam2011e498 = auStack_24;
      uRam2011e494 = 5;
      uStack_18 = CONCAT13(uVar2,(int3)uRam2ce12068);
      iVar1 = FUN_0c99e9a4(9,&uStack_1c,0xc9975c1);
      if (iVar1 == 0) {
        FUN_0c99d0f8(uRam2011e3fc,10000);
        uRam2011e410 = 0x2011e448;
        return 0;
      }
    }
  }
  else {
    iVar1 = 1;
  }
  FUN_0ca4ef40(3,0,0x2ccf3088);
  return iVar1;
}


