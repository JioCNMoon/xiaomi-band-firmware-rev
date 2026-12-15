// FUN_0c534a68 @ 0xc534a68  (thumb)

int FUN_0c534a68(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined8 uVar5;
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 == 0) {
    return 0;
  }
  uStack_14 = 0x16;
  uStack_18 = 0x2cc2a29c;
  FUN_0c9eeff8(0x24,0,7,0xc53736c);
  uVar4 = 0x2cc2a2b4;
  uStack_18 = 0x5f;
  FUN_0ca4ef40(1,0,0x2cc2a2c4);
  if (*(int *)(iVar3 + 0x84) == 0) {
    return 0;
  }
  iVar3 = FUN_0ca46318();
  if (iVar3 == 0) {
    return 0;
  }
  uVar5 = FUN_0ca3dfe4(0x2cbe504c,0x284,0);
  uVar1 = (undefined4)uVar5;
  *(undefined4 *)((int)((ulonglong)uVar5 >> 0x20) * 2) = unaff_r4;
  uStack_18 = uVar4;
  do {
    iVar3 = FUN_0ca46250(uVar1);
    if (iVar3 != -1) {
      if (iVar3 == 0) {
        return 0;
      }
      break;
    }
    piVar2 = (int *)FUN_0ca40254();
  } while (*piVar2 == 4);
  uVar4 = 0xc279b65;
  uVar5 = FUN_0ca3dfe4(0x2cbe504c,0x290,0);
  *(undefined4 *)((int)((ulonglong)uVar5 >> 0x20) * 2) = uVar1;
  uStack_28 = uVar1;
  puStack_20 = (undefined1 *)&uStack_18;
  uStack_1c = uVar4;
  iVar3 = FUN_0ca450f4(auStack_30);
  if (iVar3 != 0) {
    return -iVar3;
  }
  iVar3 = FUN_0ca45144(auStack_30,2);
  if ((iVar3 == 0) && (iVar3 = FUN_0ca452c0((int)uVar5,auStack_30), iVar3 == 0)) {
    iVar3 = FUN_0ca45118(auStack_30);
    if (iVar3 == 0) {
      return 0;
    }
    FUN_0ca45308((int)uVar5);
  }
  FUN_0ca45118(auStack_30);
  return -iVar3;
}


