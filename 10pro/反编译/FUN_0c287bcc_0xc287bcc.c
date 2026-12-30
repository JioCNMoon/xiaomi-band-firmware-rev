// FUN_0c287bcc @ 0xc287bcc  (thumb)

int FUN_0c287bcc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if ((*(uint *)(iVar1 + 4) < (int)*(short *)(iVar1 + 0x16) + (int)*(short *)(iVar1 + 0x3a) + 1U) &&
     (iVar1 = FUN_0c280eb0(iVar1,1,0), iVar1 != 0)) {
    return iVar1;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if (*(char *)(param_1 + 0x41) != '\0') {
    iVar4 = (int)*(short *)(iVar1 + 2);
    iVar5 = *(int *)(iVar1 + 4);
    iVar3 = *(int *)(iVar1 + 8);
    iVar2 = FUN_0c27d63c(param_2);
    *(int *)(iVar5 + iVar4 * 8) = iVar2 >> 0x10;
    iVar2 = FUN_0c27d63c(param_3);
    *(int *)(iVar5 + iVar4 * 8 + 4) = iVar2 >> 0x10;
    *(undefined1 *)(iVar3 + iVar4) = 1;
  }
  *(short *)(iVar1 + 2) = *(short *)(iVar1 + 2) + 1;
  return 0;
}


