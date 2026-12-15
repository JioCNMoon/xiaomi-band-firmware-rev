// FUN_0ca348d8 @ 0xca348d8  (thumb)

byte FUN_0ca348d8(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  byte bVar4;
  int iVar5;
  undefined8 uVar6;
  
  if ((*(int *)(*(int *)(param_1 + 8) + 0x74) == 0) && (*(int *)(*(int *)(param_1 + 8) + 0x3c) == 0)
     ) {
    iVar5 = *(int *)(param_1 + 0x2c);
  }
  else {
    FUN_0ca34748(param_1,param_2,0,0);
    iVar5 = *(int *)(param_1 + 0x2c);
  }
  if (iVar5 < 1) {
    iVar5 = *(int *)(param_1 + 8);
    FUN_0ca2dc30(iVar5,*(undefined4 *)(param_1 + 0x9c));
    *(undefined4 *)(iVar5 + 0x140) = 0;
    *(int *)(iVar5 + 0x16c) = *(int *)(iVar5 + 0x16c) + -1;
    param_1[0x9c] = 0;
    param_1[0x9d] = 0;
    param_1[0x9e] = 0;
    param_1[0x9f] = 0;
    FUN_0ca323ec(param_1);
  }
  else {
    bVar4 = *param_1;
    if ((bVar4 & 4) == 0) {
      iVar5 = *(int *)(param_1 + 8);
      if (*(int *)(param_1 + 0x74) == 0) {
        uVar6 = FUN_0ca32308(param_1,*(undefined4 *)(iVar5 + 0xdd4),0x2ccfad9c,0,0);
        uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar2 = (int)uVar6;
        if (iRam200ee68c << 0x17 < 0) {
          FUN_0ca4ef40(6,0,0x2ccfb144,*(undefined4 *)(param_1 + 0x30));
          uVar3 = extraout_r1;
        }
        *param_1 = *param_1 | 1;
        *(int *)(*(int *)(param_1 + 8) + 0xddc) = *(int *)(*(int *)(param_1 + 8) + 0xddc) + 1;
        if ((*(int *)(iVar5 + 0x74) != 0) || (*(int *)(iVar5 + 0x3c) != 0)) {
          FUN_0ca34748(param_1,uVar3,0,0);
        }
        FUN_0ca3252c(param_1);
      }
      else {
        iVar2 = FUN_0ca32308(param_1,*(undefined4 *)(iVar5 + 0xdd0),0x2ccfb138,bVar4 & 4,bVar4 & 4);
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
    *(int *)(*(int *)(param_1 + 8) + 0xddc) = *(int *)(*(int *)(param_1 + 8) + 0xddc) + 1;
    FUN_0ca3252c(param_1);
  }
  return 1;
}


