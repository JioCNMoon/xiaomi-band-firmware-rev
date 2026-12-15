// FUN_0c6dd448 @ 0xc6dd448  (thumb)

int FUN_0c6dd448(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iStack_dc;
  undefined1 auStack_d8 [16];
  undefined2 uStack_c8;
  undefined1 uStack_c0;
  undefined4 uStack_18;
  
  uStack_18 = 0x2cdd3060;
  FUN_0ca4ef40(6,0,0x2cc70bf4,0x2cc6f468);
  FUN_0c6e30cc();
  if (cRam201094a2 != '\0') {
    FUN_0c280a18(0x201094a8);
  }
  uRam20109570 = 0;
  uRam20109584 = 0;
  if (cRam20109581 != '\0') {
    iVar1 = bRam200dda34 - 0xff;
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    cRam20109581 = '\0';
    if (iRam20109420 != iVar1 * 2) {
      iRam20109420 = iVar1 << 1;
      FUN_0c54c84c(0x2cc70664);
    }
    FUN_0c6d9acc();
  }
  if (cRam20109508 == '\0') {
    iVar1 = FUN_0c6e00c8();
  }
  else {
    FUN_0c280a18(0x20109510);
    iVar1 = FUN_0c6e00c8();
  }
  if (iVar1 != 0) {
    uStack_18 = 0x2cdd33a0;
    FUN_0ca4ef40(6,0,0x2cc70c10,0x2cc6f468);
    FUN_0c9861b0(iVar1);
    if (iVar1 == 0) {
      return 6;
    }
    func_0x0c596e18(auStack_d8,0,0xc0);
    iVar3 = 1;
    iStack_dc = 0;
    uStack_c8 = 5;
    auStack_d8[0] = 1;
    uStack_c0 = 1;
    uVar2 = FUN_0c988644(auStack_d8);
    FUN_0c988414(iVar1,uVar2,&iStack_dc);
    FUN_0ca57f88(uVar2);
    if (iStack_dc != 0) {
      iVar3 = *(int *)(iStack_dc + 0x18);
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      FUN_0c988778();
    }
    return iVar3;
  }
  return 0;
}


