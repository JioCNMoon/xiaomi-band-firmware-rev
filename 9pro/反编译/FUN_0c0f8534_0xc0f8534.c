// FUN_0c0f8534 @ 0xc0f8534  (thumb)

undefined4 FUN_0c0f8534(int param_1,code *param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_7c;
  undefined1 auStack_78 [108];
  undefined4 uStack_c;
  
  iVar3 = *(int *)(param_1 + 0x10);
  iVar4 = *(int *)(iVar3 + 0x2e0);
  iVar5 = *(int *)(param_1 + 0x60);
  uVar1 = *(ushort *)(param_1 + 8);
  uStack_c = 0;
  uStack_7c = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 **)(param_1 + 0x30) = &uStack_7c;
  iVar2 = FUN_0c4844b0(auStack_78);
  if (iVar2 == 0) {
    (*param_2)(param_1,param_3);
  }
  *(undefined4 *)(param_1 + 0x30) = uStack_7c;
  *(uint *)(param_1 + 0x60) =
       (((uint)uVar1 + *(int *)(iVar3 + 0x2e0) + iVar5) - iVar4) - (uint)*(ushort *)(param_1 + 8);
  return uStack_c;
}


