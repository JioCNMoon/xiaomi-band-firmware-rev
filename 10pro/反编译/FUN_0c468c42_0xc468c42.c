// FUN_0c468c42 @ 0xc468c42  (thumb)

void FUN_0c468c42(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char *in_r3;
  
  uRam20110f28 = 0;
  if (*in_r3 == '\0') {
    FUN_0c130d20(6,0x2cb91b3c,0x2cb9d7e0,0x2cd21dec);
  }
  else {
    FUN_0c130d20(6,0x2cb91b54,0x2cb9d7e0,0x2cd21dec);
    if (iRam20110f70 == 0) {
      uVar3 = 0x2cb9e2cc;
    }
    else if (iRam20110f88 == 0) {
      uVar3 = 0x2cb9e2e0;
    }
    else if (iRam20110f80 == 0) {
      uVar3 = 0x2cb9e2f8;
    }
    else if (iRam20110f84 == 0) {
      uVar3 = 0x2cb9e314;
    }
    else {
      if (iRam20110f8c != 0) {
        func_0x0c4c8960(iRam20110f88,1);
        func_0x0c4c8960(iRam20110f80,1);
        func_0x0c4c8960(iRam20110f84,1);
        uVar2 = func_0x0c4c8df0(uRam20110f54);
        if (1 < uVar2) {
          FUN_0c130d20(6,0x2cb9e330,0x2cb9d7e0,0x2cd21dd8);
          iVar1 = iRam20110f70;
          uVar3 = FUN_0c125c38(0x2cb9da14);
          uVar3 = FUN_0c9a7260(iVar1,uVar3,1,0,0);
          FUN_0c40a9a4(uVar3,0xffffff);
        }
        func_0x0c4c7c48(iRam20110f8c,0);
        func_0x0c4c8960(iRam20110f70,0x10);
        goto LAB_0c468cc0;
      }
      uVar3 = 0x2cb9e04c;
    }
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21dd8,uVar3);
  }
LAB_0c468cc0:
  if (iRam20110ff4 != 0) {
    FUN_0c98151c();
    iRam20110ff4 = 0;
  }
  if (cRam20110f13 != '\0') {
    FUN_0c9d9c70(0x140002,10);
    return;
  }
  FUN_0c9d9c70(0x140000,10);
  return;
}


