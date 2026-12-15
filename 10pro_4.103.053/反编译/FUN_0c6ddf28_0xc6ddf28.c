// FUN_0c6ddf28 @ 0xc6ddf28  (thumb)

int FUN_0c6ddf28(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  int iVar3;
  undefined4 uStack_dc;
  undefined2 auStack_d8 [8];
  undefined2 uStack_c8;
  undefined1 uStack_c0;
  undefined1 uStack_6a;
  undefined1 uStack_68;
  undefined1 auStack_67 [79];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_18 = 0x2cdd32fc;
  FUN_0ca4ef40(6,0,0x2cc70e24,0x2cc6f468);
  uStack_10 = unaff_r4;
  FUN_0ca4ef40(6,0,0x2cc70dbc,0x2cc6f468,0x2cdd33b0);
  if (cRam201094a0 != '\0') {
    cRam201094a0 = '\0';
  }
  iVar1 = FUN_0c6e00c8();
  if ((bRam200dda34 != 0xff) && (iVar1 != 0)) {
    FUN_0c98715c(iVar1,bRam200dda34,0);
    bRam200dda34 = 0xff;
    if (bRam20109581 != uRam20109420) {
      uRam20109420 = (uint)bRam20109581;
      FUN_0c54c84c(0x2cc70664);
    }
  }
  func_0x0c596e18(&uStack_dc,0,0xcc);
  auStack_d8[0] = 0x801;
  uStack_dc = CONCAT31(uStack_dc._1_3_,9);
  uStack_6a = 1;
  uStack_68 = 1;
  uStack_dc = CONCAT22(0xb,(undefined2)uStack_dc);
  func_0x0c596378(auStack_67,0x2cc740cc);
  iVar1 = FUN_0c8ee76c(&uStack_dc,0);
  if (bRam20109581 != 0) {
    iVar1 = bRam200dda34 - 0xff;
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    bRam20109581 = 0;
    if (uRam20109420 != iVar1 * 2) {
      uRam20109420 = iVar1 << 1;
      FUN_0c54c84c(0x2cc70664);
    }
    uRam20109571 = 0;
    iVar1 = FUN_0c6d9acc();
  }
  if (cRam20109508 != '\0') {
    iVar1 = FUN_0c280a18(0x20109510);
  }
  if (cRam201094a2 != '\0') {
    iVar1 = FUN_0c280a18(0x201094a8);
  }
  if (cRam20109570 != '\0') {
    FUN_0c6e30cc();
    cRam20109570 = '\0';
    uRam20109584 = 0;
    iVar1 = FUN_0c6e00c8();
    if (iVar1 != 0) {
      FUN_0ca4ef40(6,0,0x2cc70c10,0x2cc6f468,0x2cdd33a0);
      FUN_0c9861b0(iVar1);
      uStack_14 = uStack_10;
      if (iVar1 == 0) {
        return 6;
      }
      func_0x0c596e18(auStack_d8,0,0xc0);
      iVar3 = 1;
      uStack_dc = 0;
      uStack_c8 = 5;
      auStack_d8[0] = CONCAT11(auStack_d8[0]._1_1_,1);
      uStack_c0 = 1;
      uVar2 = FUN_0c988644(auStack_d8);
      FUN_0c988414(iVar1,uVar2,&uStack_dc);
      FUN_0ca57f88(uVar2);
      if (uStack_dc != 0) {
        iVar3 = *(int *)(uStack_dc + 0x18);
        if (iVar3 != 0) {
          iVar3 = 1;
        }
        FUN_0c988778();
      }
      return iVar3;
    }
  }
  return iVar1;
}


