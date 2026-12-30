// FUN_0c44936c @ 0xc44936c  (thumb)

void FUN_0c44936c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [20];
  
  iVar1 = FUN_0c44ccb0();
  func_0x0c4c8768(param_1,auStack_48);
  if (iVar1 == 0) {
    iVar1 = func_0x0c4c81d8(param_1);
    pcVar5 = (char *)0x20110068;
    uVar4 = 0;
    if (iVar1 != 0) {
      do {
        if (uVar4 == 9) goto LAB_0c449452;
        if (uVar4 == 0) {
          FUN_0c130d20(6,0x2cb97ea4,0x2cbcd0f4,0x2cd1f460);
        }
        else {
          iVar1 = func_0x0c4c86e0(param_1,uVar4);
          if (((iVar1 == 0) || (iVar2 = func_0x0c4c81d8(), iVar2 == 0)) ||
             (iVar2 = func_0x0c4c81c0(iVar1,1), iVar2 != 0)) {
            if (*pcVar5 != '\0') {
              *pcVar5 = '\0';
              FUN_0c130d20(3,0x2cb97e80,0x2cbcd0f4,0x2cd1f460);
            }
          }
          else {
            func_0x0c4c8768(iVar1,auStack_58);
            iVar1 = func_0x0c4c86e0(iVar1,0);
            if (iVar1 != 0) {
              iVar2 = func_0x0c4c89b8(auStack_38,auStack_58,auStack_48);
              if (iVar2 == 0) {
                if (*pcVar5 != '\0') {
                  FUN_0c9dce68(iVar1);
                  *pcVar5 = '\0';
                }
              }
              else {
                if (*pcVar5 == '\0') {
                  *pcVar5 = '\x01';
                  FUN_0c9dce68(iVar1);
                }
                FUN_0c9dce74(iVar1);
              }
            }
          }
        }
        pcVar5 = pcVar5 + 1;
        uVar4 = uVar4 + 1;
        uVar3 = func_0x0c4c81d8(param_1);
      } while (uVar4 < uVar3);
    }
  }
  else {
    uVar4 = 0;
    pcVar5 = (char *)0x20110068;
    while (uVar3 = func_0x0c4c81d8(param_1), uVar4 < uVar3) {
      if (uVar4 == 9) goto LAB_0c449452;
      iVar1 = func_0x0c4c86e0(param_1,uVar4);
      if (((iVar1 == 0) || (iVar2 = func_0x0c4c81d8(), iVar2 == 0)) ||
         (iVar2 = func_0x0c4c81c0(iVar1,1), iVar2 != 0)) {
        if (*pcVar5 == '\0') goto LAB_0c4494ec;
        *pcVar5 = '\0';
        FUN_0c130d20(3,0x2cb97e80,0x2cbcd0f4,0x2cd1f460);
        uVar4 = uVar4 + 1;
        pcVar5 = pcVar5 + 1;
      }
      else {
        func_0x0c4c8768(iVar1,auStack_58);
        iVar1 = func_0x0c4c86e0(iVar1,0);
        if (iVar1 != 0) {
          iVar2 = func_0x0c4c89b8(auStack_38,auStack_58,auStack_48);
          if (iVar2 == 0) {
            if (*pcVar5 != '\0') {
              FUN_0c9dce68(iVar1);
              *pcVar5 = '\0';
            }
          }
          else {
            if (*pcVar5 == '\0') {
              *pcVar5 = '\x01';
              FUN_0c9dce68(iVar1);
            }
            FUN_0c9dce74(iVar1);
          }
        }
LAB_0c4494ec:
        uVar4 = uVar4 + 1;
        pcVar5 = pcVar5 + 1;
      }
    }
  }
LAB_0c449416:
  FUN_0c130d20(6,0x2cb97ee8,0x2cbcd0f4,0x2cd1f460);
  uRam20110052 = 0;
  return;
LAB_0c449452:
  FUN_0c130d20(4,0x2cb97ecc,0x2cbcd0f4,0x2cd1f460);
  goto LAB_0c449416;
}


