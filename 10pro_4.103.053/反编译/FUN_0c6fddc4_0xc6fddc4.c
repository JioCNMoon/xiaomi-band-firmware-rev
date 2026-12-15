// FUN_0c6fddc4 @ 0xc6fddc4  (thumb)

int FUN_0c6fddc4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_40 = uRam2cdd52cc;
  uStack_3c = uRam2cdd52d0;
  uStack_38 = uRam2cdd52d4;
  uStack_34 = uRam2cdd52d8;
  iVar1 = func_0x0c596478(*(undefined4 *)(param_1 + 0x38));
  if (iVar1 != 0) {
    iVar3 = 0;
    do {
      iVar2 = func_0x0c597210(*(undefined4 *)(param_1 + 0x38),iVar3);
      uStack_2c = *(undefined4 *)(iVar2 + 0x20);
      uStack_28 = *(undefined4 *)(iVar2 + 0x24);
      uStack_24 = *(undefined4 *)(iVar2 + 0x28);
      uStack_30 = *(undefined4 *)(iVar2 + 0x1c);
      iVar2 = func_0x0c596d08(&uStack_40,&uStack_30,0);
      if (iVar2 != 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != iVar1);
  }
  return -1;
}


