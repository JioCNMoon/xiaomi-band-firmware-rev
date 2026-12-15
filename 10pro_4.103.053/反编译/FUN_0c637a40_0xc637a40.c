// FUN_0c637a40 @ 0xc637a40  (thumb)

void FUN_0c637a40(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  bool bVar4;
  undefined8 uVar5;
  uint uStack_60;
  int iStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = FUN_0c62ed84();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8,0x2cdc8b9c);
  }
  else if (*(int *)(iVar1 + 0x10c) == 1) {
    if (*(int *)(iVar1 + 0x118) == 2) {
      func_0x0c596e18(&uStack_54,0,0x34);
      FUN_0ca4fa14(&uStack_60);
      uVar3 = *(int *)(iVar1 + 0x120) * 0x3c - *(int *)(iVar1 + 0x110);
      bVar4 = CARRY4(uStack_60,uVar3);
      uStack_60 = uStack_60 + uVar3;
      iStack_5c = iStack_5c + ((int)uVar3 >> 0x1f) + (uint)bVar4;
      puVar2 = (undefined4 *)FUN_0ca52f6c(&uStack_60);
      uStack_28 = 0xaa;
      uStack_54 = *puVar2;
      uStack_50 = puVar2[1];
      uStack_4c = puVar2[2];
      uStack_48 = puVar2[3];
      uStack_44 = puVar2[4];
      uStack_40 = puVar2[5];
      uStack_3c = puVar2[6];
      uStack_38 = puVar2[7];
      uStack_34 = puVar2[8];
      uStack_30 = puVar2[9];
      uStack_2c = puVar2[10];
      uStack_24 = 0xc637619;
      if (iRam200d9b70 == 5 && iRam200d9b74 == 0) {
        uVar5 = FUN_0c8ed618(&uStack_54);
      }
      else {
        FUN_0c8edbd8(iRam200d9b70,iRam200d9b74);
        uVar5 = FUN_0c8ed618(&uStack_54);
      }
      iRam200d9b74 = (int)((ulonglong)uVar5 >> 0x20);
      iRam200d9b70 = (int)uVar5;
      return;
    }
    FUN_0ca4ef40(4,0,0x2cc50f58,0x2cc4e0d8,0x2cdc8b9c);
  }
  else {
    FUN_0ca4ef40(4,0,0x2cc50f2c,0x2cc4e0d8,0x2cdc8b9c);
    if (iRam200d9b70 == 5 && iRam200d9b74 == 0) {
      if (iRam200d9b78 != 5 || iRam200d9b7c != 0) {
LAB_0c637b22:
        FUN_0c8edbd8();
        iRam200d9b78 = 5;
        iRam200d9b7c = 0;
        return;
      }
    }
    else {
      FUN_0c8edbd8();
      iRam200d9b70 = 5;
      iRam200d9b74 = 0;
      FUN_0c8a991c(0x53000e);
      if (iRam200d9b78 != 5 || iRam200d9b7c != 0) goto LAB_0c637b22;
    }
  }
  return;
}


