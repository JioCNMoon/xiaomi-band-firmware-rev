// FUN_0c52f790 @ 0xc52f790  (thumb)

void FUN_0c52f790(int param_1)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint auStack_38 [3];
  
  if (((param_1 == 0) || (iVar8 = *(int *)(param_1 + 0x18), iVar8 == 0)) ||
     (*(int *)(param_1 + 0x1c) == 0)) {
    FUN_0c130d20(3,0x2cb8d060,0x2cbcb0cc,0x2cd2ec84);
    return;
  }
  if (*(char *)(iVar8 + 9) != '\0') {
    FUN_0c130d20(6,0x2cbcb108,0x2cbcb0cc,0x2cd2ec84);
    uRam200d8ba4 = 0;
    return;
  }
  uVar10 = (ulonglong)(uint)*(byte *)(iVar8 + 8);
  FUN_0c130d20(6,0x2cbcb124,0x2cbcb0cc,0x2cd2ec84,(uint)*(byte *)(iVar8 + 8));
  uVar5 = (ushort)*(byte *)(iVar8 + 8);
  if (uVar5 == 0xd) {
    uVar10 = FUN_0c131664(0);
    uRam201195a8 = uVar10;
    FUN_0c130d20(6,0x2cbcb13c,0x2cbcb0cc,0x2cd2ec84,uVar10);
    uVar5 = (ushort)*(byte *)(iVar8 + 8);
    uVar6 = uVar5;
    if (uRam200d8ba4 == -1) goto LAB_0c52f884;
LAB_0c52f8d2:
    if (uVar6 != 0xd) goto LAB_0c52f7d4;
    FUN_0c130d20(6,0x2cbcb168,0x2cbcb0cc,0x2cd2ec70);
    FUN_0c5314ec();
    FUN_0c5302cc();
  }
  else {
    uVar6 = uVar5;
    if (uRam200d8ba4 == -1) {
LAB_0c52f884:
      uVar1 = uRam201195a8;
      if (uVar5 == 0) goto LAB_0c52f886;
      FUN_0c12a8bc(0x20119524,0x40,0x2cb417c4,(char)((char)uVar5 + -1) * 0x40 + 0x200d8864);
      uVar5 = (ushort)*(byte *)(iVar8 + 8);
      uVar6 = (ushort)*(byte *)(iVar8 + 8);
      uVar1 = uRam201195a8;
      if (uRam200d8ba4 == -1) goto LAB_0c52f886;
      goto LAB_0c52f8d2;
    }
LAB_0c52f7d4:
    if (uVar6 == 0) {
      FUN_0c130d20(6,0x2cbcb180,0x2cbcb0cc,0x2cd2ec70,uVar10);
      FUN_0c5314ec();
    }
    else {
      iVar4 = FUN_0c9d5b40();
      uVar7 = *(byte *)(iVar8 + 8) - 1;
      if ((uVar7 & 0xff) < 0xd) {
        iVar9 = uVar7 * 0x40 + 0x200d8864;
        uVar10 = CONCAT44(iVar4 + 8,iVar9);
        FUN_0c130d20(6,0x2cbcb194,0x2cbcb0cc,0x2cd2ec70,iVar9,iVar4 + 8);
        if (uRam201195a8 != 0) {
          FUN_0c12a8bc(0x20119564,0x40,0x2cb417c4,iVar9);
          uVar3 = uRam201195a8._4_4_;
          uVar2 = (int)uRam201195a8;
          auStack_38[0] = 0x20119524;
          auStack_38[1] = 0x20119564;
          iVar4 = FUN_0c131664(0);
          FUN_0c9e44d8(0x35,iVar4 - (int)uRam201195a8,uVar2,uVar3,iVar4 - (int)uRam201195a8,
                       auStack_38,2);
          uVar10 = uRam201195a8;
          lVar11 = FUN_0c131664(0);
          FUN_0c130d20(6,0x2cbcb1c8,0x2cbcb1b8,0x2cd2ec70,uVar10,lVar11 - uRam201195a8,0x20119524,
                       0x20119564);
          uRam201195a8 = 0;
        }
        readjust_scroll(auStack_38,0x12);
        if ((auStack_38[0] & 0xff) != 1) {
          FUN_0c530250();
          FUN_0c530eb0(iVar9);
          FUN_0c12a8bc(0x20119524,0x40,0x2cb417c4,iVar9);
          uVar5 = (ushort)*(byte *)(iVar8 + 8);
          uVar1 = uRam201195a8;
          goto LAB_0c52f886;
        }
        FUN_0c130d20(6,0x2cbcb230,0x2cbcb0cc,0x2cd2ec70,uVar10);
      }
      else {
        FUN_0c130d20(3,0x2cbb1b9c,0x2cbcb0cc,0x2cd2ec70,(uint)*(byte *)(iVar8 + 8));
      }
    }
  }
  uVar5 = (ushort)*(byte *)(iVar8 + 8);
  uVar1 = uRam201195a8;
LAB_0c52f886:
  uRam201195a8._4_4_ = (undefined4)(uVar1 >> 0x20);
  uRam201195a8._0_4_ = (int)uVar1;
  uRam200d8ba4 = uVar5;
  return;
}


