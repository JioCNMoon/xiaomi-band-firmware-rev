// FUN_0c2959b0 @ 0xc2959b0  (thumb)

void FUN_0c2959b0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_198;
  undefined1 auStack_194 [132];
  undefined1 auStack_110 [256];
  
  if ((*(uint *)(*(int *)(*(int *)(param_2 + 0x18) + 0x1c4) + 0x44) & 0x800) == 0) {
    uStack_198 = 0x84;
    func_0x0c596e18(auStack_194);
    iVar1 = FUN_0ca5cc38(*(undefined4 *)(param_1 + 0x98),auStack_194,&uStack_198);
    if (iVar1 == 0) {
      iVar1 = FUN_0c2990a4(auStack_194,uStack_198,param_1 + 0xf0,param_1 + 0x120);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)FUN_0ca40254();
        uVar4 = *puVar2;
        puVar2 = (undefined4 *)FUN_0ca40254();
        uVar3 = FUN_0c2be628(*puVar2,auStack_110,0x100);
        FUN_0c29cd8c(param_2,0x2cbe8534,uVar4,uVar3);
      }
    }
    else {
      puVar2 = (undefined4 *)FUN_0ca40254();
      uVar4 = *puVar2;
      uVar3 = FUN_0c2be628(uVar4,auStack_110,0x100);
      FUN_0c29cd8c(param_2,0x2cbe84b0,uVar4,uVar3);
    }
  }
  return;
}


