// FUN_0c62f2a8 @ 0xc62f2a8  (thumb)

undefined4 FUN_0c62f2a8(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  iVar2 = FUN_0c2296fc(0x2cd481d8,&uStack_28,&uStack_2c,0x32,0);
  uVar1 = uRam2cd481dc;
  if (-1 < iVar2) {
    iVar5 = 0x1f;
    iStack_20 = iStack_20 + 1;
    do {
      iVar4 = 0x20;
      do {
        FUN_0c2297a0(iVar2,&uStack_28,uVar1);
        iVar4 = iVar4 + -1;
        iStack_20 = iStack_20 + 1;
      } while (iVar4 != 0);
      FUN_0c135d0c(20000);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    iRam201255a0 = iStack_20;
    FUN_0c135d0c(100000);
    uRam201255a4 = 1;
    FUN_0c229650(iVar2);
    return 0;
  }
  uRam201255a4 = 1;
  puVar3 = (undefined4 *)FUN_0c1245bc();
  FUN_0c630440(0x2cc07ab0,*puVar3);
  return 0;
}


