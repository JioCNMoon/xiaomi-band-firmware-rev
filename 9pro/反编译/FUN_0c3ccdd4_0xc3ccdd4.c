// FUN_0c3ccdd4 @ 0xc3ccdd4  (thumb)

void FUN_0c3ccdd4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar4 = *(int *)(param_1 + 0xc);
  uVar5 = *(undefined4 *)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  uVar6 = *(undefined4 *)(param_1 + 0x18);
  iVar1 = *(int *)(iVar4 + 4);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0c3ccd94(iVar1,uVar5);
    uVar2 = 0;
  }
  FUN_0c468abe(*(undefined4 *)(iVar4 + 8),0,&UNK_0c446bcb,uVar3,uVar2,uVar5,uVar6);
  return;
}


