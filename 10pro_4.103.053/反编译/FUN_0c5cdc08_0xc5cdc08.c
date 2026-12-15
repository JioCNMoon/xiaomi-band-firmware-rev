// FUN_0c5cdc08 @ 0xc5cdc08  (thumb)

void FUN_0c5cdc08(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int extraout_r1;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  uint uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [64];
  
  func_0x0c596e18(auStack_50,0,0x40);
  uStack_60 = 0;
  iStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  FUN_0ca61a5c(1,&uStack_60);
  uVar2 = uStack_60;
  bVar7 = uStack_60 < 0x5e0b7081;
  uVar1 = -iStack_5c;
  iVar6 = -(uint)!bVar7 - iStack_5c;
  uStack_60 = 0;
  iStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  if (uVar1 < bVar7) {
    FUN_0ca61a5c(1,&uStack_60,uVar2,iVar6);
    FUN_0ca4ef40(6,0,0x2cc3bf40,0x2cc3b414,CONCAT44(iStack_5c,uStack_60));
  }
  else {
    FUN_0ca61a5c(1,&uStack_60,uVar2,iVar6);
    *(ulonglong *)(param_1 + 0x248) = CONCAT44(iStack_5c,uStack_60);
    FUN_0ca4ef40(6,0,0x2cc3bf2c,0x2cc3b414,CONCAT44(iStack_5c,uStack_60));
  }
  FUN_0ca46938(auStack_50,0x40,0x2cbf3b7c,0x2cc3bf74,0x2cc3c194);
  FUN_0c561b74(0x2cc3bf74);
  iVar6 = FUN_0ca284b8(auStack_50,0x427,0x1b6);
  if (iVar6 < 0) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc3bf94,0x2cc3b414,*puVar4);
    return;
  }
  FUN_0ca27eb8(iVar6,0,0,0,0);
  if (extraout_r1 < 0) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    uVar5 = 0x2cc3bfac;
  }
  else {
    iVar3 = FUN_0ca2a76c(iVar6,param_1 + 0x1a0,0xf0);
    if (-1 < iVar3) goto LAB_0c5cdcb0;
    puVar4 = (undefined4 *)FUN_0ca40254();
    uVar5 = 0x2cc3bfc8;
  }
  FUN_0ca4ef40(3,0,uVar5,0x2cc3b414,*puVar4);
LAB_0c5cdcb0:
  FUN_0ca2661c(iVar6);
  return;
}


