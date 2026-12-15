// FUN_0c1cc1f0 @ 0xc1cc1f0  (thumb)

undefined4 FUN_0c1cc1f0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  short sStack_22;
  undefined4 *puVar6;
  
  FUN_0ca4ef40(6,0,0x2cbe8de4,0x2cd771c4);
  uVar1 = FUN_0c3534f0();
  iVar2 = FUN_0c283728(uVar1,0x200fde6c,0x2cbc5184);
  if (iVar2 == 0) {
    FUN_0ca4ef40(7,0,0x2cbc5264,0x2cd771f8);
  }
  else {
    FUN_0ca4ef40(3,0,0x2cbc5254,0x2cd771f8,iVar2);
    FUN_0ca4ef40(7,0,0x2cbc5264,0x2cd771f8);
    if (iVar2 < 0) {
      return 0xffffffff;
    }
  }
  iVar2 = FUN_0c1cbf34();
  if (iVar2 < 0) {
    FUN_0ca4ef40(6,0,0x2cbc5284);
    iVar2 = 0;
    sStack_22 = 0;
    do {
      iVar3 = FUN_0c54c5f8(*(undefined4 *)(iVar2 * 8 + 0x2cd772f8),&sStack_22);
      if (iVar3 < 0) {
        FUN_0ca4ef40(3,0,0x2cbc5220,*(undefined4 *)(iVar2 * 8 + 0x2cd772f4));
        goto LAB_0c1cc40e;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 5);
    if (sStack_22 != 0) {
LAB_0c1cc40e:
      FUN_0ca4ef40(3,0,0x2cbc52a0);
      FUN_0c1cc0cc();
    }
  }
  else if (iVar2 == 4) {
    FUN_0ca4ef40(6,0,0x2cbc52b0);
  }
  else {
    if (iVar2 < 5) {
      if (iVar2 == 2) {
        iVar3 = FUN_0c3524f8();
      }
      else if (iVar2 == 3) {
        iVar3 = FUN_0c352508();
      }
      else if (iVar2 == 1) {
        iVar3 = FUN_0c3524e8();
      }
      else {
        iVar3 = FUN_0c3524d8();
      }
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cbc5308);
      }
      else {
        iVar4 = 0;
        puVar5 = (undefined4 *)(iVar2 * 4 + 0x2cd772d4);
        do {
          puVar6 = puVar5 + 1;
          if ((code *)*puVar5 != (code *)0x0) {
            iVar4 = (*(code *)*puVar5)(iVar3);
            iVar2 = iVar3;
            do {
              if (*(int *)(iVar2 + 4) != 0) {
                FUN_0ca57f88();
              }
              iVar2 = iVar2 + 8;
            } while (iVar2 != iVar3 + 0x28);
            FUN_0ca57f88(iVar3);
            iVar3 = iVar4;
            if (iVar4 == 0) goto LAB_0c1cc45a;
          }
          puVar5 = puVar6;
        } while (puVar6 != (undefined4 *)0x2cd772e4);
        if (iVar4 != 0) {
          FUN_0c351abc(*(undefined4 *)(iVar4 + 4));
          FUN_0c351c14(*(undefined4 *)(iVar4 + 0xc),*(undefined2 *)(iVar4 + 8));
          FUN_0c351d70(*(undefined4 *)(iVar4 + 0x1c),*(undefined2 *)(iVar4 + 0x18));
          FUN_0c351f68(*(undefined4 *)(iVar4 + 0x14),*(undefined2 *)(iVar4 + 0x10));
          FUN_0c351e0c(*(undefined4 *)(iVar4 + 0x24),*(undefined2 *)(iVar4 + 0x20));
          uVar1 = FUN_0c3534f0();
          FUN_0c278684(uVar1,0);
          iVar2 = iVar4;
          do {
            if (*(int *)(iVar2 + 4) != 0) {
              FUN_0ca57f88();
            }
            iVar2 = iVar2 + 8;
          } while (iVar2 != iVar4 + 0x28);
          FUN_0ca57f88(iVar4);
          iVar2 = FUN_0c54bd98(0x2cbc5168,0x2cbc5218,7,0);
          if (iVar2 < 0) {
            FUN_0ca4ef40(3,0,0x2cbc5354,0x2cbc5218,iVar2);
          }
          else {
            FUN_0ca4ef40(6,0,0x2cbc5370);
          }
          goto LAB_0c1cc308;
        }
LAB_0c1cc45a:
        FUN_0ca4ef40(3,0,0x2cbc5324);
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2cbc52dc);
    }
    FUN_0c1cc0cc();
    FUN_0ca4ef40(3,0,0x2cbc533c);
  }
LAB_0c1cc308:
  FUN_0ca4ef40(6,0,0x2cbe8de4,0x2cd771a8);
  FUN_0ca4ef40(7,0,0x2cbc5274,0x2cd771dc,iRam200fde6c);
  if (iRam200fde6c != 0) {
    FUN_0c283770();
  }
  iRam200fde6c = 0;
  uVar1 = FUN_0c3534f0();
  FUN_0c278684(uVar1,0);
  iVar2 = FUN_0ca53f70(0x2cbc5184,0);
  if (iVar2 == 0) {
    FUN_0ca2a488(0x2cbc5184);
  }
  FUN_0ca4ef40(6,0,0x2cbc538c);
  FUN_0c3534f0();
  FUN_0c27b90c();
  FUN_0ca4ef40(6,0,0x2cbc539c);
  FUN_0c27b9b0();
  return 0;
}


