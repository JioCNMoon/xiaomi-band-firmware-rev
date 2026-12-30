// FUN_0c3a6ec4 @ 0xc3a6ec4  (thumb)

void FUN_0c3a6ec4(int param_1,int param_2)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x3c) = *(undefined1 *)(param_2 + 0x20);
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x3d) = *(undefined1 *)(param_2 + 0x21);
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x3e) = *(undefined1 *)(param_2 + 0x22);
  *(undefined2 *)(*(int *)(param_1 + 0xc) + 0x40) = *(undefined2 *)(param_2 + 0x18);
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x68) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x1c)
  ;
  uVar1 = *(ushort *)(param_2 + 0x16);
  *(ushort *)(*(int *)(param_1 + 0xc) + 0x4e) = uVar1;
  *(float *)(*(int *)(param_1 + 0x10) + 0x24) = (float)uVar1;
  if (*(int *)(param_1 + 0x1c) << 0x1f < 0) {
    uVar1 = *(ushort *)(param_2 + 0x14);
    *(ushort *)(*(int *)(param_1 + 0xc) + 0x4c) = uVar1;
    *(uint *)(*(int *)(param_1 + 8) + 0x10) = (uint)uVar1;
    *(float *)(*(int *)(param_1 + 0x10) + 0x28) = (float)*(ushort *)(param_2 + 0x14);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x78) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x7c) = *(undefined4 *)(param_2 + 0xc);
  iVar3 = *(int *)(param_1 + 0xc);
  FUN_0c67ddfc(*(undefined4 *)(iVar3 + 0x6c));
  FUN_0c67ddfc(*(undefined4 *)(iVar3 + 100));
  FUN_0c130d20(7,0x2cb78f60,0x2cb78308);
  piVar2 = (int *)FUN_0c39d68c();
  iVar3 = *piVar2;
  bVar4 = iVar3 == 2;
  if (bVar4) {
    iVar3 = 1;
  }
  if (bVar4) {
    *(char *)(param_1 + 0x18) = (char)iVar3;
  }
  return;
}


