// FUN_0c62c910 @ 0xc62c910  (thumb)

void FUN_0c62c910(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_r6;
  int *unaff_r7;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  do {
    FUN_0c60a7d8();
    while( true ) {
      while( true ) {
        if (unaff_r6 == 2) {
          return;
        }
        FUN_0c60a1cc();
        FUN_0c609338();
        uVar2 = unaff_r7[1] - 1;
        unaff_r7[3] = uVar2;
        FUN_0c60a1cc();
        FUN_0c60a7d8();
        FUN_0c60a7d8();
        uVar4 = unaff_r7[2];
        while( true ) {
          while( true ) {
            uVar3 = uVar4 + 1;
            FUN_0c60a1cc();
            iVar1 = FUN_0c6093a8();
            if (iVar1 == 0) {
              iVar1 = FUN_0c609788();
            }
            else {
              FUN_0c609338();
              FUN_0c609338();
              FUN_0c609338();
              FUN_0c60abb4();
              iVar1 = FUN_0c6099c8();
              FUN_0c6090bc();
            }
            if (iVar1 == 0) break;
            if (unaff_r7[3] == uVar3) {
              FUN_0c60b864();
            }
            FUN_0c6090bc();
            uVar4 = uVar3;
          }
          while( true ) {
            uVar2 = uVar2 - 1;
            FUN_0c60a1cc();
            iVar1 = FUN_0c6093a8();
            if (iVar1 == 0) {
              iVar1 = FUN_0c609788();
            }
            else {
              FUN_0c609338();
              FUN_0c609338();
              FUN_0c609338();
              FUN_0c60abb4();
              iVar1 = FUN_0c6099c8();
              FUN_0c6090bc();
            }
            if (iVar1 == 0) break;
            if (uVar2 < uVar3) {
              FUN_0c60b864();
            }
            FUN_0c6090bc();
          }
          if (uVar2 < uVar3) break;
          FUN_0c60a7d8();
          FUN_0c60a7d8();
          uVar4 = uVar3;
        }
        FUN_0c6090bc();
        FUN_0c60a7d8();
        FUN_0c60a7d8();
        iVar1 = unaff_r7[2];
        uVar2 = unaff_r7[1] - uVar3;
        if (uVar3 - iVar1 < uVar2) {
          FUN_0c62c578();
          unaff_r7[2] = uVar4 + 2;
          uVar2 = uVar3 - iVar1;
        }
        else {
          FUN_0c62c578();
          unaff_r7[1] = uVar4;
        }
        unaff_r6 = unaff_r7[1] - unaff_r7[2];
        if (uVar2 < unaff_r6 >> 7) {
          uVar5 = uBFKF();
          uVar6 = FUN_0c131664(0);
          *unaff_r7 = (int)((ulonglong)uVar5 >> 0x20) + (int)uVar5 + (int)uVar6 +
                      (int)((ulonglong)uVar6 >> 0x20);
        }
        if ((uint)unaff_r7[1] <= (uint)unaff_r7[2]) {
          return;
        }
        FUN_0c60a1cc();
        FUN_0c60a1cc();
        iVar1 = FUN_0c6093a8();
        if (iVar1 == 0) {
          iVar1 = FUN_0c609788();
        }
        else {
          FUN_0c609338();
          FUN_0c609338();
          FUN_0c609338();
          FUN_0c60abb4();
          iVar1 = FUN_0c6099c8();
          FUN_0c6090bc();
        }
        if (iVar1 == 0) {
          FUN_0c6090bc();
        }
        else {
          FUN_0c60a7d8();
          FUN_0c60a7d8();
        }
        if (unaff_r6 == 1) {
          return;
        }
        FUN_0c60a1cc();
        FUN_0c60a1cc();
        iVar1 = FUN_0c6093a8();
        if (iVar1 == 0) {
          iVar1 = FUN_0c609788();
        }
        else {
          FUN_0c609338();
          FUN_0c609338();
          FUN_0c609338();
          FUN_0c60abb4();
          iVar1 = FUN_0c6099c8();
          FUN_0c6090bc();
        }
        if (iVar1 == 0) break;
        FUN_0c60a7d8();
        FUN_0c60a7d8();
      }
      FUN_0c6090bc();
      FUN_0c60a1cc();
      iVar1 = FUN_0c6093a8();
      if (iVar1 == 0) {
        iVar1 = FUN_0c609788();
      }
      else {
        FUN_0c609338();
        FUN_0c609338();
        FUN_0c609338();
        FUN_0c60abb4();
        iVar1 = FUN_0c6099c8();
        FUN_0c6090bc();
      }
      if (iVar1 != 0) break;
      FUN_0c6090bc();
    }
    FUN_0c60a7d8();
  } while( true );
}


