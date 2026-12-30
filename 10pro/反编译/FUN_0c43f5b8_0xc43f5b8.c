// FUN_0c43f5b8 @ 0xc43f5b8  (thumb)

void FUN_0c43f5b8(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  
  iVar6 = iRam2010fcc8;
  if (param_2 == 0x12) {
    if ((iRam2010fcc8 != 0) && (*(int *)(iRam2010fcc8 + 0x24) != 0)) {
      FUN_0c130d20(4,0x2cb95d18,0x2cb7416c,0x2cd1e9a4);
      iVar4 = *(int *)(iVar6 + 0x20);
      if (iVar4 != 0) {
        uVar3 = FUN_0c125c38(0x2cb95b30);
        FUN_0c40a950(iVar4,uVar3);
      }
      puVar8 = (undefined4 *)(iVar6 + 0x5c);
      do {
        puVar1 = puVar8 + -2;
        do {
          puVar5 = puVar1;
          puVar1 = puVar5 + 1;
          uVar9 = *puVar1;
          uVar3 = FUN_0c125c38(0x2cb962d8);
          func_0x0c4c9490(uVar9,uVar3);
          func_0x0c4c8ef0(*puVar1,puVar5[-5],2,0,0x38);
        } while (puVar1 != puVar8);
        puVar8 = puVar5 + 3;
      } while (puVar8 != (undefined4 *)(iVar6 + 0x74));
      iVar6 = *(int *)(iVar6 + 0x14);
      if (iVar6 != 0) {
        uVar3 = FUN_0c125c38(0x2cb95d44);
        func_0x0c4c9490(iVar6,uVar3);
      }
      iVar6 = 0;
      iVar4 = 0x2010fbf0;
      do {
        iVar7 = (iVar6 + 10) * 4;
        if (*(int *)(iRam2010fcc8 + (iVar6 + 10) * 4 + 4) != 0) {
          iVar2 = FUN_0c1349c4(iVar4);
          if (*(int *)(iVar2 + 8) < 1) {
            uVar3 = 0x2cb962d8;
            if (*(int *)(iVar2 + 4) < 1) {
              uVar3 = 0x2cb95d60;
            }
            uVar9 = *(undefined4 *)(iRam2010fcc8 + iVar7 + 4);
            uVar3 = FUN_0c125c38(uVar3);
            func_0x0c4c9490(uVar9,uVar3);
          }
          else {
            uVar9 = *(undefined4 *)(iRam2010fcc8 + iVar7 + 4);
            uVar3 = FUN_0c125c38(0x2cb95d54);
            func_0x0c4c9490(uVar9,uVar3);
          }
        }
        iVar6 = iVar6 + 1;
        iVar4 = iVar4 + 0x10;
      } while (iVar6 != 4);
    }
  }
  else {
    if (param_2 == 0x15) {
      if (*(int *)(iRam2010fcc8 + 0x1c) != 0) {
        FUN_0c130d20(4,0x2cb95d6c,0x2cb7416c,0x2cd1ea20);
        return;
      }
      uVar3 = FUN_0c9a7244(*(undefined4 *)(iRam2010fcc8 + 0x28));
      *(undefined4 *)(iVar6 + 0x1c) = uVar3;
      FUN_0c440a08();
      func_0x0c4c91b0(*(undefined4 *)(iVar6 + 0x1c),0x10);
      func_0x0c4c8960(*(undefined4 *)(iVar6 + 0x1c),1);
      return;
    }
    if (param_2 == 2) {
      FUN_0c130d20(3,0x2cb95d90,0x2cb7416c,0x2cd1e9b8);
      FUN_0c440470();
      FUN_0c4033fc(0x260000);
      FUN_0c43e7e8();
    }
  }
  return;
}


