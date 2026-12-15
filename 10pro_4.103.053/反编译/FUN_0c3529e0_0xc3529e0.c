// FUN_0c3529e0 @ 0xc3529e0  (thumb)

int FUN_0c3529e0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 unaff_r4;
  undefined8 uVar4;
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  
  (*(code *)*param_1)(param_1[1]);
  iVar1 = FUN_0ca46318(param_1 + 2);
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
  uStack_28 = uVar2;
  iVar1 = FUN_0ca450f4(auStack_30);
  if (iVar1 != 0) {
    return -iVar1;
  }
  iVar1 = FUN_0ca45144(auStack_30,2);
  if ((iVar1 == 0) && (iVar1 = FUN_0ca452c0((int)uVar4,auStack_30), iVar1 == 0)) {
    iVar1 = FUN_0ca45118(auStack_30);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_0ca45308((int)uVar4);
  }
  FUN_0ca45118(auStack_30);
  return -iVar1;
}


