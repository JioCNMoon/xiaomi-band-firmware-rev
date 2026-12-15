// FUN_0c279b38 @ 0xc279b38  (thumb)

int FUN_0c279b38(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  
  do {
    iVar2 = FUN_0ca46250(param_1);
    if (iVar2 != -1) {
      if (iVar2 == 0) {
        return 0;
      }
      break;
    }
    piVar1 = (int *)FUN_0ca40254();
  } while (*piVar1 == 4);
  uVar3 = FUN_0ca3dfe4(0x2cbe504c,0x290,0);
  *(undefined4 *)((int)((ulonglong)uVar3 >> 0x20) * 2) = param_1;
  uStack_20 = param_1;
  iVar2 = FUN_0ca450f4(auStack_28);
  if (iVar2 != 0) {
    return -iVar2;
  }
  iVar2 = FUN_0ca45144(auStack_28,2);
  if ((iVar2 == 0) && (iVar2 = FUN_0ca452c0((int)uVar3,auStack_28), iVar2 == 0)) {
    iVar2 = FUN_0ca45118(auStack_28);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_0ca45308((int)uVar3);
  }
  FUN_0ca45118(auStack_28);
  return -iVar2;
}


