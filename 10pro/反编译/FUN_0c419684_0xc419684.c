// FUN_0c419684 @ 0xc419684  (thumb)

void FUN_0c419684(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  uVar4 = (uint)bRam2010e713;
  FUN_0c130d20(4,0x2cb90380,0x2cb8e884,0x2cd1cbfc,uVar4);
  if (((*(ushort *)(param_1 + 8) & 0xfffd) == 9) && (bRam2010e713 == 0)) {
    iVar1 = func_0x0c4c8210(param_1);
    func_0x0c4c8310(param_1);
    iVar2 = func_0x0c4c8630();
    FUN_0c130d20(4,0x2cb905f0,0x2cb8e884,0x2cd1cbfc,uVar4);
    if (iVar1 == 9) {
      uRam2010e712 = 1;
      FUN_0c130d20(4,0x2cb90604,0x2cb8e884,0x2cd1cbfc,iVar2);
      if ((iRam2010e748 != 0) && (iVar1 = func_0x0c4c8fb0(), iVar1 != 0)) {
        func_0x0c4c8960(iRam2010e748,1);
      }
      if ((iRam2010e740 != 0) && (iVar1 = func_0x0c4c8fb0(), iVar1 != 0)) {
        func_0x0c4c8960(iRam2010e740,1);
      }
      if ((iRam2010e71c != 0) && (iVar1 = func_0x0c4c8fb0(), iVar1 != 0)) {
        func_0x0c4c91b0(iRam2010e71c,1);
      }
      if ((iRam2010e714 != 0) && (iVar1 = func_0x0c4c8fb0(), iVar1 != 0)) {
        func_0x0c4c91b0(iRam2010e714,1);
      }
    }
    else if (iVar1 == 0xb) {
      iVar1 = iVar2;
      FUN_0c130d20(4,0x2cb90618,0x2cb8e884,0x2cd1cbfc,iVar2);
      if (((iVar2 * 0x3cf3cf3d + 0x6186180U >> 4 | iVar2 * -0x30000000) < 0xc30c31) || (iVar2 == 0))
      {
        uRam2010e712 = 0;
        if ((iRam2010e748 != 0) && (iVar3 = func_0x0c4c8fb0(), iVar3 != 0)) {
          func_0x0c4c91b0(iRam2010e748,1);
        }
        if ((iRam2010e740 != 0) && (iVar3 = func_0x0c4c8fb0(), iVar3 != 0)) {
          func_0x0c4c91b0(iRam2010e740,1);
        }
        if ((iRam2010e71c != 0) && (iVar3 = func_0x0c4c8fb0(), iVar3 != 0)) {
          func_0x0c4c8960(iRam2010e71c,1);
        }
        if ((iRam2010e714 != 0) && (iVar3 = func_0x0c4c8fb0(), iVar3 != 0)) {
          func_0x0c4c8960(iRam2010e714,1);
        }
      }
      if (iVar2 < 0) {
        FUN_0c130d20(4,0x2cb905f0,0x2cb8e884,0x2cd1cbfc,iVar1);
        func_0x0c4c8980(auStack_44,0,0x2c);
        uStack_40 = 0x1e0001;
        (*pcRam200eb6e0)(auStack_44);
      }
    }
  }
  return;
}


