// notify_enable_app__2 @ 0xc6f2520  (thumb)

uint notify_enable_app__2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined1 auStack_24 [4];
  char cStack_20;
  uint uStack_1c;
  
  iVar2 = FUN_0c6ff37c();
  if (param_2 == 0) {
    return *(byte *)(iRam20109ae8 + 0x26) + 2;
  }
  if (iVar2 + -1 == param_2) {
    return 1;
  }
  param_2 = param_2 + -1;
  iVar2 = FUN_0c8a2fb0(param_2);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c,0x2cdd49b0,0x2ccabcf4);
  }
  else {
    if (*(char *)(iVar2 + 0x67) == '\0') {
      iVar3 = FUN_0c6f7e38(0x120,0x20119f74,*(undefined4 *)(iVar2 + 0x18));
      iVar1 = iRam20109ae8;
      uVar4 = 0x8004;
      *(int *)(iVar2 + 0x38) = iVar3;
      if (0x32 < iVar3) {
        uVar4 = 4;
      }
      if (iVar1 == 0) {
        return uVar4;
      }
      iVar2 = *(int *)(iVar1 + 4);
      if (iVar2 == 0) {
        return uVar4;
      }
      (**(code **)(iVar2 + 4))(auStack_24,iVar2,param_2);
      if (uStack_1c < 2) {
        return uVar4;
      }
      return uVar4 | 0x10000;
    }
    iVar2 = *(int *)(iVar2 + 0x68);
    if (iVar2 != 0) {
      if (*(char *)(iVar2 + 0x15) == '\x02') {
        pcVar5 = *(char **)(iVar2 + 8);
        if (pcVar5 != (char *)0x0) {
          if (*pcVar5 == '\x01') {
            if (pcVar5[0xb4] == '\0') {
              if (*(int *)(pcVar5 + 0x28) == 0) {
                uVar4 = 0x11;
              }
              else {
                uVar4 = 0x10;
              }
            }
            else if (*(int *)(pcVar5 + 0x18) == 0) {
              uVar4 = 0x10;
            }
            else {
              uVar4 = 0x11;
            }
          }
          else if (*pcVar5 == '\x03') {
            uVar4 = 0x13;
          }
          else if (((iRam20109ae8 == 0) || (iVar2 = *(int *)(iRam20109ae8 + 4), iVar2 == 0)) ||
                  ((**(code **)(iVar2 + 4))(auStack_24,iVar2,param_2), cStack_20 != '\a')) {
            uVar4 = 0x15;
          }
          else {
            uVar4 = 0x16;
          }
          goto LAB_0c6f2596;
        }
      }
      else if ((*(byte **)(iVar2 + 4) != (byte *)0x0) &&
              (uVar4 = **(byte **)(iVar2 + 4) - 1 & 0xff, uVar4 < 4)) {
        uVar4 = *(uint *)(uVar4 * 4 + 0x2cdd493c);
        if ((uVar4 & 0x7fff) < 7) {
          return uVar4;
        }
LAB_0c6f2596:
        iVar2 = func_0x0c597210(*(undefined4 *)(param_1 + 0x34),param_2);
        if (iVar2 == 0) {
          return uVar4;
        }
        iVar2 = FUN_0c7005e4();
        if (iVar2 < 0x107) {
          return uVar4;
        }
        return uVar4 | 0x20000;
      }
    }
  }
  return 0;
}


