// FUN_0c7595b8 @ 0xc7595b8  (thumb)

/* WARNING: Possible PIC construction at 0x0c89e746: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89e74a) */
/* WARNING: Removing unreachable block (ram,0x0c89e74e) */
/* WARNING: Removing unreachable block (ram,0x0c89e71c) */
/* WARNING: Removing unreachable block (ram,0x0c89e722) */
/* WARNING: Removing unreachable block (ram,0x0c89e726) */

void FUN_0c7595b8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_88;
  undefined *puStack_84;
  undefined *puStack_78;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_20;
  int iStack_1c;
  
  if (param_2 != 0) {
    iStack_1c = FUN_0c54c764(0x2cc8493c,1);
    if (iStack_1c != 0) {
      iStack_1c = 1;
    }
    uStack_20 = 0x2cddad7c;
    uRam200e2228 = (undefined1)iStack_1c;
    FUN_0ca4ef40(6,0,0x2cc89b7c,0x2cc87ddc);
    iVar1 = FUN_0c889960(param_2);
    iRam2010d618 = iVar1;
    uVar2 = FUN_0ca41974(0x2cc89b9c);
    uStack_20 = 0;
    FUN_0c889fb8(iVar1,uVar2,1);
    FUN_0c88997c(iRam2010d618,0x200e2200);
    FUN_0c88b660(iRam2010d618,4);
    FUN_0c8899d8(iRam2010d618);
    iVar1 = iRam2010d618;
    *(undefined1 *)(iRam2010d618 + 0x3c) = 1;
    if (*(int *)(iVar1 + 0x44) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(iVar1 + 0x44) = 0;
    }
    *(byte *)(iVar1 + 0x48) = *(byte *)(iVar1 + 0x48) | 1;
    func_0x0c595d30(&iStack_88);
    uStack_60 = 0x437f0000;
    uStack_5c = 0xcf000000;
    puStack_84 = &UNK_0c89d7ad;
    uStack_54 = 100;
    iStack_88 = iVar1;
    uStack_58 = 0;
    puStack_78 = &UNK_0c89d7cd;
    uStack_50 = 0xfffffc18;
    uStack_68 = 0x1c05e5c1;
    func_0x0c597680(&iStack_88);
    (*(code *)0x1c02b969)(iVar1);
    return;
  }
  return;
}


