// FUN_0c612438 @ 0xc612438  (thumb)

undefined4 FUN_0c612438(int param_1,code *param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_84;
  undefined1 auStack_80 [108];
  undefined4 uStack_14;
  
  uStack_14 = 0;
  uStack_84 = *(undefined4 *)(param_1 + 0x30);
  iVar5 = *(int *)(param_1 + 0x10);
  iVar3 = *(int *)(iVar5 + 0x2e0);
  *(undefined4 **)(param_1 + 0x30) = &uStack_84;
  iVar4 = *(int *)(param_1 + 0x60);
  uVar1 = *(ushort *)(param_1 + 8);
  iVar2 = FUN_0c1261bc(auStack_80);
  if (iVar2 == 0) {
    (*param_2)(param_1,param_3);
  }
  *(undefined4 *)(param_1 + 0x30) = uStack_84;
  *(uint *)(param_1 + 0x60) =
       (((uint)uVar1 + *(int *)(iVar5 + 0x2e0) + iVar4) - iVar3) - (uint)*(ushort *)(param_1 + 8);
  return uStack_14;
}


