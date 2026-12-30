// FUN_0c59a72c @ 0xc59a72c  (thumb)

void FUN_0c59a72c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb9822c,0x2cbe3f14,0x2cd3c9b4);
    return;
  }
  iVar1 = FUN_0c3fe54c();
  if (iVar1 == 1) {
    if (*(int *)(param_1 + 4) == 0x2cd464ec) {
      iVar1 = *(int *)(param_1 + 0x18);
      uRam200dbc20 = (uint)*(byte *)(iVar1 + 8);
      FUN_0c130d20(6,0x2cbe4270,0x2cbe3f14,0x2cd3c9b4,uRam200dbc20);
      if (*(char *)(iVar1 + 8) == '\x02') {
        FUN_0c2239dc(0x2011efc0);
      }
      else {
        FUN_0c59a3c8();
        iVar1 = FUN_0c9ae6a8();
        if (((iVar1 < 0x15) && (iVar1 = FUN_0c9ae690(), iVar1 == 0)) ||
           (iVar1 = FUN_0c4ba2a4(), iVar1 != 0)) {
          FUN_0c130d20(6,0x2cbe429c,0x2cbe3f14,0x2cd3c9b4);
        }
        else {
          FUN_0c223b84(0x2011efc0,&UNK_0c65a6f1,0x32,0,0x32,0);
        }
      }
    }
    else if (*(int *)(param_1 + 4) == 0x2ccdb920) {
      iVar1 = *(int *)(param_1 + 0x18);
      FUN_0c130d20(6,0x2cbe42bc,0x2cbe3f14,0x2cd3c9b4,*(undefined4 *)(iVar1 + 8),iRam2011ee1c,
                   *(undefined4 *)(iVar1 + 0x10));
      if (*(int *)(iVar1 + 0xc) == 0) {
        if (*(int *)(iVar1 + 0x10) < 0x15) {
          FUN_0c59c73c();
          iRam2011ee1c = *(undefined4 *)(iVar1 + 8);
          return;
        }
      }
      else {
        iVar3 = *(int *)(iVar1 + 8);
        if (((iVar3 != 1) || (iRam2011ee1c == 1)) && (*(int *)(iVar1 + 0xc) != 1)) {
          iRam2011ee1c = iVar3;
          return;
        }
        if (cRam2011eea0 == '\0') {
          iRam2011ee1c = iVar3;
          return;
        }
        FUN_0c59a2b8(0,1);
      }
      iRam2011ee1c = *(int *)(iVar1 + 8);
    }
    return;
  }
  uVar2 = FUN_0c3fe54c();
  FUN_0c130d20(6,0x2cbe4248,0x2cbe3f14,0x2cd3c9b4,uVar2);
  return;
}


