// FUN_0c3ccd50 @ 0xc3ccd50  (thumb)

void FUN_0c3ccd50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar4 = *(int *)(param_1 + 0xc);
  iVar5 = *(int *)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  uVar6 = *(undefined4 *)(param_1 + 0x18);
  iVar1 = *(int *)(iVar4 + 4);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    if (iVar5 == 1) {
      uVar2 = 1;
    }
    else {
      uVar2 = 2;
    }
    FUN_0c3ccd04(iVar1,uVar2);
    uVar2 = 0;
  }
  FUN_0c468abe(*(undefined4 *)(iVar4 + 8),0,&UNK_0c446bcb,uVar3,uVar2,iVar5,uVar6);
  return;
}


