// FUN_0c130e70 @ 0xc130e70  (FUN_0c3a2658)

undefined8 FUN_0c130e70(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar3 = *(int *)(param_1 + 0x18);
  iVar7 = *(int *)(param_1 + 0x1c);
  iVar6 = (iVar3 + 0x173) - iVar7;
  iVar1 = ((iVar7 + 7) - (iVar3 + 6) % 7) / 7;
  if ((iVar6 + -2) % 7 < 3) {
    iVar1 = iVar1 + 1;
  }
  if (iVar1 == 0) {
    iVar3 = (iVar3 - iVar7) + 6;
    if (iVar3 % 7 == 4) {
LAB_0c130f44:
      return CONCAT44(iVar3,0x35);
    }
    if (iVar3 % 7 == 5) {
      iVar1 = *(int *)(param_1 + 0x14) % 400 + -1;
      iVar3 = iVar1 * 0x40000000;
      if (iVar3 == 0) {
        iVar3 = 0x28f5c28;
        uVar4 = iVar1 * -0x3d70a3d7 + 0x51eb850;
        if ((uVar4 >> 2 | iVar1 * 0x40000000) < 0x28f5c29) {
          if ((uVar4 >> 4 | iVar1 * -0x70000000) < 0xa3d70b) {
            uVar2 = 0x35;
          }
          else {
            uVar2 = 0x34;
          }
          return CONCAT44(0x28f5c28,uVar2);
        }
        goto LAB_0c130f44;
      }
    }
    iVar1 = 0x34;
  }
  else if (iVar1 == 0x35) {
    iVar3 = iVar6 * -0x6db6db6d;
    if (iVar6 % 7 != 4) {
      if ((iVar6 % 7 != 3) || (uVar4 = *(uint *)(param_1 + 0x14), (uVar4 & 3) != 0)) {
        return CONCAT44(iVar3,1);
      }
      iVar3 = 0x28f5c28;
      uVar5 = uVar4 * -0x3d70a3d7 + 0x51eb850;
      if ((uVar5 >> 2 | uVar4 * 0x40000000) < 0x28f5c29) {
        uVar2 = 0x35;
        if (0xa3d70a < (uVar5 >> 4 | uVar4 * -0x70000000)) {
          uVar2 = 1;
        }
        return CONCAT44(0x28f5c28,uVar2);
      }
    }
  }
  return CONCAT44(iVar3,iVar1);
}


