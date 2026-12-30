// FUN_0c30c06c @ 0xc30c06c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_0c30c06c(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  if ((*(int *)(*(int *)(param_1 + 8) + 0x6c) != 0) || (*(int *)(*(int *)(param_1 + 8) + 0x34) != 0)
     ) {
    FUN_0c30bfe8(param_1,param_2,0,0);
  }
  if (*(int *)(param_1 + 0x2c) < 1) {
    FUN_0c307468(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x9c));
    param_1[0x9c] = 0;
    param_1[0x9d] = 0;
    param_1[0x9e] = 0;
    param_1[0x9f] = 0;
    FUN_0c30bbf4(param_1);
  }
  else {
    bVar1 = *param_1;
    if ((bVar1 & 4) == 0) {
      iVar3 = *(int *)(param_1 + 8);
      if (*(int *)(param_1 + 0x74) == 0) {
        uVar4 = FUN_0c30acb8(param_1,*(undefined4 *)(iVar3 + 0xdc8),0x2c67db8b,0,0);
        iVar2 = (int)uVar4;
        *param_1 = *param_1 | 1;
        *(int *)(*(int *)(param_1 + 8) + 0xdd0) = *(int *)(*(int *)(param_1 + 8) + 0xdd0) + 1;
        if ((*(int *)(iVar3 + 0x6c) != 0) || (*(int *)(iVar3 + 0x34) != 0)) {
          FUN_0c30bfe8(param_1,(int)((ulonglong)uVar4 >> 0x20),0,0);
        }
        FUN_0c30bcdc(param_1);
      }
      else {
        iVar2 = FUN_0c30acb8(param_1,*(undefined4 *)(iVar3 + 0xdc4),_FUN_0c30c140,bVar1 & 4,
                             bVar1 & 4);
      }
      bVar1 = *param_1 & 1;
      if (iVar2 != 1) {
        return bVar1;
      }
    }
    else {
      bVar1 = bVar1 & 1;
    }
    if ((*param_1 & 5) != 4) {
      return bVar1;
    }
    *param_1 = *param_1 | 1;
    *(int *)(*(int *)(param_1 + 8) + 0xdd0) = *(int *)(*(int *)(param_1 + 8) + 0xdd0) + 1;
    FUN_0c30bcdc(param_1);
  }
  return 1;
}


