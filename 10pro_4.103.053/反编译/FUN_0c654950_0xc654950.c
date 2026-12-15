// FUN_0c654950 @ 0xc654950  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c5f3750) */

undefined4 FUN_0c654950(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_120 [256];
  
  uVar6 = 0x2cc56258;
  uVar7 = 0x2cc56328;
  FUN_0ca4ef40(6,0,0x2cc42920,0x2cc428d8,0x2cdc3cb4,0x2cc56258,0x2cc56328);
  iVar1 = FUN_0ca53f70(0x2cc56258,0);
  if (iVar1 == 0) {
    FUN_0ca4ef40(6,0,0x2cc42954,0x2cc428d8,0x2cdc3cb4,uVar6,uVar7);
    return 0;
  }
  iVar1 = FUN_0ca53f70(0x2cc56328,0);
  if (iVar1 != 0) {
    FUN_0ca4ef40(6,0,0x2cc42988,0x2cc428d8,0x2cdc3cb4,uVar6,uVar7);
    return 0;
  }
  FUN_0ca4ef40(6,0,0x2cc429cc,0x2cc428d8,0x2cdc3cb4,uVar6,uVar7);
  uVar6 = 0x2cc56328;
  uVar7 = 0x2cc56258;
  FUN_0ca4ef40(6,0,0x2cc42a04,0x2cc428d8,0x2cdc3cb4,0x2cc56328,0x2cc56258);
  iVar1 = FUN_0ca28f60(0x2cc56328,0x2cc56258);
  if (iVar1 == 0) {
    FUN_0ca4ef40(6,0,0x2cc42a28,0x2cc428d8,0x2cdc3cb4,uVar6,uVar7);
    return 0;
  }
  puVar2 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(3,0,0x2cc42a4c,0x2cc428d8,0x2cdc3cb4,*puVar2,uVar7);
  iVar1 = FUN_0ca46f2c(0x2cc56328,0x2ccd8730);
  iVar3 = FUN_0ca46f2c(0x2cc56258,0x2cbc1f2c);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc42a84,0x2cc428d8,0x2cdc3cb4,0x2cc56328);
    if (iVar3 != 0) {
      uVar6 = 0xffffffff;
      goto LAB_0c5f36c0;
    }
    FUN_0ca4ef40(3,0,0x2cc42b34,0x2cc428d8,0x2cdc3cb4,0x2cc56258);
  }
  else {
    if (iVar3 != 0) {
      do {
        iVar5 = FUN_0ca47178(auStack_120,1,0x100,iVar1);
        if (iVar5 == 0) {
          FUN_0ca4ef40(6,0,0x2cc42ad4,0x2cc428d8,0x2cdc3cb4);
          FUN_0ca2a488(0x2cc56328);
          uVar6 = 0;
          goto LAB_0c5f36ba;
        }
        iVar4 = FUN_0ca47704(auStack_120,1,iVar5,iVar3);
      } while (iVar4 == iVar5);
      FUN_0ca4ef40(3,0,0x2cc42ab0,0x2cc428d8,0x2cdc3cb4);
      uVar6 = 0xffffffff;
LAB_0c5f36ba:
      FUN_0ca47014(iVar1);
LAB_0c5f36c0:
      FUN_0ca47014(iVar3);
      goto LAB_0c5f36c6;
    }
    FUN_0ca4ef40(3,0,0x2cc42b34,0x2cc428d8,0x2cdc3cb4,0x2cc56258);
    FUN_0ca47014(iVar1);
  }
  uVar6 = 0xffffffff;
LAB_0c5f36c6:
  FUN_0ca4ef40(6,0,0x2cc42b08,0x2cc428d8,0x2cdc3cb4,uVar6);
  return uVar6;
}


