// FUN_0c3c7af8 @ 0xc3c7af8  (thumb)

void FUN_0c3c7af8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar5 = *(undefined4 *)(param_1 + 0x14);
  iVar4 = *(int *)(param_1 + 0xc);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  iVar1 = *(int *)(iVar4 + 4);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x18);
    if (iVar1 < 0) {
      iVar1 = appInst(uRam200ca36c);
      uVar2 = 0;
    }
    else {
      uVar2 = 0;
    }
  }
  FUN_0c468abe(*(undefined4 *)(iVar4 + 8),0,&UNK_0c446bcb,uVar3,uVar2,iVar1,uVar5);
  return;
}


