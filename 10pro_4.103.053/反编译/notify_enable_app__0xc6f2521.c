// notify_enable_app_ @ 0xc6f2521  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint notify_enable_app_(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined1 auStack_24 [4];
  char cStack_20;
  uint uStack_1c;
  
  iVar1 = func_0x0c6ff37c();
  if (param_2 == 0) {
    return *(byte *)(*_DAT_0c6f265c + 0x26) + 2;
  }
  if (iVar1 + -1 == param_2) {
    return 1;
  }
  param_2 = param_2 + -1;
  iVar1 = func_0x0c8a2fb0(param_2);
  if (iVar1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c6f2674,_DAT_0c6f2670,_DAT_0c6f266c,_DAT_0c6f2668);
  }
  else {
    if (*(char *)(iVar1 + 0x67) == '\0') {
      iVar2 = func_0x0c6f7e38(0x120,_DAT_0c6f2664,*(undefined4 *)(iVar1 + 0x18));
      iVar4 = *_DAT_0c6f265c;
      uVar3 = 0x8004;
      *(int *)(iVar1 + 0x38) = iVar2;
      if (0x32 < iVar2) {
        uVar3 = 4;
      }
      if (iVar4 == 0) {
        return uVar3;
      }
      iVar1 = *(int *)(iVar4 + 4);
      if (iVar1 == 0) {
        return uVar3;
      }
      (**(code **)(iVar1 + 4))(auStack_24,iVar1,param_2);
      if (uStack_1c < 2) {
        return uVar3;
      }
      return uVar3 | 0x10000;
    }
    iVar1 = *(int *)(iVar1 + 0x68);
    if (iVar1 != 0) {
      if (*(char *)(iVar1 + 0x15) == '\x02') {
        pcVar5 = *(char **)(iVar1 + 8);
        if (pcVar5 != (char *)0x0) {
          if (*pcVar5 == '\x01') {
            if (pcVar5[0xb4] == '\0') {
              if (*(int *)(pcVar5 + 0x28) == 0) {
                uVar3 = 0x11;
              }
              else {
                uVar3 = 0x10;
              }
            }
            else if (*(int *)(pcVar5 + 0x18) == 0) {
              uVar3 = 0x10;
            }
            else {
              uVar3 = 0x11;
            }
          }
          else if (*pcVar5 == '\x03') {
            uVar3 = 0x13;
          }
          else if (((*_DAT_0c6f265c == 0) || (iVar1 = *(int *)(*_DAT_0c6f265c + 4), iVar1 == 0)) ||
                  ((**(code **)(iVar1 + 4))(auStack_24,iVar1,param_2), cStack_20 != '\a')) {
            uVar3 = 0x15;
          }
          else {
            uVar3 = 0x16;
          }
          goto LAB_0c6f2596;
        }
      }
      else if ((*(char **)(iVar1 + 4) != (char *)0x0) &&
              (uVar3 = (uint)(byte)(**(char **)(iVar1 + 4) - 1), uVar3 < 4)) {
        uVar3 = *(uint *)(_DAT_0c6f2660 + uVar3 * 4);
        if ((uVar3 & 0x7fff) < 7) {
          return uVar3;
        }
LAB_0c6f2596:
        iVar1 = func_0x0c597210(*(undefined4 *)(param_1 + 0x34),param_2);
        if (iVar1 == 0) {
          return uVar3;
        }
        iVar1 = func_0x0c7005e4();
        if (iVar1 < 0x107) {
          return uVar3;
        }
        return uVar3 | 0x20000;
      }
    }
  }
  return 0;
}


