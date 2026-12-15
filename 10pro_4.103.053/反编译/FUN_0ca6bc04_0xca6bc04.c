// FUN_0ca6bc04 @ 0xca6bc04  (thumb)

undefined4 FUN_0ca6bc04(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar1 = FUN_0ca58054(0x424);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    FUN_0ca42574(iVar1 + 0x1c);
    *(int *)(param_1 + 0x24) = iVar1;
    FUN_0ca42574(iVar1 + 0x20c);
    *(undefined4 *)(iVar1 + 0x3a8) = 0;
    *(undefined4 *)(iVar1 + 0x3ac) = 0;
    *(undefined4 *)(iVar1 + 0x3b0) = 3;
    iVar4 = iVar1 + 0x220;
    iVar5 = 0;
    do {
      while( true ) {
        *(undefined4 *)(iVar4 + 0x10) = 0;
        FUN_0ca42574(iVar4);
        iVar3 = iVar4 + 0x38;
        *(int *)(iVar4 + 0x24) = iVar5;
        *(int *)(iVar4 + 0x28) = iVar3;
        *(int *)(iVar4 + 0x2c) = iVar4 + 0x78;
        *(int *)(iVar4 + 0x30) = iVar3;
        *(int *)(iVar4 + 0x34) = iVar3;
        *(undefined1 *)(iVar4 + 0x7a) = 0xc;
        if (iVar5 != 0) break;
        *(undefined2 *)(iVar4 + 0x78) = 1;
        iVar4 = iVar4 + 0x84;
        iVar5 = 1;
      }
      bVar6 = iVar5 != 2;
      *(undefined2 *)(iVar4 + 0x78) = 2;
      iVar4 = iVar4 + 0x84;
      iVar5 = 2;
    } while (bVar6);
    *(undefined1 *)(iVar1 + 0x164) = uRam200ee4e8;
    uVar2 = 0;
    *(undefined4 *)(iVar1 + 0x14c) = 0;
    *(undefined4 *)(iVar1 + 0x150) = 0xe66d0000;
    *(undefined4 *)(iVar1 + 0x154) = 0x5deec;
    *(undefined2 *)(iVar1 + 0x158) = 0xb;
  }
  return uVar2;
}


