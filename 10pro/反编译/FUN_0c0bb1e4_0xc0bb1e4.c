// FUN_0c0bb1e4 @ 0xc0bb1e4  (thumb)

void FUN_0c0bb1e4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 in_r3;
  
  iVar1 = func_0x0c0c7db8();
  iVar2 = FUN_0c0b486c();
  if ((iVar2 != 0xffff) && (iVar2 = FUN_0c0b487c(iVar1,iVar2), iVar2 != 0)) {
    iVar3 = FUN_0c0ada6c(iVar2,0x2cb39fcc);
    uVar5 = uRam200c9804;
    if (iVar3 == 0) {
      *(undefined1 *)(iVar1 + 0x54) = 0;
      FUN_0c0b3fb4(iVar1,uVar5,0x200c9804,0,in_r3);
      FUN_0c0bb114(iVar1);
      return;
    }
    iVar3 = FUN_0c0ada6c(iVar2,0x2cb39fd0);
    uVar5 = uRam200c9824;
    if (iVar3 == 0) {
      *(undefined1 *)(iVar1 + 0x54) = 8;
      FUN_0c0b3fb4(iVar1,uVar5);
      FUN_0c0bb114(iVar1);
      return;
    }
    iVar3 = FUN_0c0ada6c(iVar2,0x2cb39fd8);
    uVar5 = uRam200c9808;
    if (iVar3 == 0) {
      *(undefined1 *)(iVar1 + 0x54) = 1;
      FUN_0c0b3fb4(iVar1,uVar5);
      FUN_0c0bb114(iVar1);
      return;
    }
    iVar3 = FUN_0c0ada6c(iVar2,0x2cb39fdc);
    uVar5 = uRam200c980c;
    if (iVar3 == 0) {
      *(undefined1 *)(iVar1 + 0x54) = 2;
      FUN_0c0b3fb4(iVar1,uVar5);
      FUN_0c0bb114(iVar1);
      return;
    }
    iVar3 = FUN_0c0ada6c(iVar2,0x2cb39fe0);
    if ((iVar3 == 0) || (iVar3 = FUN_0c0ada6c(iVar2,0x2cb39fe4), iVar3 == 0)) {
      iVar2 = func_0x0c0c7dd0(iVar1,0x22,0);
      if ((iVar2 == 1) && (*(int *)(iVar1 + 0x50) != 0)) {
        func_0x0c0c7dd0(*(int *)(iVar1 + 0x50),0x22,0);
        return;
      }
    }
    else {
      iVar3 = FUN_0c0ada6c(iVar2,0x2cb398c4);
      if (iVar3 == 0) {
        iVar2 = func_0x0c0c7dd0(iVar1,0x21,0);
        if ((iVar2 == 1) && (*(int *)(iVar1 + 0x50) != 0)) {
          func_0x0c0c7dd0(*(int *)(iVar1 + 0x50),0x21,0);
          return;
        }
      }
      else if (*(int *)(iVar1 + 0x50) != 0) {
        iVar3 = FUN_0c0ada6c(iVar2,0x2cc8ed74);
        if ((iVar3 != 0) && (iVar3 = FUN_0c0ada6c(iVar2,0x2cb39fe8), iVar3 != 0)) {
          iVar3 = FUN_0c0ada6c(iVar2,0x2cb39a64);
          if (iVar3 == 0) {
            FUN_0c0c58c4(*(undefined4 *)(iVar1 + 0x50));
            return;
          }
          iVar3 = FUN_0c0ada6c(iVar2,0x2cb39a68);
          if (iVar3 == 0) {
            FUN_0c0c58b4(*(undefined4 *)(iVar1 + 0x50));
            return;
          }
          iVar3 = FUN_0c0ada6c(iVar2,0x2cb39fec);
          if (iVar3 == 0) {
            FUN_0c0c5400(*(undefined4 *)(iVar1 + 0x50));
            return;
          }
          iVar3 = FUN_0c0ada6c(iVar2,0x2cb39ff0);
          if (iVar3 == 0) {
            iVar2 = FUN_0c0c5858(*(undefined4 *)(iVar1 + 0x50));
            pcVar4 = (char *)FUN_0c0c5830(*(undefined4 *)(iVar1 + 0x50));
            if (*pcVar4 == '-') {
              FUN_0c0c4e54(*(undefined4 *)(iVar1 + 0x50),1);
              FUN_0c0c5400(*(undefined4 *)(iVar1 + 0x50));
              uVar5 = 0x2b;
            }
            else {
              if (*pcVar4 != '+') {
                FUN_0c0c4e54(*(undefined4 *)(iVar1 + 0x50),0);
                FUN_0c0c5240(*(undefined4 *)(iVar1 + 0x50),0x2d);
                FUN_0c0c4e54(*(undefined4 *)(iVar1 + 0x50),iVar2 + 1);
                return;
              }
              FUN_0c0c4e54(*(undefined4 *)(iVar1 + 0x50),1);
              FUN_0c0c5400(*(undefined4 *)(iVar1 + 0x50));
              uVar5 = 0x2d;
            }
            FUN_0c0c5240(*(undefined4 *)(iVar1 + 0x50),uVar5);
            FUN_0c0c4e54(*(undefined4 *)(iVar1 + 0x50),iVar2);
            return;
          }
          FUN_0c0c50c0(*(undefined4 *)(iVar1 + 0x50),iVar2);
          return;
        }
        FUN_0c0c5240(*(undefined4 *)(iVar1 + 0x50),10);
        iVar2 = FUN_0c0c5868(*(undefined4 *)(iVar1 + 0x50));
        if (iVar2 != 0) {
          func_0x0c0c7dd0(*(undefined4 *)(iVar1 + 0x50),0x21,0);
        }
      }
    }
  }
  return;
}


