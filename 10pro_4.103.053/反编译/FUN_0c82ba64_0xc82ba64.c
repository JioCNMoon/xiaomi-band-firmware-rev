// FUN_0c82ba64 @ 0xc82ba64  (thumb)

/* WARNING: Possible PIC construction at 0x0c82bb56: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c82bbca: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c82bb5a) */
/* WARNING: Removing unreachable block (ram,0x0c82bbce) */
/* WARNING: Removing unreachable block (ram,0x0c82bba6) */

void FUN_0c82ba64(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_24;
  
  FUN_0ca4ef40(6,0,0x2ccb2004,0x2ccb1358,0x2cded038);
  if (param_2 != 0) {
    uRam20115754 = FUN_0c827008();
    uVar1 = FUN_0c8753e0(param_2);
    func_0x0c596248(uVar1,0x148,0x58);
    uStack_24 = CONCAT13(uStack_24._3_1_,0x1f0000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0x1f1f);
    func_0x0c5964d0(uVar1,uStack_24,0);
    func_0x0c596f60(uVar1,0xff,0);
    uVar2 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(uVar1,uVar2,0);
    func_0x0c597290(uVar1,2,0,0x184);
    iVar3 = param_3;
    if (param_3 != 0) {
      iVar3 = 1;
    }
    func_0x0c595e50(uVar1,0xc82b9f1,7,iVar3);
    uVar1 = func_0x0c597170(uVar1);
    FUN_0c909364(uVar1,0x20119f74,0xff,0);
    func_0x0c595b38(uVar1,2,0);
    func_0x0c596ca0(uVar1,3);
    func_0x0c597290(uVar1,9,0);
    if (param_3 == 0) {
      uVar1 = func_0x0c597170(param_2);
      uVar2 = FUN_0ca41974(0x2ccb2080);
    }
    else {
      uVar1 = func_0x0c5965a8();
      func_0x0c5963e8(uVar1,0x2ccb2028);
      func_0x0c596248(uVar1,0x70);
      func_0x0c597290(uVar1,2,0,0x36);
      uVar1 = func_0x0c597170(param_2);
      uVar2 = FUN_0ca41974(0x2ccb2054);
    }
    (*(code *)0x1c075625)(uVar1,uVar2);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded038,0x2ccd9bf8);
  return;
}


