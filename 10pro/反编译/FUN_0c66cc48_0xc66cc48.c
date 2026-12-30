// FUN_0c66cc48 @ 0xc66cc48  (thumb)

void FUN_0c66cc48(int param_1)

{
  int iVar1;
  char cStack_19;
  
  cStack_19 = '\0';
  switch(*(undefined1 *)(param_1 + 8)) {
  case 1:
    if (pcRam201286cc != (code *)0x0) {
      if (bRam20128754 == 7) {
        bRam20128754 = 0;
        (*pcRam201286cc)(0x5001,0);
        pcRam201286cc = (code *)0x0;
      }
      else {
        bRam20128754 = 0;
        (**(code **)(iRam201287f8 + 0x1c))(9,&cStack_19);
        if (cStack_19 == '\0') {
          FUN_0c66c660(0xf1);
        }
        else {
          FUN_0c66c660(3);
        }
      }
    }
    break;
  case 2:
    if (iRam201287f4 != 0) {
      if (bRam20128754 == 3) {
        if (*(char *)(param_1 + 9) == '\0') {
          FUN_0c66ca54(0);
          iVar1 = FUN_0c660c8c(0x6c);
          if (iVar1 != 0) {
            func_0x0c4c8980(iVar1,0,0x6c);
            (**(code **)(iRam201287f8 + 0x1c))(3,iVar1);
            FUN_0c663804(iVar1);
            FUN_0c660c98(iVar1);
          }
        }
        else if (*(char *)(param_1 + 9) == '\x05') {
          FUN_0c66ca54(0xf0,0);
        }
        else {
          FUN_0c66ca54(3,0);
        }
      }
      FUN_0c6608d8(iRam201287f4);
      iRam201287f4 = 0;
      return;
    }
    break;
  case 6:
    if (*(char *)(param_1 + 9) != '\x02') {
      if (*(char *)(param_1 + 9) != '\x03') {
        return;
      }
      FUN_0c66d7e0(0x500f,0xec);
      if (3 < bRam20128754) {
        return;
      }
      FUN_0c66ca54(3,0);
      return;
    }
    if (pcRam201286cc == (code *)0x0) {
      return;
    }
    (*pcRam201286cc)(0x5010,0);
    if (3 < bRam20128754) {
      return;
    }
  case 0:
    FUN_0c66ca54(3,0);
  }
  return;
}


