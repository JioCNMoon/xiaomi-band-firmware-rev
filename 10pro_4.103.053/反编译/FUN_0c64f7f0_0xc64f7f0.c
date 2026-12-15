// FUN_0c64f7f0 @ 0xc64f7f0  (thumb)

void FUN_0c64f7f0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_12 [2];
  
  uVar3 = (uint)*(byte *)(param_1 + 1);
  *(undefined1 *)(param_1 + 1) = 0;
  if ((*(int *)(param_1 + 0x24) != 0) || (iVar2 = *(int *)(param_1 + 0x28), iVar2 != 0)) {
    iVar2 = 1;
    *(undefined1 *)(param_1 + 1) = 1;
  }
  FUN_0ca4ef40(6,0,0x2cc54cfc,0x2cdca5cc,uVar3,iVar2);
  if (*(char *)(param_1 + 5) != '\0') {
    if (*(char *)(param_1 + 1) != '\0') {
      iVar2 = FUN_0c64e204(*(undefined4 *)(param_1 + 0x20),2);
      if (iVar2 != 0) {
        FUN_0c64e4f8(*(undefined4 *)(param_1 + 0x20));
      }
      FUN_0c6541c8(*(undefined4 *)(param_1 + 0xc));
      *(undefined1 *)(param_1 + 6) = 0;
      return;
    }
    piVar1 = (int *)FUN_0c64eef8(*(undefined4 *)(param_1 + 0x1c),8,auStack_12);
    if (piVar1 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc54d20,0x2cdca640,uVar3,iVar2);
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc54d48,0x2cdca640,*piVar1 * 1000,1);
      FUN_0c654158(*(undefined4 *)(param_1 + 0xc),1000,param_1);
    }
  }
  return;
}


