// FUN_0c2382e8 @ 0xc2382e8  (thumb)

void FUN_0c2382e8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_194;
  undefined1 auStack_190 [128];
  undefined1 auStack_110 [256];
  
  *(undefined1 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  uStack_194 = 0x80;
  func_0x0c4c8980(auStack_190,0);
  iVar1 = postalAddress(*(undefined4 *)(param_1 + 0x94),auStack_190,&uStack_194);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    uVar4 = *puVar2;
    uVar3 = FUN_0c2613d4(uVar4,auStack_110,0x100);
    FUN_0c23f74c(param_2,0x2cb40c70,uVar4,uVar3);
    return;
  }
  iVar1 = khZF(auStack_190,uStack_194,param_1 + 0xb8,param_1 + 0xe8);
  if (iVar1 != 0) {
    return;
  }
  puVar2 = (undefined4 *)FUN_0c1245bc();
  uVar4 = *puVar2;
  puVar2 = (undefined4 *)FUN_0c1245bc();
  uVar3 = FUN_0c2613d4(*puVar2,auStack_110,0x100);
  FUN_0c23f74c(param_2,0x2cb40c98,uVar4,uVar3);
  return;
}


