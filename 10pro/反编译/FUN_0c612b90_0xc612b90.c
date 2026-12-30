// FUN_0c612b90 @ 0xc612b90  (thumb)

undefined4 FUN_0c612b90(int param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_7c;
  undefined1 auStack_78 [108];
  undefined4 uStack_c;
  
  uStack_c = 0;
  iVar3 = *(int *)(param_1 + 0x10);
  uStack_7c = *(undefined4 *)(param_1 + 0x30);
  iVar4 = *(int *)(iVar3 + 0x2e0);
  uVar1 = *(ushort *)(param_1 + 8);
  *(undefined4 **)(param_1 + 0x30) = &uStack_7c;
  iVar5 = *(int *)(param_1 + 0x60);
  iVar2 = FUN_0c1261bc(auStack_78);
  if (iVar2 == 0) {
    FUN_0c612ae0(param_1,param_2);
  }
  *(undefined4 *)(param_1 + 0x30) = uStack_7c;
  *(uint *)(param_1 + 0x60) =
       (((uint)uVar1 + *(int *)(iVar3 + 0x2e0) + iVar5) - iVar4) - (uint)*(ushort *)(param_1 + 8);
  return uStack_c;
}


