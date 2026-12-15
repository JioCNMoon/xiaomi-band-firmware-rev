// FUN_0c1c49cc @ 0xc1c49cc  (thumb)

undefined4 FUN_0c1c49cc(void)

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
  iVar2 = FUN_0c287898(0x2cd76d08,&uStack_28,&uStack_2c,0x32,0);
  uVar1 = uRam2cd76d0c;
  if (-1 < iVar2) {
    iVar5 = 0x1f;
    iStack_20 = iStack_20 + 1;
    do {
      iVar4 = 0x20;
      do {
        FUN_0c287554(iVar2,&uStack_28,uVar1);
        iVar4 = iVar4 + -1;
        iStack_20 = iStack_20 + 1;
      } while (iVar4 != 0);
      FUN_0ca545cc(50000);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    iRam200fde3c = iStack_20;
    uRam200fde40 = 1;
    uRam200fde39 = 1;
    FUN_0ca545cc(100000);
    FUN_0c2874e0(iVar2);
    FUN_0c2874f8(0x2cd76d08,0);
    return 0;
  }
  uRam200fde40 = 1;
  puVar3 = (undefined4 *)FUN_0ca40254();
  FUN_0c1c6638(0x2cbc08c8,*puVar3);
  return 0;
}


