// FUN_0c9f7490 @ 0xc9f7490  (thumb)

void FUN_0c9f7490(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int aiStack_1c [2];
  
  iVar4 = param_1 + 0x24;
  aiStack_1c[0] = 0;
  uVar1 = FUN_0c78bae8(aiStack_1c,iVar4,0xb);
  FUN_0c130d20(6,0x2ccbce18,0x2cbf5f50,0x2cdc2f38,iVar4,param_1 + 4,aiStack_1c[0],
               *(undefined4 *)(param_1 + 0x30),uVar1);
  if (aiStack_1c[0] == 0) {
    uVar3 = (uint)(*(int *)(param_1 + 0x30) << 0x18) >> 0x1f;
  }
  else {
    uVar3 = 1;
  }
  if (pcRam201411a0 != (code *)0x0) {
    iVar2 = aiStack_1c[0];
    if (aiStack_1c[0] != 0) {
      iVar2 = 1;
    }
    (*pcRam201411a0)(iVar4,iVar2,uVar3);
  }
  return;
}


