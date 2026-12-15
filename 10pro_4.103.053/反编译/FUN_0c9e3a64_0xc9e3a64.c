// FUN_0c9e3a64 @ 0xc9e3a64  (thumb)

int FUN_0c9e3a64(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 uStack_18;
  undefined3 uStack_17;
  undefined1 uStack_14;
  undefined3 uStack_13;
  
  uVar1 = FUN_0c9e4cc0(**(undefined4 **)(param_1 + 4));
  uVar2 = FUN_0c9e4cc0(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
  if (*(char *)(param_1 + 0x20) != -1) {
    FUN_0c9ccd0c(*(char *)(param_1 + 0x20),uVar1,uVar2);
    FUN_0c9e4cd0(**(undefined4 **)(param_1 + 4));
    FUN_0c9e4cd0(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
    iVar3 = FUN_0c9ccd3e(*(undefined1 *)(param_1 + 0x20),*(undefined4 *)(*(int *)(param_1 + 4) + 8))
    ;
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    return -iVar3;
  }
  **(undefined1 **)(param_1 + 8) = (char)**(undefined4 **)(param_1 + 4);
  *(char *)(*(int *)(param_1 + 8) + 1) = (char)*(undefined4 *)(*(int *)(param_1 + 4) + 4);
  *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
  *(undefined1 *)(*(int *)(param_1 + 8) + 9) = *(undefined1 *)(*(int *)(param_1 + 4) + 0xd);
  puVar4 = *(undefined1 **)(param_1 + 8);
  iVar3 = 0x1e;
  _uStack_18 = CONCAT31((int3)((uint)uRam2ce244d8 >> 8),*puVar4);
  _uStack_14 = CONCAT31((int3)((uint)uRam2ce244dc >> 8),puVar4[1]);
  func_0x0cbbb500(&uStack_18,2);
  FUN_0c9dbba0(*puVar4,1);
  FUN_0c9dbba0(puVar4[1],1);
  func_0x0cbbb430(600);
  FUN_0c9dbac0(*puVar4);
  func_0x0cbbb430(600);
  FUN_0c9dbac0(puVar4[1]);
  func_0x0cbbb430(600);
  do {
    FUN_0c9dbb30(*puVar4);
    func_0x0cbbb430(600);
    FUN_0c9dbac0(*puVar4);
    func_0x0cbbb430(900);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return 0;
}


