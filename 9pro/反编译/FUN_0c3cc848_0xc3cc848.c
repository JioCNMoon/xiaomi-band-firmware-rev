// FUN_0c3cc848 @ 0xc3cc848  (thumb)

void FUN_0c3cc848(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar5 = *(int *)(param_1 + 0xc);
  iVar4 = *(int *)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  uVar6 = *(undefined4 *)(param_1 + 0x18);
  iVar1 = *(int *)(iVar5 + 4);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    if (iVar4 == 0) {
      uVar2 = 2;
    }
    else {
      uVar2 = 1;
    }
    FUN_0c3cc800(iVar1,uVar2);
    uVar2 = 0;
  }
  if (iVar4 != 0) {
    iVar4 = 1;
  }
  FUN_0c468abe(*(undefined4 *)(iVar5 + 8),0,&UNK_0c446bcb,uVar3,uVar2,iVar4,uVar6);
  return;
}


