// FUN_0c3dbbd0 @ 0xc3dbbd0  (thumb)

void FUN_0c3dbbd0(byte *param_1)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = FUN_0c3dbaa8();
  if (iVar2 == 0) {
    bVar1 = 2;
  }
  else {
    bVar1 = FUN_0c3dbb88();
    bVar1 = bVar1 ^ 1;
  }
  *param_1 = bVar1;
  if ((cRam200d6df0 == '\0') && (iVar2 = FUN_0c3dba90(), iVar2 != 0)) {
    *param_1 = 0;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (iRam200accdc == -1) {
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = 0x16;
      *(undefined4 *)(*(int *)(param_1 + 4) + 4) = 0;
    }
    if (*(int *)(param_1 + 8) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 8;
      *(undefined4 *)(*(int *)(param_1 + 8) + 4) = 0;
    }
  }
  else {
    FUN_0c3da956(iRam200accdc,iVar2,*(undefined4 *)(param_1 + 8));
  }
  return;
}


