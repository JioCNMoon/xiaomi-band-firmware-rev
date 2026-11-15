// FUN_0c3fb674 @ 0xc3fb674  (FUN_0c3a2658)

void FUN_0c3fb674(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_38 [20];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  func_0x0c4c9520(auStack_38,0,0x14);
  iVar1 = func_0x0c224b44(0,0x2cb864f8,auStack_38,0,0,0);
  if (iVar1 < 1) {
    func_0x0c130d20(6,0x2cb865e8,0x2cbd9440,0x2cd18fd4);
  }
  uRam2010c518 = 0 < iVar1;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  iVar1 = func_0x0c224b44(0,0x2cb3ed5c,&uStack_24,0,0,0);
  if (iVar1 < 1) {
    func_0x0c130d20(6,0x2cb86608,0x2cbd9440,0x2cd18fd4);
    FUN_0c3faf74(0x2cb86344,1);
    iVar1 = func_0x0c3fadbc(&uStack_24);
  }
  else {
    func_0x0c142610(0x2cb297c0,&uStack_24,1);
    iVar1 = func_0x0c3fadbc(&uStack_24);
  }
  if (iVar1 == 0) {
    iVar1 = func_0x0c13065c(&uStack_24,0x2cb86344);
    if (iVar1 != 0) {
      iVar1 = func_0x0c13065c(&uStack_24,0x2cb8633c);
      if (iVar1 == 0) {
        iVar1 = 1;
      }
      else {
        iVar1 = func_0x0c13065c(&uStack_24,0x2cb86334);
        if (iVar1 != 0) {
          func_0x0c130d20(3,0x2cb86568,0x2cbd9440,0x2cd18ffc,&uStack_24);
          goto joined_r0x0c3fb73c;
        }
        iVar1 = 2;
      }
    }
    uRam2010c519 = *(undefined1 *)(iVar1 * 0xc + 0x2cd19074);
    func_0x0c130d20(6,0x2cb8653c,0x2cbd9440,0x2cd18ffc,uRam2010c519,&uStack_24);
  }
  else {
    iVar2 = func_0x0c13065c(iVar1,0x2cb86344);
    if (iVar2 != 0) {
      iVar2 = func_0x0c13065c(iVar1,0x2cb8633c);
      if (iVar2 == 0) {
        iVar2 = 1;
      }
      else {
        iVar2 = func_0x0c13065c(iVar1,0x2cb86334);
        if (iVar2 != 0) {
          func_0x0c130d20(3,0x2cb86568,0x2cbd9440,0x2cd18ffc,iVar1);
          goto joined_r0x0c3fb73c;
        }
        iVar2 = 2;
      }
    }
    uRam2010c519 = *(undefined1 *)(iVar2 * 0xc + 0x2cd19074);
    func_0x0c130d20(6,0x2cb8653c,0x2cbd9440,0x2cd18ffc,uRam2010c519,iVar1);
  }
joined_r0x0c3fb73c:
  if (iRam2010c51c != 0) {
    return;
  }
  iRam2010c51c = func_0x0c9e5048(0x2cd19090,&UNK_0c4bb0d9);
  return;
}


