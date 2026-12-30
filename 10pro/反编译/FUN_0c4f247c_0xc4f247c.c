// FUN_0c4f247c @ 0xc4f247c  (thumb)

void FUN_0c4f247c(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_24;
  
  if (param_1 == 0) {
    FUN_0c9d9860(0xfffff);
    return;
  }
  iVar4 = *(int *)(param_1 + 0xc);
  if ((iVar4 == 0) || (-1 < (int)((uint)*(byte *)(iVar4 + 0x1b4) << 0x1f))) {
    FUN_0c9d9860(0xfffff);
  }
  else if (*(int *)(iVar4 + 0x1b0) != 0) {
    FUN_0c130d20(6,0x2cbbd404,0x2cb7aa24,0x2cd2b638);
    func_0x0c4c8de8(*(undefined4 *)(iVar4 + 0x1b0));
  }
  uVar3 = FUN_0c4ba58c(10);
  uVar1 = FUN_0c4ba58c(1);
  uVar2 = FUN_0c4ba58c(2);
  uVar5 = FUN_0c4ba58c(3);
  iVar4 = FUN_0c4ba2a4();
  if (iVar4 == 0) {
    return;
  }
  FUN_0c4bdc38(0x1f,uVar3,uVar2,uStack_24,uVar5,uVar1,0);
  return;
}


