// FUN_0c50219c @ 0xc50219c  (thumb)

void FUN_0c50219c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  iVar1 = func_0x0c4c8ce8();
  iVar2 = func_0x0c4c9578();
  iVar3 = func_0x0c4c86d8(iVar2,0x2cd1ac18);
  if (iVar3 != 0) {
    iVar1 = iVar2;
  }
  func_0x0c4c79e0(param_1);
  puVar5 = *(undefined4 **)(iVar1 + 0x18);
  FUN_0c4f7738(*(undefined4 *)(puVar5[1] + 0x1c),*puVar5,puVar5[1],puVar5,param_4);
  uVar4 = func_0x0c4c9578(iVar1);
  uRam200d80a4 = FUN_0c99b5c0(uVar4,iVar1);
  return;
}


