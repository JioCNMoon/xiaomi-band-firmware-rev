// FUN_0c279b00 @ 0xc279b00  (thumb)

int FUN_0c279b00(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int extraout_r1;
  undefined4 unaff_r4;
  undefined8 uVar4;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  
  iVar1 = FUN_0ca46224();
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0ca3dfe4(0x2cbe504c,0x27e,0);
  *(undefined4 *)(extraout_r1 * 2) = unaff_r4;
  iVar1 = FUN_0ca46318();
  if (iVar1 == 0) {
    return 0;
  }
  uVar4 = FUN_0ca3dfe4(0x2cbe504c,0x284,0);
  uVar2 = (undefined4)uVar4;
  *(undefined4 *)((int)((ulonglong)uVar4 >> 0x20) * 2) = unaff_r4;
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
  uVar4 = FUN_0ca3dfe4(0x2cbe504c,0x290,0);
  *(undefined4 *)((int)((ulonglong)uVar4 >> 0x20) * 2) = uVar2;
  uStack_30 = uVar2;
  iVar1 = FUN_0ca450f4(auStack_38);
  if (iVar1 != 0) {
    return -iVar1;
  }
  iVar1 = FUN_0ca45144(auStack_38,2);
  if ((iVar1 == 0) && (iVar1 = FUN_0ca452c0((int)uVar4,auStack_38), iVar1 == 0)) {
    iVar1 = FUN_0ca45118(auStack_38);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_0ca45308((int)uVar4);
  }
  FUN_0ca45118(auStack_38);
  return -iVar1;
}


