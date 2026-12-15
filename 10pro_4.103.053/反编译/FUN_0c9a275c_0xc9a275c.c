// FUN_0c9a275c @ 0xc9a275c  (thumb)

void FUN_0c9a275c(int param_1,char *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  undefined1 auStack_128 [268];
  char *pcVar3;
  
  iVar1 = FUN_0c9a4f14();
  if ((cRam2011eebe == '\x02') && (FUN_0c9a7d2c(0x2011ebb4), cRam2011eebf != '\0')) {
    uRam2011eb54 = 3;
    auStack_128[0] = 3;
    FUN_0c9a5dc0(0x18,auStack_128);
  }
  else {
    if (param_1 == 0) {
      if (cRam2011eebe == '\0') {
        FUN_0c9a543c(0,2,3,0,0);
      }
      auStack_128[0] = 3;
      uRam2011eb54 = 3;
      FUN_0c9a5dc0(0x18,auStack_128);
      return;
    }
    if (cRam2011ebe1 == '\x02') {
      if (cRam2011ebe0 == '\x06') {
        if (param_3 != 0) {
          pcVar3 = param_2;
          do {
            pcVar2 = pcVar3 + 1;
            if (*pcVar3 == '0') {
              FUN_0c9a50d0(0x30,0x800);
              FUN_0c9a5cac(0x30,cRam2011ee55,0x30);
              goto LAB_0c9a27a0;
            }
            pcVar3 = pcVar2;
          } while (param_2 + param_3 != pcVar2);
          uRam2011eb54 = 3;
          auStack_128[0] = 3;
          FUN_0c9a5dc0(0x18,auStack_128);
        }
      }
      else if (cRam2011ebe0 == '\x01') {
        FUN_0c9a5d20(param_1);
      }
      else if (cRam2011ebe0 == '\x02') {
        if (((((cRam2011eef7 == cRam2011ee55) && (cRam2011eef8 == 'A')) && (cRam2011eef6 == 'A')) ||
            (((cRam2011eefc == cRam2011ee55 && (cRam2011eefd == 'A')) && (cRam2011eefb == 'A')))) ||
           (((cRam2011ef01 == cRam2011ee55 && (cRam2011ef02 == 'A')) && (cRam2011ef00 == 'A')))) {
          FUN_0c9a50d0(0x41,0x800);
          auStack_128[0] = 0;
          FUN_0c9a5dc0(0x18,auStack_128);
        }
        else {
          FUN_0c9a5cd8();
        }
      }
    }
    else if ((((cRam2011ebe1 == '\x03') && (iVar1 != 0)) && (*(char *)(iVar1 + 4) == '\x05')) &&
            (*(char *)(iVar1 + 2) == '\x05')) {
      FUN_0c9a5d20(param_1,6);
    }
LAB_0c9a27a0:
    if ((cRam2011eebe == '\x01') && (cRam2011eebf == '\x12')) {
      FUN_0c9a5d20(param_1);
    }
  }
  return;
}


