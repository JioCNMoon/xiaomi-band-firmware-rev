// FUN_0c0ceb2c @ 0xc0ceb2c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0ceb2c(void)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 auStack_24 [2];
  
  auStack_24[0] = 0;
  uVar2 = FUN_0c045370();
  (**(code **)(**(int **)(_FUN_0c0ceba0 + 4) + 0xc))(*(int **)(_FUN_0c0ceba0 + 4),auStack_24);
  uVar1 = uRam200b5bb8;
  iVar4 = (int)fRam200b5bb4;
  iVar5 = (int)fRam200b5bb0;
  uVar3 = SeApi_Set_DefaulCard_smart_card();
  FUN_0c06b0e8(1,0x2c6390ec,uVar2,auStack_24[0],iVar4,iVar5,uVar1,uVar3);
  FUN_0c0426ac(1,0x200ba140,&UNK_0c14eb2d,0,1200000,0);
  return;
}


