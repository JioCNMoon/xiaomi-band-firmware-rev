// FUN_0c8fae18 @ 0xc8fae18  (thumb)

void FUN_0c8fae18(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_29 [5];
  
  if (iRam20118fac != 0) {
    FUN_0ca57f88();
    iRam20118fac = 0;
    iRam20118fa4 = 0;
  }
  iVar1 = FUN_0ca46f2c(0x2ccd5738,0x2cc4f8ec);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccd5750,0x2cbbdb54,0x2ce04a08,0x2ccd5738);
  }
  else {
    FUN_0ca47358(iVar1,0,2);
    uVar2 = FUN_0ca473f0(iVar1);
    if (uVar2 < 0x7fffffff) {
      FUN_0ca47c30(iVar1);
      iVar3 = FUN_0ca57fd4(uVar2 + 1);
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2ccd5770,0x2cbbdb54,0x2ce04a08);
        FUN_0ca47014(iVar1);
        goto LAB_0c8fafea;
      }
      iVar4 = FUN_0ca47178(iVar3,1,uVar2,iVar1);
      if (iVar4 != 0) {
        iVar6 = 0;
        *(undefined1 *)(iVar3 + iVar4) = 0;
        FUN_0ca47014(iVar1);
        iVar1 = FUN_0c1ff578(iVar3);
        if (iVar1 != 0) {
          iVar4 = FUN_0c1ff808(iVar1,0x2ccd57b4);
          if (iVar4 == 0) {
            FUN_0ca57f88(iVar3);
            FUN_0ca4ef40(3,0,0x2ccd57c4,0x2cbbdb54,0x2ce04a28);
            FUN_0c1feff0(iVar1);
            goto LAB_0c8faf86;
          }
          iRam20118fa4 = FUN_0c1ff7bc();
          iVar8 = iRam20118fa4;
          FUN_0ca4ef40(6,0,0x2ccd57e8,0x2cbbdb54,0x2ce04a28,iRam20118fa4);
          iVar7 = iRam20118fa4 * 0x24;
          iRam20118fac = FUN_0ca57fd4(iVar7);
          if (iRam20118fac == 0) {
            FUN_0ca57f88(iVar3);
            FUN_0ca4ef40(3,0,0x2ccd5814,0x2cbbdb54,0x2ce04a28,iVar8);
            FUN_0c1feff0(iVar1);
            goto LAB_0c8faf86;
          }
          func_0x0c596e18(iRam20118fac,0,iVar7);
          if (0 < iRam20118fa4) {
            iVar8 = 0;
            do {
              while( true ) {
                iVar7 = FUN_0c1ff7dc(iVar4,iVar6);
                if (iVar7 == 0) {
                  FUN_0ca4ef40(3,0,0x2ccd5838,0x2cbbdb54,0x2ce04a28);
                  FUN_0c1feff0(iVar1);
                  FUN_0ca57f88(iVar3);
                  goto LAB_0c8faf86;
                }
                iVar5 = FUN_0c1ff808(iVar7,0x2cd0096c);
                iVar7 = FUN_0c1ff808(iVar7,0x2cc3c42c);
                if ((iVar5 != 0) && (iVar7 != 0)) break;
                FUN_0ca4ef40(3,0,0x2ccd585c,0x2cbbdb54,0x2ce04a28);
                iVar6 = iVar6 + 1;
                iVar8 = iVar8 + 0x24;
                if (iRam20118fa4 <= iVar6) goto LAB_0c8faf7a;
              }
              if (*(int *)(iVar5 + 0x10) != 0) {
                FUN_0ca4ee20(iRam20118fac + iVar8,*(int *)(iVar5 + 0x10),0x1f);
                iVar5 = iRam20118fac + iVar8;
                *(undefined1 *)(iVar5 + 0x1f) = 0;
                *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(iVar7 + 0x18);
              }
              iVar6 = iVar6 + 1;
              iVar8 = iVar8 + 0x24;
            } while (iVar6 < iRam20118fa4);
          }
LAB_0c8faf7a:
          FUN_0c1feff0(iVar1);
        }
        FUN_0ca57f88(iVar3);
        goto LAB_0c8faf86;
      }
      FUN_0ca57f88(iVar3);
    }
    FUN_0ca47014(iVar1);
  }
LAB_0c8fafea:
  FUN_0ca4ef40(3,0,0x2ccd5790,0x2cbbdb54,0x2ce04a28);
LAB_0c8faf86:
  uRam20118fa8 = FUN_0c54eef0(0);
  iVar1 = FUN_0c54e504(auStack_29);
  if (-1 < iVar1) {
    uRam200eb450 = auStack_29[0];
    FUN_0ca4ef40(6,0,0x2ccd5894,0x2cbbdb54,0x2ce04a40,auStack_29[0]);
    iVar1 = FUN_0c54e6c8(0x20118fb0);
    if (-1 < iVar1) {
      FUN_0ca4ef40(6,0,0x2ccd58b8,0x2cbbdb54,0x2ce04a40,uRam20118fb0);
    }
  }
  return;
}


