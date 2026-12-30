// FUN_0c3ccc64 @ 0xc3ccc64  (thumb)

void FUN_0c3ccc64(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  iVar3 = *(int *)(param_1 + 0xc);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  if (*(int *)(iVar3 + 4) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0c3ccc0c();
    uVar1 = 0;
  }
  FUN_0c468abe(*(undefined4 *)(iVar3 + 8),0,&UNK_0c446bcb,uVar2,uVar1,0,uVar4);
  return;
}


