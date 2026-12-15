// FUN_0c7d7474 @ 0xc7d7474  (thumb)

void FUN_0c7d7474(undefined4 param_1,int param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined2 *puVar15;
  undefined2 *puVar16;
  uint uVar17;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_74;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined2 *puStack_58;
  undefined4 uStack_54;
  undefined2 *puStack_50;
  uint uStack_4c;
  undefined4 *puStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  FUN_0ca4ef40(6,0,0x2cca2630,0x2cc946f0,0x2cde6d58);
  if (iRam201121b8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc946f0,0x2cde6d58);
    return;
  }
  iVar2 = *(int *)(iRam201121b8 + 0x1c);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc946f0,0x2cde6d58);
    return;
  }
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc946f0,0x2cde6d58);
    return;
  }
  if (*(char *)(param_2 + 9) == '\0') {
    FUN_0ca4ef40(3,0,0x2cca23c8,0x2cc946f0,0x2cde6d58);
    return;
  }
  puVar16 = *(undefined2 **)(param_2 + 4);
  if (puVar16 == (undefined2 *)0x0) {
    puVar11 = (undefined4 *)func_0x0c596910(0x50);
    *(undefined4 **)(param_2 + 4) = puVar11;
    if (puVar11 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cca23e0,0x2cc946f0,0x2cde6d48);
      puVar16 = *(undefined2 **)(param_2 + 4);
      iVar2 = *(int *)(iRam201121b8 + 0x1c);
    }
    else {
      func_0x0c596e18(puVar11 + 2,0,0x40);
      *(undefined2 *)(puVar11 + 0x12) = **(undefined2 **)(param_2 + 0xc);
      uVar3 = FUN_0c7d6940(**(undefined2 **)(param_2 + 0xc));
      *puVar11 = uVar3;
      uStack_44 = *(undefined4 *)(iRam201121b8 + 4);
      puStack_48 = puVar11;
      uStack_40 = puVar16;
      (**(code **)(*(int *)(iRam201121b8 + 0x1c) + 0x74))(*(int *)(iRam201121b8 + 0x1c),&puStack_48)
      ;
      (**(code **)(*(int *)(iRam201121b8 + 0x1c) + 0x80))(*(int *)(iRam201121b8 + 0x1c),&puStack_48)
      ;
      puVar16 = *(undefined2 **)(param_2 + 4);
      iVar2 = *(int *)(iRam201121b8 + 0x1c);
    }
  }
  uStack_54 = *(undefined4 *)(iRam201121b8 + 4);
  puStack_58 = puVar16;
  (**(code **)(iVar2 + 0x78))(iVar2,&puStack_58);
  FUN_0c7d583c(param_1,param_2,iRam201121b8);
  iVar2 = iRam201121b8;
  sVar1 = puVar16[0x24];
  uStack_44 = 0xa0;
  uStack_40 = (undefined2 *)0xff4444;
  uStack_3c = 0xb4;
  uStack_38 = 0xff9f1d;
  uStack_34 = 0;
  uStack_30 = 0x39c4ff;
  puStack_48 = (undefined4 *)CONCAT31(puStack_48._1_3_,3);
  if (sVar1 == 0x210) {
    uStack_44 = 0x52;
    uStack_3c = 0x62;
  }
  else if (sVar1 == 0x211) {
    uStack_44 = 0xf0;
    uStack_3c = 300;
  }
  else {
    if (sVar1 != 0x20f) goto LAB_0c7d752a;
    uStack_44 = 0x4b;
    uStack_3c = 0x57;
  }
  uStack_40 = (undefined2 *)0xff560e;
  uStack_38 = 0xffa20e;
  uStack_30 = 0x2d388;
