// FUN_0c8ae76c @ 0xc8ae76c  (thumb)

void FUN_0c8ae76c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  
  iVar1 = iRam20116fbc;
  if (*(int *)(iRam20116fbc + 0x68) != 0) {
    iVar2 = *(int *)(iRam20116fbc + 0x60);
    iVar3 = *(int *)(iRam20116fbc + 100);
    if (*(char *)(iRam20116fbc + 0x6d) != '\0') {
      if (*(char *)(iRam20116fbc + 0x6c) == '\0') {
        iVar1 = FUN_0c8fadf4();
        iVar2 = iVar2 + (iVar1 - *(int *)(iRam20116fbc + 0x50));
      }
      else {
        iVar1 = FUN_0c8fadf4();
        iVar3 = iVar3 + (iVar1 - *(int *)(iRam20116fbc + 0x58));
      }
    }
    iVar1 = iRam20116fbc;
    if (iVar2 != 0 || iVar3 != 0) {
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      FUN_0ca46938(&uStack_54,0xc,0x2cca9584,*(undefined2 *)(*(int *)(iRam20116fbc + 0x68) + 0xbc));
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      FUN_0ca46938(&uStack_48,0xc,0x2cc8e008,iVar3);
      uStack_3c = 0;
      iStack_38 = 0;
      puStack_34 = (undefined4 *)0x0;
      puStack_30 = (undefined4 *)0x0;
      uStack_2c = 0;
      uStack_3c = FUN_0c8faae0(5,1);
      iStack_38 = *(int *)(iRam20116fbc + 0x68) + 8;
      puStack_34 = &uStack_54;
      puStack_30 = &uStack_48;
      uStack_2c = FUN_0c8d2fd4();
      uVar4 = FUN_0ca4fa14(0);
      FUN_0c8fa988(4,5,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),iVar2,&uStack_3c,5);
      iVar1 = iRam20116fbc;
      if (param_2 == 0) {
        *(undefined4 *)(iRam20116fbc + 0x50) = 0;
        *(undefined4 *)(iVar1 + 0x54) = 0;
        *(undefined4 *)(iVar1 + 0x58) = 0;
        *(undefined4 *)(iVar1 + 0x5c) = 0;
        iVar2 = iVar1;
      }
      else if (param_1 == 0) {
        uVar4 = FUN_0c8fadf4();
        iVar2 = iRam20116fbc;
        *(undefined8 *)(iVar1 + 0x50) = uVar4;
        *(undefined4 *)(iVar2 + 0x58) = 0;
        *(undefined4 *)(iVar2 + 0x5c) = 0;
      }
      else {
        *(undefined4 *)(iRam20116fbc + 0x50) = 0;
        *(undefined4 *)(iVar1 + 0x54) = 0;
        uVar4 = FUN_0c8fadf4();
        iVar2 = iRam20116fbc;
        *(undefined8 *)(iVar1 + 0x58) = uVar4;
      }
      *(undefined4 *)(iVar2 + 0x60) = 0;
      *(undefined4 *)(iVar2 + 100) = 0;
      return;
    }
  }
  iRam20116fbc = iVar1;
  if (param_2 == 0) {
    *(undefined4 *)(iVar1 + 0x50) = 0;
    *(undefined4 *)(iVar1 + 0x54) = 0;
    *(undefined4 *)(iVar1 + 0x58) = 0;
    *(undefined4 *)(iVar1 + 0x5c) = 0;
  }
  else if (param_1 == 0) {
    uVar4 = FUN_0c8fadf4();
    *(undefined8 *)(iVar1 + 0x50) = uVar4;
    iVar1 = iRam20116fbc;
    *(undefined4 *)(iRam20116fbc + 0x58) = 0;
    *(undefined4 *)(iVar1 + 0x5c) = 0;
  }
  else {
    *(undefined4 *)(iVar1 + 0x50) = 0;
    *(undefined4 *)(iVar1 + 0x54) = 0;
    uVar4 = FUN_0c8fadf4();
    *(undefined8 *)(iVar1 + 0x58) = uVar4;
    iVar1 = iRam20116fbc;
  }
  *(undefined4 *)(iVar1 + 0x60) = 0;
  *(undefined4 *)(iVar1 + 100) = 0;
  return;
}


