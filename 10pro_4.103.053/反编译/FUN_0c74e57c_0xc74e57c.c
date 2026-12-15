// FUN_0c74e57c @ 0xc74e57c  (thumb)

/* WARNING: Possible PIC construction at 0x0c89e746: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89e74a) */
/* WARNING: Removing unreachable block (ram,0x0c89e74e) */
/* WARNING: Removing unreachable block (ram,0x0c89e71c) */
/* WARNING: Removing unreachable block (ram,0x0c89e722) */
/* WARNING: Removing unreachable block (ram,0x0c89e726) */

void FUN_0c74e57c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iStack_88;
  undefined *puStack_84;
  undefined *puStack_78;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_28;
  undefined4 uStack_1c;
  
  if (param_2 != 0) {
    uVar1 = func_0x0c597170(param_2);
    func_0x0c596ca0(uVar1,0);
    uVar2 = FUN_0ca41974(0x2cc87a64);
    func_0x0c595c20(uVar1,uVar2);
    uVar2 = FUN_0c909348(0x20119f8c);
    func_0x0c595d58(uVar1,uVar2,0);
    func_0x0c595b38(uVar1,2,0);
    func_0x0c595e38(uVar1,0x30,0xa9);
    func_0x0c5964c0(uVar1,0x172);
    func_0x0c596670(uVar1,0x60);
    uVar2 = FUN_0c8753e0(param_2);
    uVar3 = FUN_0ca41974(0x2cc87a7c);
    FUN_0c8755f8(uVar2,0x2cbe8de4,uVar3);
    FUN_0c909364(uVar2,0x20119f74,0xff,0);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x220000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x2222);
    FUN_0c87552c(uVar2,uStack_1c);
    func_0x0c596248(uVar2,0xf0,0x60);
    uStack_28 = 0x49;
    func_0x0c596ac8(uVar2,uVar1,0xe,0);
    func_0x0c595e50(uVar2,&UNK_0c74e661,7,0);
    *(undefined1 *)(param_2 + 0x3c) = 1;
    if (*(int *)(param_2 + 0x44) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(param_2 + 0x44) = 0;
    }
    *(byte *)(param_2 + 0x48) = *(byte *)(param_2 + 0x48) | 1;
    func_0x0c595d30(&iStack_88);
    uStack_60 = 0x437f0000;
    uStack_5c = 0xcf000000;
    puStack_84 = &UNK_0c89d7ad;
    uStack_54 = 100;
    uStack_58 = 0;
    puStack_78 = &UNK_0c89d7cd;
    uStack_50 = 0xfffffc18;
    uStack_68 = 0x1c05e5c1;
    iStack_88 = param_2;
    func_0x0c597680(&iStack_88);
    (*(code *)0x1c02b969)(param_2);
    return;
  }
  return;
}


