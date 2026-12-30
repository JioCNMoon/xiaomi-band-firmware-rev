// FUN_0c3da4d8 @ 0xc3da4d8  (thumb)

void FUN_0c3da4d8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = 0x2c7549d4;
  iVar4 = 0;
  do {
    iVar1 = FUN_0c06683a(0x200ca670,iVar6);
    if (iVar1 != 0) {
      uVar5 = *(uint *)(iVar4 * 100 + 0x2c754a34);
      iVar4 = iVar4 * 100 + 0x2c7549f4;
      FUN_0c06b0e8(6,0x2c75310e,0x2c69dc67,0x2c753f0a,iVar6,iVar4,uVar5);
      goto LAB_0c3da51c;
    }
    iVar4 = iVar4 + 1;
    iVar6 = iVar6 + 100;
  } while (iVar4 != 5);
  iVar4 = 0x2c7549f4;
  uVar5 = 0;
LAB_0c3da51c:
  iVar1 = 0;
  iVar6 = 0;
  for (iVar7 = *(int *)(iRam200cacd0 + 0x74); iVar7 != iRam200cacd0 + 0x70;
      iVar7 = *(int *)(iVar7 + 4)) {
    if (param_1 == 0) {
      if (*(char *)(iVar7 + 0x88) != '\x02') goto LAB_0c3da592;
    }
    else if (*(char *)(iVar7 + 0x88) == '\x02') {
LAB_0c3da592:
      iVar2 = func_0x0c434c78(iVar7 + 8,iVar4);
      if (iVar2 == 0) {
        iVar1 = iVar7;
      }
      if (iVar6 == 0) {
        iVar6 = iVar7;
      }
      if (*(char *)(iVar7 + 0x90) != '\0') {
        return;
      }
    }
  }
  if (iVar1 != 0) {
    iVar4 = iVar1 + 8;
    if (*(uint *)(iVar1 + 0x98) <= uVar5) {
      uVar5 = 0;
    }
    iVar7 = FUN_0c3da2c4(iVar4,uVar5);
    if (iVar7 == 0) {
      *(undefined1 *)(iVar1 + 0x90) = 1;
      uVar3 = 0x2c75312d;
      goto LAB_0c3da562;
    }
  }
  if (iVar6 == 0) {
    return;
  }
  iVar4 = iVar6 + 8;
  *(undefined1 *)(iVar6 + 0x90) = 1;
  uVar3 = 0x2c75315c;
LAB_0c3da562:
  FUN_0c06b0e8(6,uVar3,0x2c69dc67,0x2c754307,iVar4);
  return;
}


