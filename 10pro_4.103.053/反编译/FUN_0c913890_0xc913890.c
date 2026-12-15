// FUN_0c913890 @ 0xc913890  (thumb)

void FUN_0c913890(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 auStack_28 [3];
  
  iVar1 = -(param_3[4] + 8 & 0xfffffff8);
  uVar4 = (uint)(&stack0xffffffe7 + iVar1) & 0xfffffff8;
  func_0x0c595e30(uVar4,param_3[3]);
  iVar2 = param_3[4];
  uVar5 = param_3[1];
  *(undefined1 *)(iVar2 + ((uint)(&stack0xffffffe7 + iVar1) & 0xfffffff8)) = 0;
  pcVar3 = (code *)*param_3;
  *(undefined4 *)((int)auStack_28 + iVar1) = uVar5;
  (*pcVar3)(uVar4,iVar2,param_1,param_2);
  return;
}


