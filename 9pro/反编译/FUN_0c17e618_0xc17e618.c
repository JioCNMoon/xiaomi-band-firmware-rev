// FUN_0c17e618 @ 0xc17e618  (thumb)

undefined4 FUN_0c17e618(int param_1,int param_2,uint param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = param_2 + -1;
  if (iVar3 == 0) {
    iVar1 = join_course_cb(param_1,param_3 & 4 | 8);
  }
  else {
    iVar1 = FUN_0c17e618(param_1,iVar3);
  }
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x10);
    switch(param_2) {
    case 1:
      if (iVar1 == 0x2a) goto code_r0x0c17e704;
      if (iVar1 == 0x2f) {
        cVar2 = -0x65;
      }
      else {
        if (iVar1 != 0x25) {
          return 0;
        }
        cVar2 = -100;
      }
      break;
    case 2:
      if (iVar1 == 0x2b) {
        cVar2 = -99;
      }
      else {
        if (iVar1 != 0x2d) {
          return 0;
        }
        cVar2 = -0x62;
      }
      break;
    case 3:
      if (2 < iVar1 + 0x6aU) {
        return 0;
      }
      cVar2 = (char)iVar1 + '\n';
      break;
    case 4:
      if (iVar1 == -0x48) {
        cVar2 = -0x59;
      }
      else if (iVar1 + 0x47 < 0 == SCARRY4(iVar1,0x47)) {
        if (iVar1 == 0x3c) {
          cVar2 = -0x5d;
        }
        else {
          if (iVar1 != 0x3e) {
            return 0;
          }
          cVar2 = -0x5b;
        }
      }
      else if (iVar1 == -100) {
        cVar2 = -0x5a;
      }
      else if (iVar1 == -0x49) {
        if ((param_3 & 1) == 0) {
          return 0;
        }
        cVar2 = -0x58;
      }
      else {
        if (iVar1 != -0x66) {
          return 0;
        }
        cVar2 = -0x5c;
      }
      break;
    case 5:
      if (3 < iVar1 + 99U) {
        return 0;
      }
      cVar2 = *(char *)(iVar1 + 0x2c665a47);
      break;
    case 6:
      if (iVar1 != 0x26) {
        return 0;
      }
      cVar2 = -0x53;
      break;
    case 7:
      if (iVar1 != 0x5e) {
        return 0;
      }
      cVar2 = -0x52;
      break;
    case 8:
      if (iVar1 != 0x7c) {
        return 0;
      }
      cVar2 = -0x51;
      break;
    default:
      FUN_0c064b80();
code_r0x0c17e704:
      cVar2 = -0x66;
    }
    iVar1 = FUN_0c157794(param_1);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    if (iVar3 == 0) {
      iVar1 = join_course_cb(param_1,8);
    }
    else {
      iVar1 = FUN_0c17e618(param_1,iVar3,param_3 & 0xfffffffb);
    }
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    FUN_0c1584be(param_1,cVar2);
  } while( true );
}


