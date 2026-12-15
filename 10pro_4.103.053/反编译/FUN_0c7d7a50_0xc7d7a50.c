// FUN_0c7d7a50 @ 0xc7d7a50  (thumb)

void FUN_0c7d7a50(undefined4 param_1,int param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined2 *puVar13;
  undefined2 *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  undefined2 *puStack_68;
  undefined2 *puStack_64;
  undefined2 *puStack_60;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_44;
  undefined2 *puStack_3c;
  undefined4 uStack_38;
  undefined2 *puStack_34;
  uint uStack_30;
  undefined2 *puStack_2c;
  
  FUN_0ca4ef40(6,0,0x2cca26e8,0x2cc946f0,0x2cde6db4);
  if (*(char *)(param_2 + 9) == '\0') {
    FUN_0ca4ef40(3,0,0x2cca23c8,0x2cc946f0,0x2cde6db4);
    return;
  }
  puStack_68 = *(undefined2 **)(param_2 + 4);
  if (puStack_68 == (undefined2 *)0x0) {
    puVar8 = (undefined4 *)func_0x0c596910(0x68);
    *(undefined4 **)(param_2 + 4) = puVar8;
    if (puVar8 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cca23e0,0x2cc946f0,0x2cde6da4);
      puStack_68 = *(undefined2 **)(param_2 + 4);
    }
    else {
      func_0x0c596e18(puVar8 + 2,0,0x40);
      puVar8[0x14] = 0;
      puVar8[0x15] = 0;
      puVar8[0x16] = 0;
      puVar8[0x17] = 0;
      puVar8[0x18] = 0;
      *(undefined2 *)(puVar8 + 0x12) = **(undefined2 **)(param_2 + 0xc);
      uVar2 = FUN_0c7d6940(**(undefined2 **)(param_2 + 0xc));
      *puVar8 = uVar2;
      puStack_34 = *(undefined2 **)(param_2 + 4);
      uStack_30 = *(undefined4 *)(iRam201121bc + 4);
      puStack_2c = puStack_68;
      (**(code **)(*(int *)(iRam201121bc + 0x1c) + 0x74))(*(int *)(iRam201121bc + 0x1c),&puStack_34)
      ;
      puStack_68 = *(undefined2 **)(param_2 + 4);
    }
    if (puStack_68 == (undefined2 *)0x0) {
      return;
    }
  }
  puStack_3c = puStack_68;
  uStack_38 = *(undefined4 *)(iRam201121bc + 4);
  (**(code **)(*(int *)(iRam201121bc + 0x1c) + 0x78))(*(int *)(iRam201121bc + 0x1c),&puStack_3c);
  iVar10 = *(int *)(iRam201121bc + 4);
  *(undefined4 *)(puStack_68 + 0x10) = 0;
  *(undefined4 *)(puStack_68 + 0x12) = 0;
  *(undefined4 *)(puStack_68 + 0x14) = *(undefined4 *)(iVar10 + 0x5e);
  *(undefined4 *)(puStack_68 + 0x16) = 0;
  FUN_0c7d583c(param_1,param_2);
  uVar2 = FUN_0c878a2c(param_1);
  func_0x0c596248(uVar2,0x128,0x88);
  func_0x0c5975c0(uVar2,0,0);
  func_0x0c595bc8(uVar2,0,0);
  func_0x0c596568(uVar2,0,0);
  func_0x0c595d88(uVar2,0,0);
  func_0x0c596f60(uVar2,0,0);
  func_0x0c597208(uVar2,0,0);
  FUN_0c878a48(uVar2,4);
  FUN_0c878d7c(uVar2,0,0);
  uVar1 = puStack_68[0x1a];
  uVar11 = (uint)uVar1;
  iVar9 = *(int *)(puStack_68 + 6);
  iVar10 = *(int *)(puStack_68 + 8);
  iStack_4c = iVar10;
  if (iVar10 < iVar9) {
    iStack_4c = -iVar10;
  }
  iVar16 = *(int *)(puStack_68 + 0x16);
  iVar12 = *(int *)(puStack_68 + 0x14);
  iVar17 = iVar9;
  if (iVar10 < iVar9) {
    iVar17 = -iVar9;
  }
  FUN_0c878c2c(uVar2,2,0);
  FUN_0c878b38(uVar2,(uVar11 & 0x7fff) << 1);
  FUN_0c878fb4(uVar2,1);
  uStack_44 = CONCAT22(CONCAT11(uStack_44._3_1_,*(undefined1 *)(puStack_68 + 1)),*puStack_68);
  uVar3 = FUN_0c87c204(uVar2,uStack_44,0);
  puStack_34 = (undefined2 *)0x0;
  uStack_30 = 0;
  if (uVar11 == 0) {
    iVar5 = 0;
    iStack_50 = 0;
  }
  else {
    if (iVar10 < iVar9) {
      uVar18 = 0;
      iStack_50 = 0;
      do {
        while( true ) {
          iVar4 = iRam201121bc;
          puStack_60 = puStack_68 + 0x1a;
          puStack_34 = puStack_60;
          iVar5 = *(int *)(iRam201121bc + 0x1c);
          uStack_30 = uVar18;
          if (iVar5 != 0) {
            if (*(int *)(iRam201121bc + 0x20) == 0) {
              uVar6 = (**(code **)(iVar5 + 0x2c))(iVar5,0,0);
              iVar15 = *(int *)(iVar4 + 0x24);
              *(undefined4 *)(iVar4 + 0x20) = uVar6;
              iVar5 = *(int *)(iVar4 + 0x1c);
            }
            else {
              iVar15 = *(int *)(iRam201121bc + 0x24);
              puStack_34 = puStack_60;
            }
            if (iVar15 == 0) {
              uVar6 = (**(code **)(iVar5 + 0x30))(iVar5,0,0);
              *(undefined4 *)(iVar4 + 0x24) = uVar6;
              iVar5 = *(int *)(iVar4 + 0x1c);
            }
          }
          puStack_64 = puStack_68 + 0x28;
          (**(code **)(iVar5 + 0x48))(iVar5,&puStack_34);
          if (*(undefined4 **)(iVar4 + 0x20) == (undefined4 *)0x0) {
            iVar5 = -1;
          }
          else {
            iVar5 = func_0x0c596428(**(undefined4 **)(iVar4 + 0x20));
          }
          iVar15 = iRam201121bc;
          puStack_34 = puStack_64;
          iVar4 = -iVar5;
          iVar7 = *(int *)(iRam201121bc + 0x1c);
          if (iVar7 != 0) {
            if (*(int *)(iRam201121bc + 0x20) == 0) {
              uVar6 = (**(code **)(iVar7 + 0x2c))(iVar7,0,0);
              *(undefined4 *)(iVar15 + 0x20) = uVar6;
              iVar7 = *(int *)(iVar15 + 0x1c);
            }
            if (*(int *)(iVar15 + 0x24) == 0) {
              uVar6 = (**(code **)(iVar7 + 0x30))(iVar7,0,0);
              *(undefined4 *)(iVar15 + 0x24) = uVar6;
              iVar7 = *(int *)(iVar15 + 0x1c);
            }
          }
          (**(code **)(iVar7 + 0x48))(iVar7,&puStack_34);
          if (*(undefined4 **)(iVar15 + 0x20) == (undefined4 *)0x0) break;
          iVar15 = func_0x0c596428(**(undefined4 **)(iVar15 + 0x20));
          FUN_0c87c4c4(uVar2,uVar3,iStack_50,iVar4);
          iStack_50 = iStack_50 + iVar15;
          FUN_0c87c4c4(uVar2,uVar3,iStack_50,iVar4);
          FUN_0ca4ef40(6,0,0x2cca2710,0x2cc946f0,0x2cde6d90,iVar4,iVar15);
          uVar18 = uVar18 + 1;
          if (iStack_4c + iVar5 < 0 != SBORROW4(iStack_4c,iVar4)) {
            iStack_4c = iVar4;
          }
          if (iVar17 + iVar5 < 0 == SBORROW4(iVar17,iVar4)) {
            iVar17 = iVar4;
          }
          if (uVar11 == uVar18) goto LAB_0c7d7d00;
        }
        FUN_0c87c4c4(uVar2,uVar3,iStack_50,iVar4);
        iStack_50 = iStack_50 + -1;
        FUN_0c87c4c4(uVar2,uVar3,iStack_50,iVar4);
        FUN_0ca4ef40(6,0,0x2cca2710,0x2cc946f0,0x2cde6d90,iVar4,0xffffffff);
        uVar18 = uVar18 + 1;
        if (iStack_4c < iVar4) {
          iStack_4c = iVar4;
        }
        if (iVar4 <= iVar17) {
          iVar17 = iVar4;
        }
      } while (uVar18 != uVar11);
    }
    else {
      puVar13 = puStack_68 + 0x1a;
      puVar14 = puStack_68 + 0x28;
      uVar18 = 0;
      iStack_50 = 0;
      do {
        iVar4 = iRam201121bc;
        iVar5 = *(int *)(iRam201121bc + 0x1c);
        puStack_34 = puVar13;
        uStack_30 = uVar18;
        if (iVar5 != 0) {
          if (*(int *)(iRam201121bc + 0x20) == 0) {
            uVar6 = (**(code **)(iVar5 + 0x2c))(iVar5,0,0);
            iVar15 = *(int *)(iVar4 + 0x24);
            *(undefined4 *)(iVar4 + 0x20) = uVar6;
            iVar5 = *(int *)(iVar4 + 0x1c);
          }
          else {
            iVar15 = *(int *)(iRam201121bc + 0x24);
          }
          if (iVar15 == 0) {
            uVar6 = (**(code **)(iVar5 + 0x30))(iVar5,0,0);
            *(undefined4 *)(iVar4 + 0x24) = uVar6;
            iVar5 = *(int *)(iVar4 + 0x1c);
          }
        }
        (**(code **)(iVar5 + 0x48))(iVar5,&puStack_34);
        if (*(undefined4 **)(iVar4 + 0x20) == (undefined4 *)0x0) {
          iVar5 = -1;
        }
        else {
          iVar5 = func_0x0c596428(**(undefined4 **)(iVar4 + 0x20));
        }
        iVar4 = iRam201121bc;
        iVar15 = *(int *)(iRam201121bc + 0x1c);
        puStack_34 = puVar14;
        if (iVar15 != 0) {
          if (*(int *)(iRam201121bc + 0x20) == 0) {
            uVar6 = (**(code **)(iVar15 + 0x2c))(iVar15,0,0);
            *(undefined4 *)(iVar4 + 0x20) = uVar6;
            iVar15 = *(int *)(iVar4 + 0x1c);
          }
          if (*(int *)(iVar4 + 0x24) == 0) {
            uVar6 = (**(code **)(iVar15 + 0x30))(iVar15,0,0);
            *(undefined4 *)(iVar4 + 0x24) = uVar6;
            iVar15 = *(int *)(iVar4 + 0x1c);
          }
        }
        (**(code **)(iVar15 + 0x48))(iVar15,&puStack_34);
        if (*(undefined4 **)(iVar4 + 0x20) == (undefined4 *)0x0) {
          FUN_0c87c4c4(uVar2,uVar3,iStack_50,iVar5);
          iStack_50 = iStack_50 + -1;
          FUN_0c87c4c4(uVar2,uVar3,iStack_50,iVar5);
          iVar4 = -1;
        }
        else {
          iVar4 = func_0x0c596428(**(undefined4 **)(iVar4 + 0x20));
          FUN_0c87c4c4(uVar2,uVar3,iStack_50,iVar5);
          iStack_50 = iStack_50 + iVar4;
          FUN_0c87c4c4(uVar2,uVar3,iStack_50,iVar5);
        }
        FUN_0ca4ef40(6,0,0x2cca2710,0x2cc946f0,0x2cde6d90,iVar5,iVar4);
        uVar18 = uVar18 + 1;
        if (iStack_4c < iVar5) {
          iStack_4c = iVar5;
        }
        if (iVar5 <= iVar17) {
          iVar17 = iVar5;
        }
      } while (uVar11 != uVar18);
    }
LAB_0c7d7d00:
    iVar5 = iStack_50;
    iStack_50 = iStack_50 >> 0x1f;
  }
  FUN_0ca4ef40(6,0,0x2cca2734,0x2cc946f0,0x2cde6d90,iVar17,iStack_4c);
  iVar15 = func_0x0c596100(uVar2,0x50000,0x48);
  iStack_4c = iStack_4c + iVar15;
  iVar4 = iVar17 - iVar15;
  FUN_0c878c2c(uVar2,0,iVar4,iStack_4c);
  if (iVar10 < iVar9) {
    iVar4 = iVar15 - iVar17;
    iStack_4c = -iStack_4c;
  }
  *(int *)(puStack_68 + 10) = iVar4;
  *(int *)(puStack_68 + 0xc) = iStack_4c;
  if ((iVar16 != iStack_50 || iVar12 != iVar5) && ((uVar1 & 0x7fff) != 0)) {
    FUN_0c878c2c(uVar2,2,0,iVar5);
    FUN_0ca4ef40(6,0,0x2cca2750,0x2cc946f0,0x2cde6d90,iVar5,iVar12,iVar16);
  }
  func_0x0c597290(uVar2,2,0,0xf1);
  FUN_0c7d5734(param_1,puStack_68 + 4);
  FUN_0c7d6040(param_1,uVar2,puStack_68[0x24],puStack_68 + 4,iRam201121bc,0xf1,0x88);
  FUN_0c7d5c88(param_1,param_2,iRam201121bc);
  return;
}


