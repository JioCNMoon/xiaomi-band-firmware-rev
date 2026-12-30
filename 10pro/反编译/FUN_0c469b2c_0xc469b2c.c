// FUN_0c469b2c @ 0xc469b2c  (thumb)

void FUN_0c469b2c(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 *param_4)

{
  char cVar1;
  int iVar2;
  int unaff_r4;
  int *unaff_r8;
  longlong lVar3;
  
  iVar2 = *unaff_r8;
  *param_4 = param_3;
  if (iVar2 != 0) {
    FUN_0c46998c();
  }
  *unaff_r8 = 0;
  uRam20110f30 = 0;
  uRam20110f34 = 0;
  if ((cRam20110f42 == '\0') && (cRam20110f13 == '\0')) {
    if (iRam20110f54 == 0) goto LAB_0c469b68;
    iVar2 = func_0x0c4c9050();
    if ((iVar2 != 0) && (*(code **)(iVar2 + 0x4c) != (code *)0x0)) {
      (**(code **)(iVar2 + 0x4c))(iVar2,0,*(undefined4 *)(iVar2 + 0x54));
    }
  }
  if (iRam20110f54 != 0) {
    FUN_0c46998c();
  }
LAB_0c469b68:
  iRam20110f54 = 0;
  if (*(int *)(unaff_r4 + 0x84) != 0) {
    FUN_0c98151c();
    *(undefined4 *)(unaff_r4 + 0x84) = 0;
  }
  if (cRam20110f12 != '\0') {
    cVar1 = *(char *)(unaff_r4 + 0x88);
    if (cVar1 == '\x01') {
      func_0x0c4c88c8(0x20110f70,&UNK_0c5286fd);
    }
    else if (cVar1 == '\x02') {
      func_0x0c4c88c8(0x20110f70,&UNK_0c528585);
    }
    else if (cVar1 == '\x03') {
      func_0x0c4c88c8(0x20110f70,&UNK_0c528585);
      func_0x0c4c88c8(0x20110f70,&UNK_0c52850d);
    }
  }
  func_0x0c4c9520(0x20110f70,0,0x8c);
  cRam20110f42 = 0;
  uRam20110f10 = 0;
  iVar2 = FUN_0c3ff490();
  if ((iVar2 != 0) && (lVar3 = FUN_0c9da774(0x32,0,0), lVar3 == CONCAT44(uRam20110f3c,uRam20110f38))
     ) {
    FUN_0c981584(0x320001,5,0);
  }
  uRam20110f14 = 0;
  uRam20110f38 = 0;
  uRam20110f3c = 0;
  cRam20110f13 = 0;
  uRam20110f11 = 0;
  if (iRam20110f50 != 0) {
    iVar2 = func_0x0c4c9050();
    if (iVar2 == 0) {
      if (iRam20110f50 != 0) {
        func_0x0c4c7aa8();
      }
    }
    else {
      if (iRam20110f60 != 0) {
        func_0x0c4c8c08();
        iRam20110f60 = 0;
      }
      iVar2 = FUN_0c9b2f3c();
      if (iVar2 == 2) {
        FUN_0c130d20(6,0x2cb8e960,0x2cb9d7e0,0x2cd21d0c);
        iRam20110f60 = func_0x0c4c7ed0(&UNK_0c52b1ad,100,0);
        return;
      }
      FUN_0c130d20(6,0x2cb9e6d0,0x2cb9d7e0,0x2cd21d0c);
      if (iRam20110f50 != 0) {
        FUN_0c46998c();
      }
    }
    iRam20110f50 = 0;
  }
  return;
}


