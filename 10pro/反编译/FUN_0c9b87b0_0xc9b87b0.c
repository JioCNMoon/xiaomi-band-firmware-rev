// FUN_0c9b87b0 @ 0xc9b87b0  (thumb)

void FUN_0c9b87b0(int param_1,int param_2)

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
  
  iVar1 = iRam2013fe6c;
  if (*(int *)(iRam2013fe6c + 0x68) != 0) {
    iVar2 = *(int *)(iRam2013fe6c + 0x60);
    iVar3 = *(int *)(iRam2013fe6c + 100);
    if (*(char *)(iRam2013fe6c + 0x6d) != '\0') {
      if (*(char *)(iRam2013fe6c + 0x6c) == '\0') {
        iVar1 = FUN_0c9e4aec();
        iVar2 = iVar2 + (iVar1 - *(int *)(iRam2013fe6c + 0x50));
      }
      else {
        iVar1 = FUN_0c9e4aec();
        iVar3 = iVar3 + (iVar1 - *(int *)(iRam2013fe6c + 0x58));
      }
    }
    iVar1 = iRam2013fe6c;
    if (iVar2 != 0 || iVar3 != 0) {
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      FUN_0c12a8bc(&uStack_54,0xc,0x2cb76660,*(undefined2 *)(*(int *)(iRam2013fe6c + 0x68) + 0xbc));
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      FUN_0c12a8bc(&uStack_48,0xc,0x2cbbd668,iVar3);
      uStack_3c = 0;
      iStack_38 = 0;
      puStack_34 = (undefined4 *)0x0;
      puStack_30 = (undefined4 *)0x0;
      uStack_2c = 0;
      uStack_3c = FUN_0c9e4864(5,1);
      iStack_38 = *(int *)(iRam2013fe6c + 0x68) + 8;
      puStack_34 = &uStack_54;
      puStack_30 = &uStack_48;
      uStack_2c = FUN_0c9d5ea8();
      uVar4 = FUN_0c131664(0);
      FUN_0c9e463c(4,5,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),iVar2,&uStack_3c,5);
      iVar1 = iRam2013fe6c;
      if (param_2 == 0) {
        *(undefined4 *)(iRam2013fe6c + 0x50) = 0;
        *(undefined4 *)(iVar1 + 0x54) = 0;
        *(undefined4 *)(iVar1 + 0x58) = 0;
        *(undefined4 *)(iVar1 + 0x5c) = 0;
        iVar2 = iVar1;
      }
      else if (param_1 == 0) {
        uVar4 = FUN_0c9e4aec();
        iVar2 = iRam2013fe6c;
        *(undefined8 *)(iVar1 + 0x50) = uVar4;
        *(undefined4 *)(iVar2 + 0x58) = 0;
        *(undefined4 *)(iVar2 + 0x5c) = 0;
      }
      else {
        *(undefined4 *)(iRam2013fe6c + 0x50) = 0;
        *(undefined4 *)(iVar1 + 0x54) = 0;
        uVar4 = FUN_0c9e4aec();
        iVar2 = iRam2013fe6c;
        *(undefined8 *)(iVar1 + 0x58) = uVar4;
      }
      *(undefined4 *)(iVar2 + 0x60) = 0;
      *(undefined4 *)(iVar2 + 100) = 0;
      return;
    }
  }
  iRam2013fe6c = iVar1;
  if (param_2 == 0) {
    *(undefined4 *)(iVar1 + 0x50) = 0;
    *(undefined4 *)(iVar1 + 0x54) = 0;
    *(undefined4 *)(iVar1 + 0x58) = 0;
    *(undefined4 *)(iVar1 + 0x5c) = 0;
  }
  else if (param_1 == 0) {
    uVar4 = FUN_0c9e4aec();
    *(undefined8 *)(iVar1 + 0x50) = uVar4;
    iVar1 = iRam2013fe6c;
    *(undefined4 *)(iRam2013fe6c + 0x58) = 0;
    *(undefined4 *)(iVar1 + 0x5c) = 0;
  }
  else {
    *(undefined4 *)(iVar1 + 0x50) = 0;
    *(undefined4 *)(iVar1 + 0x54) = 0;
    uVar4 = FUN_0c9e4aec();
    *(undefined8 *)(iVar1 + 0x58) = uVar4;
    iVar1 = iRam2013fe6c;
  }
  *(undefined4 *)(iVar1 + 0x60) = 0;
  *(undefined4 *)(iVar1 + 100) = 0;
  return;
}


