// FUN_0c44af9c @ 0xc44af9c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c44af9c(undefined2 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r7;
  int aiStack_20 [5];
  
  *(undefined2 *)(unaff_r7 + 0x1e) = param_1;
  if ((iRam20110168 == 0) || (iVar2 = func_0x0c4c8570(), iVar2 == 0)) {
    if ((iRam20110154 == 0) || (iVar2 = func_0x0c4c8570(), iVar2 == 0)) {
      piVar1 = _FUN_0c44b094;
      if ((*_FUN_0c44b094 == 0) || (iVar2 = func_0x0c4c8570(), iVar2 == 0)) {
        if ((iRam2011012c != 0) && (iVar2 = func_0x0c4c8570(), iVar2 != 0)) {
          FUN_0c130d20(6,0x2cb98468,0x2cb9859c,0x2cd1f624);
          if (iRam2011012c != 0) {
            func_0x0c4c9508(iRam2011012c,0);
          }
        }
      }
      else {
        FUN_0c130d20(6,0x2cb98448,0x2cb9859c,0x2cd1f624);
        if (*piVar1 != 0) {
          func_0x0c4c9508(*piVar1,0x150,0);
        }
      }
    }
    else {
      FUN_0c130d20(6,0x2cb98428,0x2cb9859c,0x2cd1f624);
      if (iRam20110154 != 0) {
        func_0x0c4c9420(iRam20110154,0);
        FUN_0c141fe0(4,aiStack_20);
        uVar3 = 0x23;
        goto LAB_0c44b03c;
      }
    }
  }
  else {
    FUN_0c130d20(6,0x2cb98408,0x2cb9859c,0x2cd1f624);
    if (iRam20110168 != 0) {
      func_0x0c4c9420(iRam20110168,0x1e0,0);
      FUN_0c141fe0(4,aiStack_20);
      uVar3 = 0x11;
LAB_0c44b03c:
      FUN_0c9e4368(uVar3,aiStack_20[0] - iRam201100e8,uRam201100f8,uRam201100fc,
                   aiStack_20[0] - iRam201100e8);
      return;
    }
  }
  return;
}


