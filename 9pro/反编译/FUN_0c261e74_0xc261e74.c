// FUN_0c261e74 @ 0xc261e74  (thumb)

undefined4 FUN_0c261e74(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  
  iVar6 = *param_3;
  iVar1 = FUN_0c25f7f4(iVar6);
  if (iVar1 != 0) {
    uVar2 = FUN_0c473d80(param_2,iVar6);
    return uVar2;
  }
  uVar7 = FUN_0c25f7d4(iVar6);
  uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
  if ((int)uVar7 == 0) {
    if (iVar6 == 0x2b) {
      if (iRam200cd818 == 0) {
        uVar5 = 9;
        uVar4 = 0x200a8380;
      }
      else {
        uVar5 = 8;
        uVar4 = 0x200a83a4;
      }
      iVar1 = FUN_0c261dfc(*(undefined4 *)(param_3[1] + 0x1c),uVar2,uVar4,uVar5);
      if (3 < iVar1 - 0x21U) {
        return 10;
      }
    }
  }
  else if (iVar6 == 0x27) {
    uVar3 = FUN_0c261dfc(*(undefined4 *)(param_3[1] + 0x1c),uVar2,0x200a8220,7);
    if (0x2a < uVar3) {
      return 2;
    }
  }
  else if (iVar6 == 0x29) {
    uVar3 = FUN_0c2616fc(uVar2);
    if (uVar3 < 0xb) {
      if (uVar3 < 9) {
        return 2;
      }
    }
    else if (uVar3 != 0x12) {
      return 2;
    }
  }
  return 1;
}


