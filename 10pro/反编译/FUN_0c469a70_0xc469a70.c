// FUN_0c469a70 @ 0xc469a70  (thumb)

void FUN_0c469a70(int param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  
  FUN_0c130d20(6,0x2cb9e694,0x2cb9d7e0,0x2cd21d68);
  FUN_0c4056b0();
  if (iRam20110ff0 != 0) {
    if (param_1 != 0) {
      FUN_0c9d98bc(param_1);
    }
    func_0x0c4c8de8(iRam20110ff0);
    iRam20110ff0 = 0;
  }
  if (param_2 != 0) {
    func_0x0c4c8a30(param_2);
  }
  uRam20110f03 = 0;
  FUN_0c130d20(6,0x2cb9e6b8,0x2cb9d7e0,0x2cd21f70,0);
  if (iRam20110f48 != 0) {
    FUN_0c98151c();
    iRam20110f48 = 0;
    FUN_0c31ae44(0x2cb87528,0);
    FUN_0c981584(0x2201,3,1);
  }
  if (iRam20110f68 != 0) {
    func_0x0c4c8c08();
    iRam20110f68 = 0;
  }
  if (iRam20110f64 != 0) {
    func_0x0c4c8c08();
    iRam20110f64 = 0;
  }
  if (iRam20110f5c != 0) {
    func_0x0c4c8c08();
    iRam20110f5c = 0;
  }
  FUN_0c2239dc(0x20110ce8);
  if (iRam20110f58 != 0) {
    func_0x0c4c8c08();
    iRam20110f58 = 0;
  }
  uRam20110f01 = 0;
  if (iRam20110f4c != 0) {
    FUN_0c46998c();
  }
  iRam20110f4c = 0;
  uRam20110f30 = 0;
  uRam20110f34 = 0;
  if ((cRam20110f42 == '\0') && (cRam20110f13 == '\0')) {
    if (iRam20110f54 == 0) goto LAB_0c469b68;
    iVar1 = func_0x0c4c9050();
    if ((iVar1 != 0) && (*(code **)(iVar1 + 0x4c) != (code *)0x0)) {
      (**(code **)(iVar1 + 0x4c))(iVar1,0,*(undefined4 *)(iVar1 + 0x54));
    }
  }
  if (iRam20110f54 != 0) {
    FUN_0c46998c();
  }
LAB_0c469b68:
  iRam20110f54 = 0;
  if (iRam20110ff4 != 0) {
    FUN_0c98151c();
    iRam20110ff4 = 0;
  }
  if (cRam20110f12 != '\0') {
    if (cRam20110ff8 == '\x01') {
      func_0x0c4c88c8(0x20110f70,&UNK_0c5286fd);
    }
    else if (cRam20110ff8 == '\x02') {
      func_0x0c4c88c8(0x20110f70,&UNK_0c528585);
    }
    else if (cRam20110ff8 == '\x03') {
      func_0x0c4c88c8(0x20110f70,&UNK_0c528585);
      func_0x0c4c88c8(0x20110f70,&UNK_0c52850d);
    }
  }
  func_0x0c4c9520(0x20110f70,0,0x8c);
  cRam20110f42 = 0;
  uRam20110f10 = 0;
  iVar1 = FUN_0c3ff490();
  if ((iVar1 != 0) && (lVar2 = FUN_0c9da774(0x32,0,0), lVar2 == CONCAT44(uRam20110f3c,uRam20110f38))
     ) {
    FUN_0c981584(0x320001,5,0);
  }
  uRam20110f14 = 0;
  uRam20110f38 = 0;
  uRam20110f3c = 0;
  cRam20110f13 = 0;
  uRam20110f11 = 0;
  if (iRam20110f50 != 0) {
    iVar1 = func_0x0c4c9050();
    if (iVar1 == 0) {
      if (iRam20110f50 != 0) {
        func_0x0c4c7aa8();
      }
    }
    else {
      if (iRam20110f60 != 0) {
        func_0x0c4c8c08();
        iRam20110f60 = 0;
      }
      iVar1 = FUN_0c9b2f3c();
      if (iVar1 == 2) {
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


