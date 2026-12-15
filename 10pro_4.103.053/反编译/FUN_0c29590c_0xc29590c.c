// FUN_0c29590c @ 0xc29590c  (thumb)

void FUN_0c29590c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_198;
  undefined1 auStack_194 [132];
  undefined1 auStack_110 [256];
  
  *(undefined1 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  uStack_198 = 0x84;
  func_0x0c596e18(auStack_194,0);
  iVar1 = FUN_0ca5ccb8(*(undefined4 *)(param_1 + 0x98),auStack_194,&uStack_198);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar4 = *puVar2;
    uVar3 = FUN_0c2be628(uVar4,auStack_110,0x100);
    FUN_0c29cd8c(param_2,0x2cbe828c,uVar4,uVar3);
    return;
  }
  iVar1 = FUN_0c2990a4(auStack_194,uStack_198,param_1 + 0xbc,param_1 + 0xec);
  if (iVar1 != 0) {
    return;
  }
  puVar2 = (undefined4 *)FUN_0ca40254();
  uVar4 = *puVar2;
  puVar2 = (undefined4 *)FUN_0ca40254();
  uVar3 = FUN_0c2be628(*puVar2,auStack_110,0x100);
  FUN_0c29cd8c(param_2,0x2cbe82b4,uVar4,uVar3);
  return;
}


