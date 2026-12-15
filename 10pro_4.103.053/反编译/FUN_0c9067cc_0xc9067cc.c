// FUN_0c9067cc @ 0xc9067cc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

undefined4 FUN_0c9067cc(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined1 uStack_34;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  
  uStack_28 = 0x2ce05d28;
  iStack_24 = 0x20119868;
  FUN_0ca4ef40(6,0,0x2ccd8684,0x2ccd82d4);
  if (cRam20119868 == '\0') {
    uStack_28 = 0x2ce05eb0;
    uVar2 = FUN_0ca4ef40(6,0,0x2ccd8414,0x2ccd82d4);
    return uVar2;
  }
  iStack_24 = 0x20119868;
  iStack_20 = iRam20119784;
  uStack_28 = 0x2ce05eb0;
  FUN_0ca4ef40(6,0,0x2ccd8444,0x2ccd82d4);
  iVar3 = func_0x0c597140(0x20119868,0x2ccd8480);
  if (iVar3 == 0) {
    uVar2 = 0x2208;
    uStack_28 = 0x2ce05e94;
    iStack_24 = 0x2208;
    FUN_0ca4ef40(6,0,0x2cca6394,0x2ccd82d4);
  }
  else {
    if ((2 < iRam20119784 - 0x1c1U) && (iRam20119784 != 1)) {
      uStack_28 = 0x2ce05eb0;
      iStack_24 = iRam20119784;
      uVar2 = FUN_0ca4ef40(6,0,0x2ccd84a4,0x2ccd82d4);
      return uVar2;
    }
    if (cRam20119868 == '\0') {
      uVar2 = FUN_0ca4ef40(6,0,0x2ccd8308,0x2ccd82d4,0x2ce05e78);
      return uVar2;
    }
    iVar3 = func_0x0c597140(0x20119868,0x2cc880f4);
    if (iVar3 == 0) {
      FUN_0ca4ef40(6,0,0x2ccd833c,0x2ccd82d4,0x2ce05e60);
      uVar2 = 0x220a;
    }
    else {
      iVar3 = func_0x0c597140(0x20119868,0x2cc53478);
      if (iVar3 == 0) {
        FUN_0ca4ef40(6,0,0x2ccd835c,0x2ccd82d4,0x2ce05e4c);
        uVar2 = 0x2202;
      }
      else {
        iVar3 = func_0x0c597140(0x20119868,0x2cc87f68);
        if (iVar3 != 0) {
          iVar3 = func_0x0c597140(0x20119868,0x2cc534b8);
          if (iVar3 == 0) {
            func_0x0c596e18(auStack_3c,0,0x2c);
            uStack_36 = 0x25;
          }
          else {
            iVar3 = func_0x0c597140(0x20119868,0x2cc87c64);
            if (iVar3 == 0) {
              func_0x0c596e18(auStack_3c,0,0x2c);
              uStack_36 = 0x1e;
            }
            else {
              iVar3 = func_0x0c597140(0x20119868,0x2cc87c80);
              if (iVar3 == 0) {
                func_0x0c596e18(auStack_3c,0,0x2c);
                uStack_36 = 0x2d;
              }
              else {
                iVar3 = func_0x0c597140(0x20119868,0x2cc87ca0);
                if (iVar3 != 0) {
                  uVar2 = FUN_0ca4ef40(6,0,0x2ccd839c,0x2ccd82d4,0x2ce05e78,0x20119868);
                  return uVar2;
                }
                func_0x0c596e18(auStack_3c,0,0x2c);
                uStack_36 = 0x21;
              }
            }
          }
          uStack_34 = 10;
          uVar2 = (*pcRam200eae98)(auStack_3c);
          return uVar2;
        }
        FUN_0ca4ef40(6,0,0x2ccd837c,0x2ccd82d4,0x2ce05e34);
        uVar2 = 0x2203;
      }
    }
  }
  puVar1 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    *puVar1 = uVar2;
    puVar1[1] = 0;
    puVar1[2] = 0;
    uVar2 = FUN_0c8f71f0();
    FUN_0ca57f88(puVar1);
  }
  return uVar2;
}


