// FUN_0c494f64 @ 0xc494f64  (thumb)

void FUN_0c494f64(void)

{
  int iVar1;
  int iVar2;
  uint uStack_20;
  undefined4 uStack_1c;
  
  if (iRam20112350 != 0) {
    iVar1 = func_0x0c4c8310();
    if (iVar1 == 0) {
      iVar1 = FUN_0c9b29bc();
      if (iVar1 == 0) {
        iVar1 = FUN_0c9af6d8();
        iVar2 = FUN_0c9b2a3c();
        if ((iVar1 != 0) && (iVar1 != iVar2)) {
          FUN_0c9b29e4(iVar1);
        }
        FUN_0c9b2970(1);
        FUN_0c130d20(3,0x2cbaaaac,0x2cbaaa44,0x2cd24948);
        func_0x0c4c91b0(*(undefined4 *)(iRam20112350 + 0xc),1);
        func_0x0c4c8960(*(undefined4 *)(iRam20112350 + 0x10),1);
        func_0x0c4c91b0(uRam20112354,1);
      }
      else {
        FUN_0c9b2970(0);
        FUN_0c130d20(3,0x2cbaaa98,0x2cbaaa44,0x2cd24948);
        func_0x0c4c91b0(*(undefined4 *)(iRam20112350 + 0x10),1);
        func_0x0c4c8960(*(undefined4 *)(iRam20112350 + 0xc),1);
        func_0x0c4c8960(uRam20112354,1);
        iVar1 = FUN_0c9b2a3c();
        iVar2 = FUN_0c9afcd4();
        if ((0 < iVar2) && (iVar1 != iVar2)) {
          FUN_0c9b29e4();
        }
        readjust_scroll(&uStack_20,0x14);
        if ((uStack_20 & 0xff) == 1) {
          uStack_20 = uStack_20 & 0xffffff00;
          scrollbar_invalidate(0x14,uStack_20,uStack_1c);
          FUN_0c31ae44(0x2cb87e30,0);
          isArray(*(undefined4 *)(iRam20112350 + 0xc),0);
        }
      }
    }
    else if (iVar1 == 1) {
      iVar1 = FUN_0c9b29bc();
      if (iVar1 == 0) goto LAB_0c494f88;
      isArray(*(undefined4 *)(iRam20112350 + 0xc),0);
      readjust_scroll(&uStack_20,0x14);
      if ((uStack_20 & 0xff) == 1) {
        uStack_20 = uStack_20 & 0xffffff00;
        scrollbar_invalidate(0x14,uStack_20,uStack_1c);
        FUN_0c31ae44(0x2cb87e30,0);
      }
      else {
        FUN_0c494c48();
      }
    }
    else {
      iVar1 = FUN_0c9b29bc();
      if (iVar1 == 0) {
LAB_0c494f88:
        FUN_0c9b2a3c();
        FUN_0c494dc0();
        return;
      }
    }
  }
  return;
}


