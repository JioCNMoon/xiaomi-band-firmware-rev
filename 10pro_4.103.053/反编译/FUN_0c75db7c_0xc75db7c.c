// FUN_0c75db7c @ 0xc75db7c  (thumb)

/* WARNING: Possible PIC construction at 0x0c89e746: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89e74a) */
/* WARNING: Removing unreachable block (ram,0x0c89e74e) */
/* WARNING: Removing unreachable block (ram,0x0c89e71c) */
/* WARNING: Removing unreachable block (ram,0x0c89e722) */
/* WARNING: Removing unreachable block (ram,0x0c89e726) */

void FUN_0c75db7c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  int iStack_88;
  undefined *puStack_84;
  undefined *puStack_78;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_30;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (pcRam2010d84c == (char *)0x0) {
    pcRam2010d84c = (char *)func_0x0c596910(8);
  }
  pcVar1 = pcRam2010d84c;
  uVar2 = FUN_0c739d70(0);
  *(undefined4 *)(pcVar1 + 4) = uVar2;
  if ((param_2 != 0) && (param_3 != (undefined4 *)0x0)) {
    *pcRam2010d84c = (char)*param_3;
    uVar2 = func_0x0c595bb0(param_2);
    func_0x0c596248(uVar2,0x200007d1,0x13e);
    func_0x0c597290(uVar2,2,0);
    func_0x0c596f60(uVar2,0);
    func_0x0c597208(uVar2,0);
    func_0x0c596cf0(uVar2,0x10);
    uVar3 = func_0x0c597170(uVar2);
    func_0x0c5964c0(uVar3,0x172);
    uVar4 = FUN_0c909348(0x20119f8c);
    func_0x0c595d58(uVar3,uVar4,0);
    func_0x0c595b38(uVar3,2,0);
    func_0x0c597290(uVar3,2,0,0x6a);
    if (*pcRam2010d84c == '\0') {
      uVar4 = FUN_0ca41974(uRam2cdc3e00);
      func_0x0c595c20(uVar3,uVar4);
    }
    else {
      uVar4 = FUN_0ca41974(0x2cc8a0f8);
      func_0x0c595c20(uVar3,uVar4);
    }
    uVar2 = func_0x0c597170(uVar2);
    func_0x0c5964c0(uVar2,0x172);
    uVar4 = FUN_0c909348(0x20119ea8);
    func_0x0c595d58(uVar2,uVar4,0);
    uStack_24 = CONCAT13(uStack_24._3_1_,0x800000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0x8080);
    func_0x0c5966a0(uVar2,uStack_24,0);
    func_0x0c595b38(uVar2,2,0);
    uStack_30 = 0;
    func_0x0c596ac8(uVar2,uVar3,0xe);
    uVar3 = FUN_0ca41974(uRam2cdc3dfc);
    func_0x0c595c20(uVar2,uVar3);
    uVar2 = FUN_0c8753e0(param_2);
    FUN_0c875458(uVar2,0x2cc46fd4);
    func_0x0c596248(uVar2,0x90,0x60);
    uStack_20 = CONCAT13(uStack_20._3_1_,0x333333);
    FUN_0c87552c(uVar2,uStack_20);
    func_0x0c597290(uVar2,4,0x55,0xffffffdc);
    if (*pcRam2010d84c == '\0') {
      func_0x0c595e50(uVar2,0xc75dacd,7,1);
    }
    else {
      func_0x0c595e50(uVar2,0xc75dacd,7,3);
    }
    uVar2 = FUN_0c8753e0(param_2);
    FUN_0c875458(uVar2,0x2cc46ffc);
    func_0x0c596248(uVar2,0x90,0x60);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x4788ff);
    FUN_0c87552c(uVar2,uStack_1c);
    func_0x0c597290(uVar2,6,0xffffffab,0xffffffdc);
    cVar5 = *pcRam2010d84c;
    if (cVar5 != '\0') {
      cVar5 = '\x02';
    }
    func_0x0c595e50(uVar2,0xc75dacd,7,cVar5);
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


