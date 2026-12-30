// FUN_0c238394 @ 0xc238394  (thumb)

void FUN_0c238394(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_194;
  undefined1 auStack_190 [128];
  undefined1 auStack_110 [256];
  
  if ((*(uint *)(*(int *)(*(int *)(param_2 + 0x18) + 0x1c4) + 0x44) & 0x800) == 0) {
    uStack_194 = 0x80;
    func_0x0c4c8980(auStack_190);
    iVar1 = FUN_0c13d318(*(undefined4 *)(param_1 + 0x94),auStack_190,&uStack_194);
    if (iVar1 == 0) {
      iVar1 = khZF(auStack_190,uStack_194,param_1 + 0xec,param_1 + 0x11c);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uVar4 = *puVar2;
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uVar3 = FUN_0c2613d4(*puVar2,auStack_110,0x100);
        FUN_0c23f74c(param_2,0x2cb40f14,uVar4,uVar3);
      }
    }
    else {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uVar4 = *puVar2;
      uVar3 = FUN_0c2613d4(uVar4,auStack_110,0x100);
      FUN_0c23f74c(param_2,0x2cb40e90,uVar4,uVar3);
    }
  }
  return;
}


