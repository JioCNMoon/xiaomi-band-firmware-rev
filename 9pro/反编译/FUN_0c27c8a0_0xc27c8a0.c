//  @ 0xc27c8a0  (thumb)

void FUN_0c27c8a0(undefined4 param_1,int param_2)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  short sVar4;
  
  FUN_0c27c7d8(param_2);
  func_0x0c1e0794(param_1,*(undefined4 *)(param_2 + 0x50),
                  *(undefined2 *)(*(int *)(param_2 + 0x4c) + 0x18));
  psVar2 = *(short **)(param_2 + 0x50);
  if (*(char *)(param_2 + 0x54) == '\0') {
    func_0x0c1bafe2(*(undefined4 *)(param_2 + 0x38),1,(int)(short)(*psVar2 + -0x10),
                    (int)(short)(psVar2[1] + -0x1e));
    iVar3 = *(int *)(*(int *)(param_2 + 0x4c) + 0x18) + 0x3fffffff;
    sVar4 = *(short *)(*(int *)(param_2 + 0x50) + iVar3 * 4 + 2) + -0x1e;
    sVar1 = *(short *)(*(int *)(param_2 + 0x50) + iVar3 * 4) + -0x10;
  }
  else {
    func_0x0c1bafe2(*(undefined4 *)(param_2 + 0x38),1,(int)(short)(*psVar2 + -8),
                    (int)(short)(psVar2[1] + -4));
    iVar3 = *(int *)(*(int *)(param_2 + 0x4c) + 0x18) + 0x3fffffff;
    sVar4 = *(short *)(*(int *)(param_2 + 0x50) + iVar3 * 4 + 2) + -4;
    sVar1 = *(short *)(*(int *)(param_2 + 0x50) + iVar3 * 4) + -8;
  }
  func_0x0c1bafe2(*(undefined4 *)(param_2 + 0x3c),1,(int)sVar1,(int)sVar4);
  return;
}


