// FUN_0c29512c @ 0xc29512c  (thumb)

void FUN_0c29512c(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_1a4;
  undefined1 auStack_1a0 [4];
  undefined1 auStack_19c [132];
  undefined1 auStack_118 [260];
  
  if ((*(uint *)(*(int *)(*(int *)(param_2 + 0x18) + 0x1c4) + 0x44) & 0x800) == 0) {
    iVar4 = *(int *)(param_1 + 8);
    uStack_1a4 = 0x84;
    func_0x0c596e18(auStack_19c);
    iVar4 = FUN_0ca5ccb8(*(undefined4 *)(iVar4 + 0x98),auStack_19c,&uStack_1a4);
    if (iVar4 != 0) {
      puVar1 = (undefined4 *)FUN_0ca40254();
      uVar3 = *puVar1;
      uVar2 = FUN_0c2be628(uVar3,auStack_118,0x100);
      FUN_0c29cd8c(param_2,0x2cbe828c,uVar3,uVar2);
      return;
    }
    iVar4 = FUN_0c2990a4(auStack_19c,uStack_1a4,*(int *)(param_1 + 0xc) + 0xb0,auStack_1a0);
    if (iVar4 == 0) {
      puVar1 = (undefined4 *)FUN_0ca40254();
      uVar3 = *puVar1;
      puVar1 = (undefined4 *)FUN_0ca40254();
      uVar2 = FUN_0c2be628(*puVar1,auStack_118,0x100);
      FUN_0c29cd8c(param_2,0x2cbe82b4,uVar3,uVar2);
    }
  }
  return;
}


