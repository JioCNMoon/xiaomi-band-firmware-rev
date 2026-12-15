// FUN_0c29cd8e @ 0xc29cd8e  (thumb)

void FUN_0c29cd8e(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_stack_00000000;
  undefined2 auStack_120 [132];
  
  if (((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) || (*(int *)(param_1 + 0x130) != 0)) {
    iVar2 = FUN_0c2b1580(auStack_120,0x100,in_stack_00000000);
    if ((*(int *)(param_1 + 0x130) == 0) || ((int)((uint)*(byte *)(param_1 + 0xce0) << 0x1c) < 0)) {
      bVar1 = *(byte *)(param_1 + 0x65e);
      *(undefined2 *)((int)auStack_120 + iVar2) = 10;
    }
    else {
      func_0x0c596378(*(int *)(param_1 + 0x130),auStack_120);
      *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) | 8;
      bVar1 = *(byte *)(param_1 + 0x65e);
      *(undefined2 *)((int)auStack_120 + iVar2) = 10;
    }
    if ((int)((uint)bVar1 << 0x1c) < 0) {
      if (*(int *)(param_1 + 0x17c) == 0) {
        FUN_0ca47704(0x2cd96b3c,2,1,*(undefined4 *)(param_1 + 0x128));
        FUN_0ca47704(auStack_120,iVar2 + 1,1,*(undefined4 *)(param_1 + 0x128));
      }
      else {
        uVar3 = FUN_0c2b6654(param_1);
        FUN_0c2b662c(param_1,1);
        (**(code **)(param_1 + 0x17c))
                  (param_1,0,auStack_120,iVar2 + 1,*(undefined4 *)(param_1 + 300));
        FUN_0c2b662c(param_1,uVar3);
      }
    }
  }
  return;
}


