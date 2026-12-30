// FUN_0c402aac @ 0xc402aac  (thumb)

void FUN_0c402aac(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  
  if (param_1 == 0) {
LAB_0c402ab0:
    iVar3 = *(int *)(unaff_r4 + 0x30);
  }
  else {
    iVar3 = func_0x0c4c8c50(0x200cec64);
    if (iVar3 != 0) {
      if (unaff_r6 == iVar3) {
        iVar3 = *unaff_r5;
        if (iVar3 == 0) {
          FUN_0c130d20(3,0x2cb88760,0x2cb88208,0x2cd199f8);
LAB_0c402bd8:
          FUN_0c130d20(6,0x2cb887f4,0x2cb88208,0x2cd19984);
          if (cRam2010d388 != '\0') {
            cRam2010d388 = '\0';
            Elapsed(*unaff_r5);
          }
          iVar3 = func_0x0c4c8df0(0x200cec64);
          if (iVar3 != 0) {
            iVar3 = func_0x0c4c9050(0x200cec64);
            if ((iVar3 != 0) && (iVar3 = func_0x0c4c8c50(0x200cec64), iVar3 != 0)) {
              *unaff_r5 = iVar3;
              FUN_0c130d20(6,0x2cb8880c,0x2cb88208,0x2cd1999c);
              func_0x0c4c8930();
              unaff_r7[4] = (int)&UNK_0c4c2a79;
              unaff_r7[9] = 0;
              unaff_r7[10] = -0x80000000;
              unaff_r7[0xb] = 200;
              unaff_r7[0xc] = 200;
              *unaff_r7 = iVar3;
              unaff_r7[1] = (int)&UNK_0c4c28b9;
              func_0x0c4c7ce0();
              return;
            }
            FUN_0c130d20(3,0x2cb88760,0x2cb88208,0x2cd199e4);
          }
          *unaff_r5 = 0;
          FUN_0c130d20(3,0x2cb88760,0x2cb88208,0x2cd1999c);
          return;
        }
        iVar1 = func_0x0c4c8df0(0x200cec64);
        if (iVar1 == 0) goto LAB_0c402bd8;
        iVar1 = func_0x0c4c9050(0x200cec64);
        if ((iVar1 == 0) || (iVar1 = func_0x0c4c8c50(0x200cec64), iVar1 == 0)) {
          FUN_0c130d20(3,0x2cb88760,0x2cb88208,0x2cd199e4);
          goto LAB_0c402bd8;
        }
        if (iVar3 != iVar1) goto LAB_0c402bd8;
        uVar2 = 0x2cb887d8;
        goto LAB_0c402cb8;
      }
      goto LAB_0c402ab0;
    }
    FUN_0c130d20(3,0x2cb88760,0x2cb88208,0x2cd19a0c);
    iVar3 = *(int *)(unaff_r4 + 0x30);
  }
  if (iVar3 == 200) {
    uVar2 = 0x2cb8882c;
LAB_0c402cb8:
    uRam2010d38a = 0;
    FUN_0c130d20(6,uVar2,0x2cb88208,0x2cd19984);
    if (cRam2010d388 != '\0') {
      cRam2010d388 = '\0';
      Threshold(*unaff_r5);
    }
    return;
  }
  FUN_0c130d20(6,0x2cb88848,0x2cb88208,0x2cd19984);
  if (cRam2010d388 == '\0') {
    iVar1 = func_0x0c4c8810(0x200cec64,*unaff_r5);
    *unaff_r5 = iVar1;
    iVar3 = 0;
  }
  else {
    iVar3 = *unaff_r5;
    cRam2010d388 = '\0';
    iVar1 = func_0x0c4c8810(0x200cec64,iVar3);
    *unaff_r5 = iVar1;
  }
  if (iVar1 != 0) {
    for (iVar1 = func_0x0c4c9050(0x200cec64); iVar1 != 0; iVar1 = func_0x0c4c8810(0x200cec64,iVar1))
    {
      if (*(uint *)(*unaff_r5 + 4) < *(uint *)(iVar1 + 4)) {
        FUN_0c130d20(6,0x2cb8887c,0x2cb88208,0x2cd19984);
        iVar1 = func_0x0c4c84f8(0x200cec64,iVar1);
        goto LAB_0c402b28;
      }
    }
    iVar1 = func_0x0c4c8c50(0x200cec64);
LAB_0c402b28:
    *unaff_r5 = iVar1;
    if (iVar1 != 0) {
      FUN_0c130d20(6,0x2cb88858,0x2cb88208,0x2cd19984);
      iVar1 = *unaff_r5;
      if (iVar1 != 0) {
        FUN_0c130d20(6,0x2cb8880c,0x2cb88208,0x2cd1999c);
        func_0x0c4c8930();
        unaff_r7[9] = 0;
        unaff_r7[10] = -0x80000000;
        unaff_r7[0xb] = 1000;
        unaff_r7[1] = (int)&UNK_0c4c28b9;
        *unaff_r7 = iVar1;
        unaff_r7[0xc] = 1000;
        unaff_r7[4] = (int)&UNK_0c4c2a79;
        func_0x0c4c7ce0();
        goto LAB_0c402b8a;
      }
    }
  }
  FUN_0c130d20(3,0x2cb88760,0x2cb88208,0x2cd1999c);
LAB_0c402b8a:
  if (iVar3 != 0) {
    Elapsed(iVar3);
    return;
  }
  return;
}


