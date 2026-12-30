// FUN_0c666300 @ 0xc666300  (thumb)

void FUN_0c666300(int param_1,char *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  undefined1 auStack_128 [268];
  char *pcVar3;
  
  iVar1 = FUN_0c668a44();
  if ((cRam20128352 == '\x02') && (battery_touch_palm(0x20128048), cRam20128353 != '\0')) {
    uRam20127fe8 = 3;
    auStack_128[0] = 3;
    FUN_0c6698e0(0x18,auStack_128);
  }
  else {
    if (param_1 == 0) {
      if (cRam20128352 == '\0') {
        FUN_0c668f6c(0,2,3,0,0);
      }
      auStack_128[0] = 3;
      uRam20127fe8 = 3;
      FUN_0c6698e0(0x18,auStack_128);
      return;
    }
    if (cRam20128075 == '\x02') {
      if (cRam20128074 == '\x06') {
        if (param_3 != 0) {
          pcVar3 = param_2;
          do {
            pcVar2 = pcVar3 + 1;
            if (*pcVar3 == '0') {
              FUN_0c668c00(0x30,0x800);
              FUN_0c6697d8(0x30,cRam201282e9,0x30);
              goto LAB_0c666344;
            }
            pcVar3 = pcVar2;
          } while (param_2 + param_3 != pcVar2);
          uRam20127fe8 = 3;
          auStack_128[0] = 3;
          FUN_0c6698e0(0x18,auStack_128);
        }
      }
      else if (cRam20128074 == '\x01') {
        FUN_0c66984c(param_1);
      }
      else if (cRam20128074 == '\x02') {
        if (((((cRam2012838b == cRam201282e9) && (cRam2012838c == 'A')) && (cRam2012838a == 'A')) ||
            (((cRam20128390 == cRam201282e9 && (cRam20128391 == 'A')) && (cRam2012838f == 'A')))) ||
           (((cRam20128395 == cRam201282e9 && (cRam20128396 == 'A')) && (cRam20128394 == 'A')))) {
          FUN_0c668c00(0x41,0x800);
          auStack_128[0] = 0;
          FUN_0c6698e0(0x18,auStack_128);
        }
        else {
          FUN_0c669804();
        }
      }
    }
    else if ((((cRam20128075 == '\x03') && (iVar1 != 0)) && (*(char *)(iVar1 + 4) == '\x05')) &&
            (*(char *)(iVar1 + 2) == '\x05')) {
      FUN_0c66984c(param_1,6);
    }
LAB_0c666344:
    if ((cRam20128352 == '\x01') && (cRam20128353 == '\x12')) {
      FUN_0c66984c(param_1);
    }
  }
  return;
}


