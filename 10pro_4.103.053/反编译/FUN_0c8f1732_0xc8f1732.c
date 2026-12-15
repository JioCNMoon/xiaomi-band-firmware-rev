// FUN_0c8f1732 @ 0xc8f1732  (thumb)

void FUN_0c8f1732(undefined1 *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  iVar2 = *(int *)(param_2 + 0x140);
  uVar1 = *(undefined1 *)(param_2 + iVar2 * 5);
  uVar4 = *(undefined4 *)(param_2 + iVar2 * 5 + 1);
  if (iVar2 == *(int *)(param_2 + 0x144)) {
    uVar3 = 0xffffffff;
    *(undefined4 *)(param_2 + 0x144) = 0;
  }
  else {
    uVar3 = iVar2 + 0x3fU & 0x3f;
  }
  *(uint *)(param_2 + 0x140) = uVar3;
  *(int *)(param_2 + 0x148) = param_3 + -1;
  *param_1 = uVar1;
  *(undefined4 *)(param_1 + 1) = uVar4;
  return;
}