LAB_0c7d752a:
  uVar3 = FUN_0c878a2c(param_1);
  func_0x0c596248(uVar3,0x128,0x88);
  func_0x0c5964b8(uVar3,2);
  func_0x0c5975c0(uVar3,5,0);
  func_0x0c595bc8(uVar3,5,0);
  func_0x0c596568(uVar3,5,0);
  func_0x0c595d88(uVar3,5,0);
  func_0x0c596f60(uVar3,0);
  func_0x0c597208(uVar3,0);
  func_0x0c595e50(uVar3,0xc7d7439,0x20,&puStack_48);
  func_0x0c596690(uVar3,0,0x50000);
  func_0x0c5975b8(uVar3,7,0x20000);
  func_0x0c5974d0(uVar3,7,0x20000);
  FUN_0c878a48(uVar3,3);
  FUN_0c878d7c(uVar3,0);
  uVar13 = (uint)*(byte *)(puVar16 + 0x1a);
  puVar15 = puVar16 + 4;
  if (uVar13 == 0) {
    FUN_0ca4ef40(3,0,0x2cca2658,0x2cc946f0,0x2cde6d28);
    func_0x0c597290(uVar3,2,0,0xf1);
    FUN_0c7d5734(param_1,puVar15);
  }
  else {
    FUN_0c878c2c(uVar3,2,0,uVar13 - 1);
    FUN_0c878c2c(uVar3,0,*(int *)(puVar16 + 6) + -7,*(int *)(puVar16 + 8) + 7);
    FUN_0c878b38(uVar3,uVar13);
    uStack_6c = CONCAT22(CONCAT11(uStack_6c._3_1_,*(undefined1 *)(puVar16 + 1)),*puVar16);
    func_0x0c5964d0(uVar3,uStack_6c,0x50000);
    uStack_5c = CONCAT22(CONCAT11(uStack_5c._3_1_,*(undefined1 *)(puVar16 + 1)),*puVar16);
    uVar4 = FUN_0c87c204(uVar3,uStack_5c,0);
    uStack_60 = CONCAT22(CONCAT11(uStack_60._3_1_,uStack_40._2_1_),(undefined2)uStack_40);
    uVar5 = FUN_0c87c204(uVar3,uStack_60,0);
    uStack_64 = CONCAT22(CONCAT11(uStack_64._3_1_,uStack_38._2_1_),(undefined2)uStack_38);
    uVar6 = FUN_0c87c204(uVar3,uStack_64,0);
    uStack_68 = CONCAT22(CONCAT11(uStack_68._3_1_,uStack_30._2_1_),(undefined2)uStack_30);
    uVar7 = FUN_0c87c204(uVar3,uStack_68,0);
    uVar14 = 0;
    uStack_7c = 0;
    uStack_80 = 0;
    uVar17 = 0x80000000;
    uStack_74 = 0x7fffffff;
    puStack_50 = puVar16 + 0x1a;
    do {
      iVar12 = iRam201121b8;
      iVar9 = *(int *)(iRam201121b8 + 0x1c);
      uStack_4c = uVar14;
      if (iVar9 != 0) {
        if (*(int *)(iRam201121b8 + 0x20) == 0) {
          uVar10 = (**(code **)(iVar9 + 0x2c))(iVar9,0,0);
          *(undefined4 *)(iVar12 + 0x20) = uVar10;
          iVar9 = *(int *)(iVar12 + 0x1c);
        }
        if (*(int *)(iVar12 + 0x24) == 0) {
          uVar10 = (**(code **)(iVar9 + 0x30))(iVar9,0,0);
          *(undefined4 *)(iVar12 + 0x24) = uVar10;
          iVar9 = *(int *)(iVar12 + 0x1c);
        }
      }
      (**(code **)(iVar9 + 0x48))(iVar9,&puStack_50);
      if (*(undefined4 **)(iVar12 + 0x20) == (undefined4 *)0x0) {
        if (((ushort)puVar16[0x24] == 0x208) || ((ushort)puVar16[0x24] - 0x20f < 3)) {
          uVar8 = 0xffffffff;
LAB_0c7d77a8:
          FUN_0c87c630(uVar3,uVar7,uVar14 & 0xffff,uVar14,uVar8);
        }
        else {
          uVar8 = 0xffffffff;
LAB_0c7d774c:
          FUN_0c87c630(uVar3,uVar4,uVar14 & 0xffff,uVar14,uVar8);
        }
LAB_0c7d76f2:
        if ((int)uVar17 < (int)uVar8) {
          uStack_80 = uVar14 & 0xff;
          uVar17 = uVar8;
        }
        if ((int)uVar8 < (int)uStack_74) {
          uStack_7c = uVar14 & 0xff;
          uStack_74 = uVar8;
        }
      }
      else {
        uVar8 = func_0x0c596428(**(undefined4 **)(iVar12 + 0x20));
        if (uVar8 != 0) {
          if (((ushort)puVar16[0x24] != 0x208) && (2 < (ushort)puVar16[0x24] - 0x20f))
          goto LAB_0c7d774c;
          if (uVar8 < uStack_44) {
            FUN_0c87c630(uVar3,uVar5,uVar14 & 0xffff,uVar14,uVar8);
          }
          else {
            if (uStack_3c <= uVar8) goto LAB_0c7d77a8;
            FUN_0c87c630(uVar3,uVar6,uVar14 & 0xffff,uVar14,uVar8);
          }
          goto LAB_0c7d76f2;
        }
      }
      uVar14 = uVar14 + 1;
    } while (uVar13 != uVar14);
    iVar12 = *(int *)(puVar16 + 6);
    if (((ushort)puVar16[0x24] == 0x208) || ((ushort)puVar16[0x24] - 0x20f < 3)) {
      if (0 < iVar12) {
        FUN_0c87c630(uVar3,uVar5,uStack_7c,uStack_7c,iVar12);
      }
      iVar12 = *(int *)(puVar16 + 8);
      uVar4 = uVar7;
    }
    else {
      if (0 < iVar12) {
        FUN_0c87c630(uVar3,uVar4,uStack_7c,uStack_7c,iVar12);
      }
      iVar12 = *(int *)(puVar16 + 8);
    }
    if (0 < iVar12) {
      FUN_0c87c630(uVar3,uVar4,uStack_80,uStack_80,iVar12);
      iVar12 = *(int *)(puVar16 + 8);
    }
    FUN_0ca4ef40(6,0,0x2cca2674,0x2cc946f0,0x2cde6d28,uStack_80,iVar12);
    FUN_0ca4ef40(6,0,0x2cca2698,0x2cc946f0,0x2cde6d28,uStack_7c,*(undefined4 *)(puVar16 + 6));
    func_0x0c597290(uVar3,2,0,0xf1);
    FUN_0c7d5734(param_1,puVar15);
    FUN_0c7d6040(param_1,uVar3,puVar16[0x24],puVar15,iVar2,0xf1,0x88);
  }
  FUN_0c7d5c88(param_1,param_2,iRam201121b8);
  return;
}


