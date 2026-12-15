// FUN_0c67b440 @ 0xc67b440  (thumb)

void FUN_0c67b440(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iStack_39c;
  undefined1 auStack_398 [80];
  undefined1 auStack_348 [40];
  int iStack_320;
  undefined1 auStack_2f8 [40];
  int *piStack_2d0;
  undefined1 auStack_2a8 [40];
  int iStack_280;
  undefined1 auStack_258 [40];
  int iStack_230;
  undefined1 auStack_208 [40];
  int iStack_1e0;
  undefined1 auStack_1b8 [80];
  undefined1 auStack_168 [80];
  undefined1 auStack_118 [80];
  undefined1 auStack_c8 [40];
  int iStack_a0;
  undefined1 auStack_78 [84];
  
  FUN_0c675354(auStack_398);
  FUN_0c677a94(auStack_348);
  FUN_0c677f7c(auStack_2f8);
  FUN_0c6786e4(auStack_2a8);
  FUN_0c677598(auStack_258);
  FUN_0c6794a8(auStack_208);
  FUN_0c6758f4(auStack_1b8);
  FUN_0c678f3c(auStack_168);
  FUN_0c6789bc(auStack_118);
  FUN_0c676728(auStack_c8);
  FUN_0c679b00(auStack_78);
  piVar7 = piRam20107c2c;
  if ((piRam20107c2c == (int *)0x0) || (piRam20107c2c[0x12] == 0)) {
    FUN_0ca4ef40(3,0,0x2cc5ed84,0x2cc5eb3c,0x2cdcd35c);
    return;
  }
  if (iRam20107c28 == 0) {
    iVar10 = piRam20107c2c[0x17];
    iVar11 = piRam20107c2c[0x18];
    iVar6 = piRam20107c2c[0x16];
    iVar8 = piRam20107c2c[0x13];
  }
  else {
    iVar10 = piRam20107c2c[0x17];
    iVar11 = piRam20107c2c[0x18];
    iVar6 = piRam20107c2c[0x16];
    iVar8 = piRam20107c2c[0x13];
  }
  iRam20107c28 = 0;
  if (iVar6 == 0) {
    iRam20107c28 = 0;
    FUN_0ca4ef40(3,0,0x2cc5eda4,0x2cc5eb3c,0x2cdcd35c);
    return;
  }
  func_0x0c596e18(piRam20107c2c + 5,0,0x30);
  if ((iVar8 != 0) && (*(int *)(iVar8 + 4) != 0)) {
    piVar7[0x19] = 0;
    piVar7[0x1a] = 0;
    piVar7[0x1b] = 0;
    piVar7[0x1c] = 0;
    piVar7[0x1d] = 0;
    piVar7[0x1e] = 0;
    uVar4 = *(uint *)(iVar8 + 4);
    uVar9 = uVar4;
    if (uVar4 < 3) {
      uVar9 = 3;
    }
    uVar9 = uVar9 - 3;
    if (uVar9 < uVar4) {
      iStack_39c = 0;
      iVar6 = 0;
      if (iVar10 == 2) {
        bVar5 = false;
        do {
          iVar10 = *(int *)(*(int *)(iVar8 + 8) + uVar9 * 4);
          if (iVar10 == 0) goto LAB_0c67b94a;
          iVar6 = iVar6 + 1;
          iVar3 = (**(code **)(piRam20107c2c[0x12] + 0x24))(piRam20107c2c[0x12],iVar10);
          piVar7 = piRam20107c2c;
          if (iVar3 == 0) {
            bVar5 = true;
          }
          else {
            piStack_2d0 = piRam20107c2c + iStack_39c * 2 + 0x19;
            piRam20107c2c[iStack_39c * 2 + 0x19] = iVar10;
            *(char *)(piVar7 + iStack_39c * 2 + 0x1a) = (char)iStack_39c;
            iVar3 = FUN_0c894748(piVar7[1],auStack_2f8);
            piVar7[9] = iVar3;
            FUN_0ca4ef40(6,0,0x2cc5edc4,0x2cc5eb3c,0x2cdcd35c,iStack_39c,piRam20107c2c[9]);
            piVar1 = piRam20107c2c;
            iRam20107c28 = iRam20107c28 + 1;
            piVar7 = piRam20107c2c + 1;
            piRam20107c2c[0xf] = piRam20107c2c[9];
            iStack_280 = iVar10;
            iVar3 = FUN_0c894748(*piVar7,auStack_2a8);
            piVar1[10] = iVar3;
            piVar7 = piRam20107c2c;
            iRam20107c28 = iRam20107c28 + 1;
            if (*(char *)(iVar10 + 0x15) != '\0') {
              iStack_230 = iVar10;
              iVar3 = FUN_0c894748(piRam20107c2c[1],auStack_258);
              piVar7[0xb] = iVar3;
              iRam20107c28 = iRam20107c28 + 1;
            }
            piVar7 = piRam20107c2c;
            if ((((*(char *)(iVar10 + 0x10) != '\0') || (iVar11 != 2)) ||
                (*(char *)(iVar10 + 0x11) != '\0')) ||
               ((byte)(*(char *)(iVar10 + 0x12) - 1U) < 0xfe)) {
              iStack_320 = iVar10;
              iVar3 = FUN_0c894748(piRam20107c2c[1],auStack_348);
              piVar7[8] = iVar3;
              iRam20107c28 = iRam20107c28 + 1;
            }
            piVar7 = piRam20107c2c;
            if (*(char *)(iVar10 + 0x154) != '\0') {
              iStack_a0 = iVar10;
              iVar10 = FUN_0c894748(piRam20107c2c[1],auStack_c8);
              piVar7[0x10] = iVar10;
              iRam20107c28 = iRam20107c28 + 1;
            }
            iStack_39c = iStack_39c + 1;
          }
          if (iVar6 == 3) goto LAB_0c67b6fe;
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(uint *)(iVar8 + 4));
      }
      else {
        bVar5 = false;
        do {
          iVar10 = *(int *)(*(int *)(iVar8 + 8) + uVar9 * 4);
          if (iVar10 == 0) {
LAB_0c67b94a:
            FUN_0ca4ef40(3,0,0x2cc5edf4,0x2cc5eb3c,0x2cdcd35c,uVar9);
            return;
          }
          iVar6 = iVar6 + 1;
          iVar11 = (**(code **)(piRam20107c2c[0x12] + 0x24))(piRam20107c2c[0x12],iVar10);
          piVar7 = piRam20107c2c;
          if (iVar11 == 0) {
            bVar5 = true;
          }
          else {
            piStack_2d0 = piRam20107c2c + iStack_39c * 2 + 0x19;
            piRam20107c2c[iStack_39c * 2 + 0x19] = iVar10;
            *(char *)(piVar7 + iStack_39c * 2 + 0x1a) = (char)iStack_39c;
            iVar11 = FUN_0c894748(piVar7[1],auStack_2f8);
            piVar7[9] = iVar11;
            FUN_0ca4ef40(6,0,0x2cc5edc4,0x2cc5eb3c,0x2cdcd35c,iStack_39c,piRam20107c2c[9]);
            piVar1 = piRam20107c2c;
            iRam20107c28 = iRam20107c28 + 1;
            piVar7 = piRam20107c2c + 1;
            piRam20107c2c[0xf] = piRam20107c2c[9];
            iStack_280 = iVar10;
            iVar11 = FUN_0c894748(*piVar7,auStack_2a8);
            piVar1[10] = iVar11;
            piVar7 = piRam20107c2c;
            iRam20107c28 = iRam20107c28 + 1;
            if (*(char *)(iVar10 + 0x15) != '\0') {
              iStack_230 = iVar10;
              iVar11 = FUN_0c894748(piRam20107c2c[1],auStack_258);
              piVar7[0xb] = iVar11;
              iRam20107c28 = iRam20107c28 + 1;
            }
            piVar7 = piRam20107c2c;
            iStack_320 = iVar10;
            iVar11 = FUN_0c894748(piRam20107c2c[1],auStack_348);
            piVar7[8] = iVar11;
            piVar7 = piRam20107c2c;
            iRam20107c28 = iRam20107c28 + 1;
            if (*(char *)(iVar10 + 0x154) != '\0') {
              iStack_a0 = iVar10;
              iVar10 = FUN_0c894748(piRam20107c2c[1],auStack_c8);
              piVar7[0x10] = iVar10;
              iRam20107c28 = iRam20107c28 + 1;
            }
            iStack_39c = iStack_39c + 1;
          }
          uVar9 = uVar9 + 1;
          if (iVar6 == 3) goto LAB_0c67b6fe;
        } while (uVar9 < *(uint *)(iVar8 + 4));
      }
      goto LAB_0c67b704;
    }
    goto LAB_0c67b730;
  }
  iVar10 = FUN_0c894748(piVar7[1],auStack_118);
  piVar7[0xe] = iVar10;
  piVar7 = piRam20107c2c;
LAB_0c67b4f8:
  iVar10 = FUN_0c894748(piVar7[1],auStack_1b8);
  piVar7[0xc] = iVar10;
  piVar1 = piRam20107c2c;
  piVar7 = piRam20107c2c + 1;
  piRam20107c2c[0xf] = piRam20107c2c[0xc];
  iRam20107c28 = iRam20107c28 + 1;
  iVar10 = FUN_0c894748(*piVar7,auStack_78);
  piVar1[6] = iVar10;
  piVar7 = piRam20107c2c;
  iRam20107c28 = iRam20107c28 + 1;
  iVar10 = FUN_0c894748(piRam20107c2c[1],auStack_168);
  piVar1 = piRam20107c2c;
  piVar7[0xd] = iVar10;
  iRam20107c28 = iRam20107c28 + 1;
  (**(code **)(piVar1[0x12] + 0x18))();
  func_0x0c5964a8(piRam20107c2c[1],0xc67b295);
  func_0x0c5964a8(piRam20107c2c[1],0xc67b295);
  func_0x0c595e50(piRam20107c2c[1],0xc67b295,9);
  func_0x0c595e50(piRam20107c2c[1],0xc67b295,0xd);
  iVar10 = FUN_0c899f14(piRam20107c2c[1]);
  if (0 < iVar10) {
    FUN_0c899f3c(piRam20107c2c[1],iVar10);
  }
  FUN_0c899f04(piRam20107c2c[1],1);
  if ((piRam20107c2c[4] == 3) && (piRam20107c2c[9] != 0)) {
    iVar11 = FUN_0c895cfc(piRam20107c2c[1]);
    uVar2 = FUN_0c899f14(piRam20107c2c[1]);
    FUN_0ca4ef40(6,0,0x2cc5ee20,0x2cc5eb3c,0x2cdcd35c,iVar11,uVar2,piRam20107c2c[9]);
    if (-1 < iVar11) {
      FUN_0c894ae4(piRam20107c2c[1],iVar11);
      goto LAB_0c67b610;
    }
  }
  FUN_0c894ce0(piRam20107c2c[1]);
LAB_0c67b610:
  piVar7 = piRam20107c2c;
  if ((piRam20107c2c[1] != 0) && (0 < iVar10)) {
    iVar11 = *piRam20107c2c;
    if (iVar11 == 0) {
      iVar11 = FUN_0c895424(piRam20107c2c[1]);
      piVar1 = piRam20107c2c;
      *piVar7 = iVar11;
      iVar11 = *piVar1;
      if (iVar11 == 0) {
        FUN_0ca4ef40(3,0,0x2cc5a980,0x2cc5eb3c,0x2cdcd31c);
        return;
      }
    }
    FUN_0c885c28(iVar11,iVar10);
    FUN_0c885e8c(*piRam20107c2c,1);
    FUN_0c88626c(*piRam20107c2c,6);
    FUN_0c886028(*piRam20107c2c,0);
    func_0x0c596690(*piRam20107c2c,8,0x20000);
    FUN_0c886488(*piRam20107c2c,1);
    func_0x0c597290(*piRam20107c2c,8,0xfffffffc,0);
  }
  return;
LAB_0c67b6fe:
  iVar6 = 3;
LAB_0c67b704:
  piVar7 = piRam20107c2c;
  if (bVar5) {
    if (iVar6 < iStack_39c) {
      iStack_1e0 = 0;
    }
    else {
      iStack_1e0 = iVar6 - iStack_39c;
    }
    iVar10 = FUN_0c894748(piRam20107c2c[1],auStack_208);
    piVar7[7] = iVar10;
    piVar7 = piRam20107c2c;
    iRam20107c28 = iRam20107c28 + 1;
    piRam20107c2c[0xf] = piRam20107c2c[7];
  }
LAB_0c67b730:
  iVar10 = FUN_0c894748(piVar7[1],auStack_398);
  piVar7[5] = iVar10;
  piVar7 = piRam20107c2c;
  iRam20107c28 = iRam20107c28 + 1;
  piRam20107c2c[0xf] = piRam20107c2c[5];
  goto LAB_0c67b4f8;
}


