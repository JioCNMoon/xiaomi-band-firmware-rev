// FUN_0c38cdb8 @ 0xc38cdb8  (thumb)

void FUN_0c38cdb8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = FUN_0c37f330(*(undefined4 *)(param_1 + 0x24));
  if ((*(int *)(iVar1 + 0x1c) != 0) &&
     (iVar1 = *(int *)(param_1 + 0x2c), *(int *)(param_1 + 0x30) != iVar1)) {
    uVar4 = 0;
    do {
      while( true ) {
        *(undefined2 *)(iVar1 + uVar4 * 0xc) = 0xffff;
        iVar1 = iVar1 + uVar4 * 0xc;
        *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + 0x1c);
        iVar2 = FUN_0c37f330(*(undefined4 *)(param_1 + 0x24));
        if (*(int *)(iVar2 + 0x1c) != 0) break;
        iVar1 = *(int *)(param_1 + 0x2c);
        uVar4 = uVar4 + 1;
        if ((uint)((*(int *)(param_1 + 0x30) - iVar1 >> 2) * -0x55555555) <= uVar4) {
          return;
        }
      }
      iVar2 = FUN_0c37f330(*(undefined4 *)(param_1 + 0x24));
      (**(code **)(iVar2 + 0x1c))(iVar1,param_1,3,*(code **)(iVar2 + 0x1c),param_4);
      iVar1 = *(int *)(param_1 + 0x2c);
      uVar3 = (*(int *)(param_1 + 0x30) - iVar1 >> 2) * -0x55555555;
      uVar4 = uVar4 + 1;
    } while (uVar4 <= uVar3 && uVar3 - uVar4 != 0);
  }
  return;
}


