// FUN_0c537360 @ 0xc537360  (thumb)

int FUN_0c537360(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined8 uVar5;
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0x16;
  uStack_18 = 0x2cc2a29c;
  FUN_0c9eeff8(0x24,0,7,0xc53736c);
  uVar4 = 0x2cc2a2b4;
  uStack_18 = 0x5f;
  FUN_0ca4ef40(1,0,0x2cc2a2c4);
  if (*(int *)(param_1 + 0x84) == 0) {
    return 0;
  }
  iVar1 = FUN_0ca46318();
  if (iVar1 == 0) {
    return 0;
  }
  uVar5 = FUN_0ca3dfe4(0x2cbe504c,0x284,0);
  uVar2 = (undefined4)uVar5;
  *(undefined4 *)((int)((ulonglong)uVar5 >> 0x20) * 2) = unaff_r4;
  uStack_18 = uVar4;
  do {
    iVar1 = FUN_0ca46250(uVar2);
    if (iVar1 != -1) {
      if (iVar1 == 0) {
        return 0;
      }
      break;
    }
    piVar3 = (int *)FUN_0ca40254();
  } while (*piVar3 == 4);
  uVar4 = 0xc279b65;
  uVar5 = FUN_0ca3dfe4(0x2cbe504c,0x290,0);
  *(undefined4 *)((int)((ulonglong)uVar5 >> 0x20) * 2) = uVar2;
  uStack_28 = uVar2;
  puStack_20 = (undefined1 *)&uStack_18;
  uStack_1c = uVar4;
  iVar1 = FUN_0ca450f4(auStack_30);
  if (iVar1 != 0) {
    return -iVar1;
  }
  iVar1 = FUN_0ca45144(auStack_30,2);
  if ((iVar1 == 0) && (iVar1 = FUN_0ca452c0((int)uVar5,auStack_30), iVar1 == 0)) {
    iVar1 = FUN_0ca45118(auStack_30);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_0ca45308((int)uVar5);
  }
  FUN_0ca45118(auStack_30);
  return -iVar1;
}


