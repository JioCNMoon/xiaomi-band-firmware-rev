// FUN_0c8ae8e8 @ 0xc8ae8e8  (thumb)

void FUN_0c8ae8e8(void)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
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
  
  cVar1 = *(char *)(iRam20116fbc + 0x6d);
  cVar2 = *(char *)(iRam20116fbc + 0x6c);
  iVar3 = iRam20116fbc;
  if (*(int *)(iRam20116fbc + 0x68) != 0) {
    iVar4 = *(int *)(iRam20116fbc + 0x60);
    iVar5 = *(int *)(iRam20116fbc + 100);
    if (*(char *)(iRam20116fbc + 0x6d) != '\0') {
      if (*(char *)(iRam20116fbc + 0x6c) == '\0') {
        iVar3 = FUN_0c8fadf4();
        iVar4 = iVar4 + (iVar3 - *(int *)(iRam20116fbc + 0x50));
      }
      else {
        iVar3 = FUN_0c8fadf4();
        iVar5 = iVar5 + (iVar3 - *(int *)(iRam20116fbc + 0x58));
      }
    }
    iVar3 = iRam20116fbc;
    if (iVar4 != 0 || iVar5 != 0) {
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      FUN_0ca46938(&uStack_54,0xc,0x2cca9584,*(undefined2 *)(*(int *)(iRam20116fbc + 0x68) + 0xbc));
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      FUN_0ca46938(&uStack_48,0xc,0x2cc8e008,iVar5);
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
      uVar6 = FUN_0ca4fa14(0);
      FUN_0c8fa988(4,5,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20),iVar4,&uStack_3c,5);
      iVar3 = iRam20116fbc;
      if (cVar1 == '\0') {
        *(undefined4 *)(iRam20116fbc + 0x50) = 0;
        *(undefined4 *)(iVar3 + 0x54) = 0;
        *(undefined4 *)(iVar3 + 0x58) = 0;
        *(undefined4 *)(iVar3 + 0x5c) = 0;
        iVar4 = iVar3;
      }
      else if (cVar2 == '\0') {
        uVar6 = FUN_0c8fadf4();
        iVar4 = iRam20116fbc;
        *(undefined8 *)(iVar3 + 0x50) = uVar6;
        *(undefined4 *)(iVar4 + 0x58) = 0;
        *(undefined4 *)(iVar4 + 0x5c) = 0;
      }
      else {
        *(undefined4 *)(iRam20116fbc + 0x50) = 0;
        *(undefined4 *)(iVar3 + 0x54) = 0;
        uVar6 = FUN_0c8fadf4();
        iVar4 = iRam20116fbc;
        *(undefined8 *)(iVar3 + 0x58) = uVar6;
      }
      *(undefined4 *)(iVar4 + 0x60) = 0;
      *(undefined4 *)(iVar4 + 100) = 0;
      return;
    }
  }
  iRam20116fbc = iVar3;
  if (cVar1 == '\0') {
    *(undefined4 *)(iVar3 + 0x50) = 0;
    *(undefined4 *)(iVar3 + 0x54) = 0;
    *(undefined4 *)(iVar3 + 0x58) = 0;
    *(undefined4 *)(iVar3 + 0x5c) = 0;
  }
  else if (cVar2 == '\0') {
    uVar6 = FUN_0c8fadf4();
    *(undefined8 *)(iVar3 + 0x50) = uVar6;
    iVar3 = iRam20116fbc;
    *(undefined4 *)(iRam20116fbc + 0x58) = 0;
    *(undefined4 *)(iVar3 + 0x5c) = 0;
  }
  else {
    *(undefined4 *)(iVar3 + 0x50) = 0;
    *(undefined4 *)(iVar3 + 0x54) = 0;
    uVar6 = FUN_0c8fadf4();
    *(undefined8 *)(iVar3 + 0x58) = uVar6;
    iVar3 = iRam20116fbc;
  }
  *(undefined4 *)(iVar3 + 0x60) = 0;
  *(undefined4 *)(iVar3 + 100) = 0;
  return;
}


