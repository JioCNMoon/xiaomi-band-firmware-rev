// FUN_0c3d1bbc @ 0xc3d1bbc  (thumb)

void FUN_0c3d1bbc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 != 0) {
    uVar2 = FUN_0c2ea4f4();
    if (*(byte *)(iVar3 + 0x15) != uVar2) {
      FUN_0c46da68(iVar3,1,param_3,(uint)*(byte *)(iVar3 + 0x15),param_4);
    }
    uVar1 = FUN_0c2ea4f4();
    *(undefined1 *)(iVar3 + 0x15) = uVar1;
  }
  return;
}


