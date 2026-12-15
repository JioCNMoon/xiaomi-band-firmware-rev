// FUN_0c849858 @ 0xc849858  (thumb)

void FUN_0c849858(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0ca4ef40(6,0,0x2ccbbc98,0x2ccbb310,0x2cdefa88);
  uVar2 = uRam201164bc;
  iVar1 = iRam201164b8;
  if (puRam201164c0 != (undefined4 *)0x0) {
    uStack_20 = 10;
    uStack_1c = 2;
    iVar3 = FUN_0ca4fa14(0);
    FUN_0c8fa7bc(0x94ef2,iVar3 - iRam201164b8,iVar1,uVar2,iVar3 - iRam201164b8,&uStack_20,2);
    FUN_0c842268(*puRam201164c0);
    if (puRam201164c0 != (undefined4 *)0x0) {
      func_0x0c596b38();
    }
    puRam201164c0 = (undefined4 *)0x0;
  }
  return;
}


