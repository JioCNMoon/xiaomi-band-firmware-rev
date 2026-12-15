// FUN_0c86a460 @ 0xc86a460  (thumb)

void FUN_0c86a460(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar3 = norflash_calib_seq_pattern_valid_4();
  bVar1 = iVar3 == 2;
  iStack_40 = param_1;
  uStack_34 = param_2;
  iStack_30 = param_3;
  uStack_24 = param_4;
  if (param_1 == 0) {
LAB_0c86a49e:
    if (param_3 == 0) {
      uStack_38 = 0xc86a351;
      uStack_28 = 0xc86a281;
      iStack_3c = param_3;
      iStack_2c = param_3;
      if (param_1 == 0) {
        if (!bVar1) {
          return;
        }
        FUN_0c8fc0d8(&iStack_40,&iStack_30);
        return;
      }
      uVar5 = *(undefined4 *)(param_1 + 0x38);
      FUN_0c86a19c(param_1,uVar5,1);
      iStack_3c = uVar5;
      if (bVar1) {
        FUN_0c8fc0d8(&iStack_40,&iStack_30);
        return;
      }
      goto LAB_0c86a536;
    }
    iVar3 = *(int *)(param_3 + 0x38);
    if (iVar3 == 0) {
      uStack_38 = 0xc86a351;
      uStack_28 = 0xc86a281;
      iStack_3c = iVar3;
      iStack_2c = iVar3;
      FUN_0c86a19c(param_3,0,1);
      iStack_2c = iVar3;
    }
    else {
      uStack_28 = 0xc86a281;
      uStack_38 = 0xc86a351;
      iStack_3c = 0;
      iStack_2c = 0;
      FUN_0c86a19c(param_3,iVar3,1);
      cVar2 = cRam201168b4;
      iStack_2c = iVar3;
      if (bVar1) {
        iVar4 = (int)cRam201168b4;
        *(byte *)(param_3 + 0x18) = *(byte *)(param_3 + 0x18) | 0x40;
        if (iVar4 < 10) {
          cRam201168b4 = cVar2 + '\x01';
          *(int *)(iVar4 * 4 + 0x201168b8) = param_3;
        }
        if (param_1 != 0) {
          iVar4 = *(int *)(param_1 + 0x38);
          FUN_0c86a19c(param_1,iVar4,1);
          iStack_3c = iVar4;
        }
        FUN_0c8fc0d8(&iStack_40,&iStack_30);
        return;
      }
    }
  }
  else {
    iVar3 = (**(code **)(iRam200eb21c + 0x34))(*(undefined2 *)(param_1 + 0x16));
    iStack_3c = *(int *)(param_1 + 0x38);
    bVar1 = iVar3 == 0 && bVar1;
    if (iStack_3c != 0) goto LAB_0c86a49e;
    uStack_38 = 0xc86a351;
    uStack_28 = 0xc86a281;
    iStack_2c = iStack_3c;
    if (param_3 == 0) {
      FUN_0c86a19c(param_1,0,1);
      iStack_3c = 0;
      goto LAB_0c86a536;
    }
    iVar3 = *(int *)(param_3 + 0x38);
    FUN_0c86a19c(param_3,iVar3,1);
    iStack_2c = iVar3;
  }
  iVar3 = graphics_2(iStack_2c,0xc86a281,0);
  cVar2 = cRam201168b4;
  iVar4 = (int)cRam201168b4;
  if (iVar4 < 10) {
    iVar3 = 0x201168b8;
  }
  *(byte *)(param_3 + 0x18) = *(byte *)(param_3 + 0x18) | 0x40;
  if (iVar4 < 10) {
    cRam201168b4 = cVar2 + '\x01';
    *(int *)(iVar3 + iVar4 * 4) = param_3;
  }
  if (param_1 == 0) {
    return;
  }
  uVar5 = *(undefined4 *)(param_1 + 0x38);
  FUN_0c86a19c(param_1,uVar5,1);
  iStack_3c = uVar5;
LAB_0c86a536:
  app_tbspk_mode_init_6(iStack_3c,0xc86a351,0);
  return;
}


