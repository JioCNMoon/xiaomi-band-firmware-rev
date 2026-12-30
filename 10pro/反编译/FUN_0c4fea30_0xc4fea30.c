// FUN_0c4fea30 @ 0xc4fea30  (thumb)

void FUN_0c4fea30(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  
  func_0x0c4c8ce8();
  uVar3 = func_0x0c4c9578();
  func_0x0c4c86d8(uVar3,0x2cd1ac18);
  func_0x0c4c79e0(param_1);
  iStack_2c = 0;
  puStack_28 = (undefined4 *)0x0;
  uStack_24 = 0;
  iVar4 = FUN_0c4ffd3c(param_1,&iStack_2c);
  puVar2 = puStack_28;
  iVar1 = iStack_2c;
  if (-1 < iVar4) {
    uVar3 = puStack_28[7];
    puVar5 = (undefined4 *)FUN_0c4f7738(uVar3,iStack_2c);
    if (iVar1 == 7) {
      FUN_0c4ffbd0(0xc,param_1,&UNK_0c5bf141);
      FUN_0c4f8640(*puVar2,uVar3,7,1);
      FUN_0c4f8640(*puVar2,uVar3,8,0);
      return;
    }
    if (iVar1 == 8) {
      FUN_0c4f8640(*puVar2,uVar3,8,1);
      FUN_0c4f8640(*puVar2,uVar3,7,0);
      uVar6 = FUN_0c4f7af4(puVar5,*puVar5,4);
      FUN_0c4f8750(*puVar2,uVar3,6,uVar6,uVar6);
    }
  }
  return;
}


