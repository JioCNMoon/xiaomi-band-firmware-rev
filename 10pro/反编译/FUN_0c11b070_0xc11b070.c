// FUN_0c11b070 @ 0xc11b070  (thumb)

byte FUN_0c11b070(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  byte bVar4;
  int iVar5;
  undefined8 uVar6;
  
  if ((*(int *)(*(int *)(param_1 + 8) + 0x6c) == 0) && (*(int *)(*(int *)(param_1 + 8) + 0x34) == 0)
     ) {
    iVar5 = *(int *)(param_1 + 0x2c);
  }
  else {
    FUN_0c11aee0(param_1,param_2,0,0);
    iVar5 = *(int *)(param_1 + 0x2c);
  }
  if (iVar5 < 1) {
    iVar5 = *(int *)(param_1 + 8);
    FUN_0c114520(iVar5,*(undefined4 *)(param_1 + 0x9c));
    *(undefined4 *)(iVar5 + 0x138) = 0;
    *(int *)(iVar5 + 0x164) = *(int *)(iVar5 + 0x164) + -1;
    param_1[0x9c] = 0;
    param_1[0x9d] = 0;
    param_1[0x9e] = 0;
    param_1[0x9f] = 0;
    FUN_0c118b88(param_1);
  }
  else {
    bVar4 = *param_1;
    if ((bVar4 & 4) == 0) {
      iVar5 = *(int *)(param_1 + 8);
      if (*(int *)(param_1 + 0x74) == 0) {
        uVar6 = FUN_0c118aa4(param_1,*(undefined4 *)(iVar5 + 0xdc8),0x2cb27f4c,0,0);
        uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar2 = (int)uVar6;
        if (iRam200c8568 << 0x17 < 0) {
          FUN_0c130d20(6,0x2cb282f4,*(undefined4 *)(param_1 + 0x30));
          uVar3 = extraout_r1;
        }
        *param_1 = *param_1 | 1;
        *(int *)(*(int *)(param_1 + 8) + 0xdd0) = *(int *)(*(int *)(param_1 + 8) + 0xdd0) + 1;
        if ((*(int *)(iVar5 + 0x6c) != 0) || (*(int *)(iVar5 + 0x34) != 0)) {
          FUN_0c11aee0(param_1,uVar3,0,0);
        }
        FUN_0c118cc4(param_1);
      }
      else {
        iVar2 = FUN_0c118aa4(param_1,*(undefined4 *)(iVar5 + 0xdc4),0x2cb282e8,bVar4 & 4,bVar4 & 4);
      }
      bVar4 = *param_1;
      bVar1 = bVar4 & 1;
      if (iVar2 != 1) {
        return bVar1;
      }
    }
    else {
      bVar1 = bVar4 & 1;
    }
    if ((bVar4 & 5) != 4) {
      return bVar1;
    }
    *param_1 = *param_1 | 1;
    *(int *)(*(int *)(param_1 + 8) + 0xdd0) = *(int *)(*(int *)(param_1 + 8) + 0xdd0) + 1;
    FUN_0c118cc4(param_1);
  }
  return 1;
}


