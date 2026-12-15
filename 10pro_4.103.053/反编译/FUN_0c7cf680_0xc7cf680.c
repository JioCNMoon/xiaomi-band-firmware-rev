// FUN_0c7cf680 @ 0xc7cf680  (thumb)

/* WARNING: Possible PIC construction at 0x0c7cf698: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7cf6a8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7cf6b8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7cf6c8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7cf6e4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7cf6f4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7cf704: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7cf714: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7cf708) */
/* WARNING: Removing unreachable block (ram,0x0c7cf6f8) */
/* WARNING: Removing unreachable block (ram,0x0c7cf6e8) */
/* WARNING: Removing unreachable block (ram,0x0c7cf6cc) */
/* WARNING: Removing unreachable block (ram,0x0c7cf6bc) */
/* WARNING: Removing unreachable block (ram,0x0c7cf6ac) */
/* WARNING: Removing unreachable block (ram,0x0c7cf69c) */
/* WARNING: Removing unreachable block (ram,0x0c7cf718) */

void FUN_0c7cf680(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uStack_64;
  undefined4 auStack_60 [4];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 auStack_44 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 0) {
    uVar2 = func_0x0c597170(param_2);
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    uVar2 = func_0x0c597170(param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    uVar2 = func_0x0c597170(param_2);
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    uVar2 = func_0x0c597170(param_2);
    *(undefined4 *)(param_1 + 0x18) = uVar2;
    uVar2 = func_0x0c597170(param_2);
    *(undefined4 *)(param_1 + 0x1c) = uVar2;
    uVar2 = func_0x0c597170(param_2);
    *(undefined4 *)(param_1 + 0x20) = uVar2;
    uVar2 = func_0x0c597170(param_2);
    *(undefined4 *)(param_1 + 0x24) = uVar2;
    uVar2 = func_0x0c597170(param_2);
    *(undefined4 *)(param_1 + 0x28) = uVar2;
    uVar2 = func_0x0c597170(param_2);
    auStack_60[1] = *(undefined4 *)(param_1 + 0x10);
    auStack_60[0] = *(undefined4 *)(param_1 + 0xc);
    auStack_60[2] = *(undefined4 *)(param_1 + 0x14);
    auStack_60[3] = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x2c) = uVar2;
    uStack_50 = *(undefined4 *)(param_1 + 0x1c);
    uStack_4c = *(undefined4 *)(param_1 + 0x20);
    uStack_48 = *(undefined4 *)(param_1 + 0x24);
    auStack_44[0] = FUN_0ca41974(0x2cca0830);
    auStack_44[1] = FUN_0ca41974(0x2cca0840);
    auStack_44[2] = FUN_0ca41974(0x2cca0850);
    auStack_44[3] = FUN_0ca41974(0x2cca0860);
    uStack_34 = FUN_0ca41974(0x2cca0870);
    uStack_30 = FUN_0ca41974(0x2cca0880);
    uStack_2c = FUN_0ca41974(0x2cca0890);
    puVar6 = &uStack_64;
    puVar5 = &uStack_48;
    iVar1 = 0x10;
    do {
      puVar6 = puVar6 + 1;
      uVar3 = *puVar6;
      func_0x0c596248(uVar3,0x26,0x1b);
      uVar2 = FUN_0c909348(0x20119f2c);
      func_0x0c595d58(uVar3,uVar2,0);
      func_0x0c5966a0(uVar3,0x666666,0);
      puVar5 = puVar5 + 1;
      func_0x0c595c20(uVar3,*puVar5);
      func_0x0c595b38(uVar3,2,0);
      iVar4 = iVar1 + 0x26;
      func_0x0c597290(uVar3,1,iVar1,0x10a);
      iVar1 = iVar4;
    } while (iVar4 != 0x11a);
    func_0x0c596248(*(undefined4 *)(param_1 + 0x2c),0x200007d1,0x1b);
    func_0x0c5966a0(*(undefined4 *)(param_1 + 0x2c),0x666666,0);
    uVar3 = *(undefined4 *)(param_1 + 0x2c);
    uVar2 = FUN_0c909348(0x20119f2c);
    func_0x0c595d58(uVar3,uVar2,0);
    func_0x0c597290(*(undefined4 *)(param_1 + 0x2c),1,0x11a,0xa5);
    func_0x0c596248(*(undefined4 *)(param_1 + 0x28),0x200007d1,0x1b);
    uStack_64 = CONCAT13(uStack_64._3_1_,0x666666);
    func_0x0c5966a0(*(undefined4 *)(param_1 + 0x28),uStack_64,0);
    uVar3 = *(undefined4 *)(param_1 + 0x28);
    uVar2 = FUN_0c909348(0x20119f2c);
    func_0x0c595d58(uVar3,uVar2,0);
    func_0x0c597290(*(undefined4 *)(param_1 + 0x28),1,0x11a,0x62);
    iVar1 = *(int *)(param_1 + 0xc);
  }
  if (*(short *)(param_1 + 0x66) == 0) {
    (*(code *)0x1c029299)(iVar1,1);
    return;
  }
  (*(code *)0x1c029345)();
  return;
}


