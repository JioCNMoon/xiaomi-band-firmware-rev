// FUN_0c492080 @ 0xc492080  (thumb)

int FUN_0c492080(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_0c491b0c();
  if (iVar2 < 1) {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar2 <= *(int *)(param_1 + 4) - iVar4) {
    *(int *)(param_1 + 0xc) = iVar4 + iVar2;
    if ((*(int *)(param_1 + 8) << 0x1d < 0) && (*(char *)(iVar4 + iVar2) == '$')) {
      *(int *)(param_1 + 0xc) = iVar4 + iVar2 + 1;
    }
    if ((((iVar2 < 10) || (iVar3 = FUN_0c06674e(iVar4,0x2c79fd04,8), iVar3 != 0)) ||
        ((cVar1 = *(char *)(iVar4 + 8), cVar1 != '_' && cVar1 != '.' && (cVar1 != '$')))) ||
       (*(char *)(iVar4 + 9) != 'N')) {
      iVar2 = FUN_0c491ac4(param_1,iVar4,iVar2);
      goto LAB_0c4920d4;
    }
    iVar4 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x2c) = (*(int *)(param_1 + 0x2c) + 0x16) - iVar2;
    if (iVar4 < *(int *)(param_1 + 0x18)) {
      iVar3 = *(int *)(param_1 + 0x10);
      *(int *)(param_1 + 0x14) = iVar4 + 1;
      iVar2 = iVar3 + iVar4 * 0x14;
      *(undefined4 *)(iVar2 + 4) = 0;
      *(undefined4 *)(iVar2 + 8) = 0;
      *(undefined1 *)(iVar3 + iVar4 * 0x14) = 0;
      *(undefined4 *)(iVar2 + 0xc) = 0x2c79fd10;
      *(undefined4 *)(iVar2 + 0x10) = 0x15;
      goto LAB_0c4920d4;
    }
  }
  iVar2 = 0;
LAB_0c4920d4:
  *(int *)(param_1 + 0x28) = iVar2;
  return iVar2;
}


