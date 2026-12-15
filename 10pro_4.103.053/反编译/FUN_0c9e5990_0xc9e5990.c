// FUN_0c9e5990 @ 0xc9e5990  (thumb)

void FUN_0c9e5990(char *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  char cVar3;
  char *pcStack_18;
  undefined4 uStack_14;
  
  if (*param_1 != '\x01') {
    if (*param_1 != '\x04') {
      return;
    }
    cVar1 = param_1[1];
    if (cVar1 == '\x03') {
      if (param_1[2] != '\v') {
        return;
      }
      uVar2 = 0x2cbd30a0;
    }
    else if (cVar1 == '\x04') {
      if (param_1[2] != '\n') {
        return;
      }
      uVar2 = 0x2cbd30c0;
    }
    else if (cVar1 == '\x14') {
      if (param_1[2] != '\x06') {
        return;
      }
      uVar2 = 0x2cbd30e0;
    }
    else if (cVar1 == ',') {
      if (param_1[2] != '\x11') {
        return;
      }
      uVar2 = 0x2cbd30f8;
    }
    else if (cVar1 == '\x05') {
      if (param_1[2] != '\x04') {
        return;
      }
      uVar2 = 0x2cbd312c;
    }
    else {
      if (cVar1 != '>') {
        return;
      }
      cVar1 = param_1[3];
      if (((cVar1 == '\x01') || (cVar1 == '\n')) || (cVar1 == ')')) {
        uVar2 = 0x2cbd3150;
      }
      else {
        if (cVar1 != '\x03') {
          return;
        }
        uVar2 = 0x2cbd3174;
      }
    }
    goto LAB_0c9e5a10;
  }
  cVar1 = param_1[2];
  if (cVar1 == '\f') {
    cVar3 = param_1[1];
    if (cVar3 == '\x1c') {
      uVar2 = 0x2cbd2f74;
      goto LAB_0c9e5a10;
    }
    if (cVar3 == '\x1a') {
      uVar2 = 0x2cbd2f94;
      goto LAB_0c9e5a10;
    }
    if (cVar3 == 'G') {
      uVar2 = 0x2cbd2fac;
      goto LAB_0c9e5a10;
    }
    if (cVar3 == '\x7f') {
      return;
    }
    if (cVar3 == '6') {
      return;
    }
LAB_0c9e5a02:
    if (cVar3 != -0x7a) {
      if (cVar3 != '>') {
        if (cVar3 == '<') {
          if (cVar1 != ' ') {
            return;
          }
          uVar2 = 0x2cbd3038;
        }
        else if (cVar3 == '=') {
          if (cVar1 != ' ') {
            return;
          }
          uVar2 = 0x2cbd3050;
        }
        else if (cVar3 == '9') {
          if (cVar1 != ' ') {
            return;
          }
          uVar2 = 0x2cbd3064;
        }
        else {
          if (cVar3 != 'A') {
            return;
          }
          if (cVar1 != ' ') {
            return;
          }
          uVar2 = 0x2cbd3080;
        }
        goto LAB_0c9e5a10;
      }
      if (cVar1 != ' ') {
        return;
      }
LAB_0c9e5a54:
      uVar2 = 0x2cbd2fe4;
      goto LAB_0c9e5a10;
    }
    if (cVar1 != ' ') {
      return;
    }
  }
  else {
    if (cVar1 != ' ') {
      return;
    }
    cVar3 = param_1[1];
    if (cVar3 == '\x1c') {
      return;
    }
    if (cVar3 == '\x1a') {
      return;
    }
    if (cVar3 == 'G') {
      return;
    }
    if (cVar3 != '\x7f') {
      if (cVar3 != '6') goto LAB_0c9e5a02;
      goto LAB_0c9e5a54;
    }
  }
  uVar2 = 0x2cbd2fc8;
LAB_0c9e5a10:
  pcStack_18 = param_1;
  uStack_14 = param_2;
  FUN_0ca42e10(uVar2,&pcStack_18,1);
  return;
}


