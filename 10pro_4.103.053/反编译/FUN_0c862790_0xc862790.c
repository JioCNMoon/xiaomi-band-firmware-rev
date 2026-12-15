// FUN_0c862790 @ 0xc862790  (thumb)

void FUN_0c862790(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int aiStack_1c [2];
  
  iVar4 = param_1 + 0x44;
  aiStack_1c[0] = 0;
  uVar1 = FUN_0c37ae24(aiStack_1c,iVar4,0xb);
  FUN_0ca4ef40(6,0,0x2ccbfd7c,0x2cc56d34,0x2cdf96a8,iVar4,param_1 + 4,aiStack_1c[0],
               *(undefined4 *)(param_1 + 0x50),uVar1);
  if (aiStack_1c[0] == 0) {
    uVar3 = (uint)(*(int *)(param_1 + 0x50) << 0x18) >> 0x1f;
  }
  else {
    uVar3 = 1;
  }
  if (pcRam201166c8 != (code *)0x0) {
    iVar2 = aiStack_1c[0];
    if (aiStack_1c[0] != 0) {
      iVar2 = 1;
    }
    (*pcRam201166c8)(iVar4,iVar2,uVar3);
  }
  return;
}


