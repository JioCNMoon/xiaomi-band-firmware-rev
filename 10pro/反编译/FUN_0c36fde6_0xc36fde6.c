// FUN_0c36fde6 @ 0xc36fde6  (thumb)

int FUN_0c36fde6(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 in_r3;
  undefined4 uVar6;
  undefined1 uStack_25;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_24 = in_r3;
  uStack_20 = in_r3;
  uStack_1c = in_r3;
  iVar1 = FUN_0c110a98(0x2cb6b9e0,0x401);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cb71a48,0x2cb71484,0x2cb6b9e0,iVar1);
    return iVar1;
  }
  uStack_24 = CONCAT31(uStack_24._1_3_,9);
  iVar2 = FUN_0c1101a4(iVar1,0xe08,&uStack_24);
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    uVar6 = *puVar3;
    puVar3 = (undefined4 *)FUN_0c1245bc();
    uVar4 = FUN_0c1306fc(*puVar3);
    uVar5 = 0x2cb71a60;
  }
  else {
    FUN_0c0f9e48(iVar1);
    uStack_25 = 1;
    iVar1 = FUN_0c110a98(0x2cb71a7c,0x401);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb71a48,0x2cb71484,0x2cb71a7c,iVar1);
      return iVar1;
    }
    iVar2 = FUN_0c1101a4(iVar1,0xe01,&uStack_25);
    if (-1 < iVar2) {
      iVar1 = FUN_0c0f9e48(iVar1);
      return iVar1;
    }
    puVar3 = (undefined4 *)FUN_0c1245bc();
    uVar6 = *puVar3;
    puVar3 = (undefined4 *)FUN_0c1245bc();
    uVar4 = FUN_0c1306fc(*puVar3);
    uVar5 = 0x2cb71a94;
  }
  FUN_0c130d20(3,uVar5,0x2cb71484,uVar6,uVar4);
  iVar1 = FUN_0c0f9e48(iVar1);
  return iVar1 + iVar2;
}


