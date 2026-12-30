// FUN_0c261d3c @ 0xc261d3c  (thumb)

uint FUN_0c261d3c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  
  uVar6 = FUN_0c25f7f4(*param_1);
  iVar5 = (int)(uVar6 >> 0x20);
  if ((int)uVar6 == 0) {
    uVar7 = FUN_0c25f7d4(iVar5);
    if ((int)uVar7 != 0) {
      uVar3 = FUN_0c261c88(param_1);
      return uVar3;
    }
    if ((int)((ulonglong)uVar7 >> 0x20) != 0x2b) {
      return 0;
    }
    iVar5 = *(int *)(param_1[1] + 0x1c);
    if (iRam200cd818 == 0) {
      uVar4 = 9;
      uVar2 = 0x200a8380;
    }
    else {
      uVar4 = 8;
      uVar2 = 0x200a83a4;
    }
    uVar3 = FUN_0c25f9e8(iVar5,uVar2,uVar4,iRam200cd818,param_4);
    if (*(char *)(iVar5 + 4) == '\0') {
      return uVar3;
    }
  }
  else {
    uVar2 = *(undefined4 *)(param_1[1] + 0x1c);
    if (iVar5 == 0x20) {
      return 3;
    }
    if (uVar6 < 0x2100000000) {
      if (iVar5 == 0x17) {
        return 6;
      }
      if (iVar5 != 0x19) {
        return 0;
      }
      uVar3 = FUN_0c261bc4(uVar2);
      if (uVar3 < 2) {
        return uVar3;
      }
      uVar1 = (short)uVar3 - 1;
      goto LAB_0c261d82;
    }
    if (iVar5 != 0x26) {
      if (iVar5 != 0x2a) {
        return 0;
      }
      uVar3 = FUN_0c261bc4(uVar2);
      return uVar3;
    }
    uVar3 = FUN_0c261bc4(uVar2);
  }
  uVar1 = (short)uVar3 + 1;
LAB_0c261d82:
  return (uint)uVar1;
}


