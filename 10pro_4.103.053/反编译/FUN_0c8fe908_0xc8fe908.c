// FUN_0c8fe908 @ 0xc8fe908  (thumb)

int FUN_0c8fe908(undefined1 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  
  if ((param_1 != (undefined1 *)0x0) && (iVar1 = FUN_0c20010c(), iVar1 != 0)) {
    uVar2 = FUN_0ca9d318(*param_1);
    FUN_0c1ffaf8(uVar2,iVar1,0x2cbd5034);
    uVar2 = FUN_0ca9d318(*(undefined4 *)(param_1 + 0x14));
    FUN_0c1ffaf8(uVar2,iVar1,0x2ccd669c);
    uVar2 = FUN_0ca9d318(*(undefined4 *)(param_1 + 0x18));
    FUN_0c1ffaf8(uVar2,iVar1,0x2ccd66b0);
    iVar3 = FUN_0ca57fd4(0x21);
    if (iVar3 != 0) {
      iVar4 = iVar3;
      puVar5 = param_1;
      do {
        puVar5 = puVar5 + 1;
        FUN_0ca468b8(iVar4,0x2cce93bc,*puVar5);
        iVar4 = iVar4 + 2;
      } while (param_1 + 0x10 != puVar5);
      *(undefined1 *)(iVar3 + 0x20) = 0;
      FUN_0c1ffbe0(iVar1,0x2cbd91d8,iVar3);
      FUN_0ca57f88(iVar3);
    }
    uVar2 = FUN_0ca9d318(param_1[0x11]);
    FUN_0c1ffaf8(uVar2,iVar1,0x2cc74ac4);
    return iVar1;
  }
  return 0;
}


