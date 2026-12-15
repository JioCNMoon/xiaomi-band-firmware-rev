// FUN_0c936b64 @ 0xc936b64  (thumb)

undefined4 FUN_0c936b64(void)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  undefined1 auStack_468 [32];
  char acStack_448 [32];
  undefined1 auStack_428 [1028];
  
  uRam2011b385 = 0;
  FUN_0c942abc();
  FUN_0c9368e0(1);
  if (uRam2011b388 == 0) {
    FUN_0ca3dfe4(0x2cce1d14,0x2d1);
LAB_0c936d18:
    uVar3 = 0x1e;
    goto LAB_0c936c84;
  }
  (*(code *)**(undefined4 **)(*(int *)(uRam2011b388 + 0x10) + 8))
            (*(undefined4 *)(*(int *)(uRam2011b388 + 0x10) + 4),1);
  func_0x0c596e18(auStack_468,0,0x20);
  func_0x0c596e18(acStack_448,0);
  func_0x0c596e18(auStack_428,0,0x400);
  iVar7 = 2;
  while( true ) {
    FUN_0ca545cc(1000000);
    func_0x0c596e18(auStack_428,0,0x400);
    iVar1 = FUN_0ca420f4(0x2011b3d0);
    if (iVar1 == 0) {
      FUN_0ca4ef40(6,0,0x2cce20b0,0);
    }
    else {
      iVar1 = FUN_0ca42108(0x2011b3d0,iRam2011b3dc,auStack_428,0x400);
      iRam2011b3dc = iRam2011b3dc + iVar1;
      FUN_0ca4ef40(6,0,0x2cce20b0,iVar1);
      if (0 < iVar1) {
        FUN_0ca4ef40(6,0,0x2cce20d0,auStack_428);
        iVar1 = FUN_0ca4ea60(auStack_428,0x2cce20e8);
        if (iVar1 != 0) {
          iVar7 = func_0x0c5975d8(0x2cce20e8);
          uVar3 = (uint)*(byte *)(iVar1 + iVar7);
          pbVar2 = (byte *)(iVar7 + iVar1);
          if (uVar3 == 0) goto LAB_0c936c84;
          uVar5 = 0;
          uVar4 = uVar3;
          pcVar6 = acStack_448;
          while( true ) {
            uVar3 = uVar5;
            uVar5 = uVar4 - 9 & 0xff;
            if ((uVar5 < 0x18) && ((int)((0x800013U >> uVar5) << 0x1f) < 0)) goto LAB_0c936c84;
            uVar3 = uVar3 + 1;
            if (uVar3 == 0x1f) break;
            *pcVar6 = (char)uVar4;
            pbVar2 = pbVar2 + 1;
            uVar4 = (uint)*pbVar2;
            uVar5 = uVar3;
            pcVar6 = pcVar6 + 1;
            if (uVar4 == 0) goto LAB_0c936c84;
          }
          goto LAB_0c936d18;
        }
      }
    }
    if (iVar7 == 1) break;
    iVar7 = 1;
  }
  do {
    FUN_0c937c18(auStack_468);
    if (acStack_448[0] == '\0') {
      FUN_0ca4ef40(4,0,0x2cce20f0,auStack_468);
LAB_0c936cb4:
      FUN_0c937cd8();
      FUN_0ca545cc(50000);
    }
    else {
      iVar7 = func_0x0c597140(auStack_468,acStack_448);
      if (iVar7 != 0) {
        FUN_0ca4ef40(6,0,0x2cce2154,acStack_448,auStack_468);
        goto LAB_0c936cb4;
      }
      FUN_0ca4ef40(6,0,0x2cce2120,auStack_468);
    }
    FUN_0c936a08();
    FUN_0c942b1c();
    if (uRam2011b388 != 0) {
      (*(code *)**(undefined4 **)(*(int *)(uRam2011b388 + 0x10) + 8))
                (*(undefined4 *)(*(int *)(uRam2011b388 + 0x10) + 4),0);
      FUN_0ca4ef40(6,0,0x2cce2188);
      uRam2011b385 = 1;
      return 0;
    }
    uVar3 = uRam2011b388;
    FUN_0ca3dfe4(0x2cce1d14,0x2da);
LAB_0c936c84:
    acStack_448[uVar3] = '\0';
  } while( true );
}


