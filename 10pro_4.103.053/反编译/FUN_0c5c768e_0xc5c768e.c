// FUN_0c5c768e @ 0xc5c768e  (thumb)

void FUN_0c5c768e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  uStack00000000 = param_1;
  uStack00000004 = param_2;
  uStack00000008 = param_3;
  uStack0000000c = param_4;
  iVar1 = FUN_0ca284b8(0x2cc2f928,0x406,0x1b6);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar5 = *puVar3;
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar4 = FUN_0ca4e8c0(*puVar3);
    FUN_0ca4ef40(3,0,0x2cc3ab5c,0x2cc3aac8,0x2cc3aafc,uVar5,uVar4);
  }
  else {
    iVar2 = FUN_0ca2a76c(iVar1,&stack0x00000000,0xcc);
    if (iVar2 != 0xcc) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      uVar5 = *puVar3;
      puVar3 = (undefined4 *)FUN_0ca40254();
      uVar4 = FUN_0ca4e8c0(*puVar3);
      FUN_0ca4ef40(3,0,0x2cc3ab70,0x2cc3aac8,0x2cc3aafc,uVar5,uVar4);
    }
    FUN_0ca2661c(iVar1);
  }
  return;
}


