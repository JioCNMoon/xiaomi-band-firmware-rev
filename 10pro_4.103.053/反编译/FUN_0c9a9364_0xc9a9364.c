// FUN_0c9a9364 @ 0xc9a9364  (thumb)

void FUN_0c9a9364(int param_1)

{
  char cVar1;
  int iVar2;
  char cStack_19;
  
  cStack_19 = '\0';
  switch(*(undefined1 *)(param_1 + 8)) {
  case 1:
    if (pcRam2011f234 != (code *)0x0) {
      if (bRam2011f2bc == 7) {
        bRam2011f2bc = 0;
        (*pcRam2011f234)(0x5001,0);
        pcRam2011f234 = (code *)0x0;
      }
      else {
        bRam2011f2bc = 0;
        (**(code **)(iRam2011f360 + 0x1c))(9,&cStack_19);
        if (cStack_19 == '\0') {
          FUN_0c9a8d60(0xf1);
        }
        else {
          FUN_0c9a8d60(3);
        }
      }
    }
    break;
  case 2:
    if (iRam2011f35c != 0) {
      if (bRam2011f2bc == 3) {
        if (*(char *)(param_1 + 9) == '\0') {
          FUN_0c9a9168(0);
          iVar2 = FUN_0c99d048(0x6c);
          if (iVar2 != 0) {
            func_0x0cbbb510(iVar2,0,0x6c);
            (**(code **)(iRam2011f360 + 0x1c))(3,iVar2);
            FUN_0c99fc80(iVar2);
            FUN_0c99d058(iVar2);
          }
        }
        else if (*(char *)(param_1 + 9) == '\x05') {
          FUN_0c9a9168(0xf0,0);
        }
        else {
          FUN_0c9a9168(3,0);
        }
      }
      FUN_0c99cc54(iRam2011f35c);
      iRam2011f35c = 0;
      return;
    }
    break;
  case 6:
    cVar1 = *(char *)(param_1 + 9);
    if (cVar1 == '\x03') {
      FUN_0c9a9d88(0x500f,0xec);
    }
    else {
      if (cVar1 == '\x05') {
        if (iRam2011f360 == 0) {
          return;
        }
        iVar2 = (**(code **)(iRam2011f360 + 0x34))();
        if (iVar2 != 1) {
          return;
        }
        FUN_0c9a9168(0xf1,0);
        return;
      }
      if (cVar1 != '\x02') {
        return;
      }
      if (pcRam2011f234 == (code *)0x0) {
        return;
      }
      (*pcRam2011f234)(0x5010,0);
    }
    if (3 < bRam2011f2bc) {
      return;
    }
  case 0:
    FUN_0c9a9168(3,0);
  }
  return;
}


