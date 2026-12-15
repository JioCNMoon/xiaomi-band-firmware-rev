// FUN_0c741bdc @ 0xc741bdc  (thumb)

/* WARNING: Possible PIC construction at 0x0c741c9c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c741db4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c741e52: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c741ed8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c741f7e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c741e56) */
/* WARNING: Removing unreachable block (ram,0x0c741e70) */
/* WARNING: Removing unreachable block (ram,0x0c741db8) */
/* WARNING: Removing unreachable block (ram,0x0c741ca0) */
/* WARNING: Removing unreachable block (ram,0x0c741f82) */
/* WARNING: Removing unreachable block (ram,0x0c741fa0) */
/* WARNING: Removing unreachable block (ram,0x0c741e8e) */
/* WARNING: Removing unreachable block (ram,0x0c741ee6) */
/* WARNING: Removing unreachable block (ram,0x0c741eb8) */
/* WARNING: Removing unreachable block (ram,0x0c741fc0) */
/* WARNING: Removing unreachable block (ram,0x0c741fd6) */
/* WARNING: Removing unreachable block (ram,0x0c741fc6) */
/* WARNING: Removing unreachable block (ram,0x0c741fdc) */
/* WARNING: Removing unreachable block (ram,0x0c741fcc) */
/* WARNING: Removing unreachable block (ram,0x0c741ec2) */
/* WARNING: Removing unreachable block (ram,0x0c741ec6) */
/* WARNING: Removing unreachable block (ram,0x0c741eec) */
/* WARNING: Removing unreachable block (ram,0x0c741edc) */
/* WARNING: Removing unreachable block (ram,0x0c741cb2) */
/* WARNING: Removing unreachable block (ram,0x0c741cc0) */
/* WARNING: Removing unreachable block (ram,0x0c741d24) */
/* WARNING: Removing unreachable block (ram,0x0c741df4) */
/* WARNING: Removing unreachable block (ram,0x0c741d6e) */
/* WARNING: Removing unreachable block (ram,0x0c741d82) */
/* WARNING: Removing unreachable block (ram,0x0c741ed0) */

void FUN_0c741bdc(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_130;
  undefined1 auStack_128 [254];
  undefined1 uStack_2a;
  
  iVar1 = func_0x0c597170();
  *(int *)(param_2 + 0x10) = iVar1;
  if (iVar1 != 0) {
    FUN_0c909364(iVar1,0x20119f44,0xff,0);
    uVar3 = *(undefined4 *)(param_2 + 0x10);
    uVar2 = FUN_0ca41974(0x2cc86b58);
    func_0x0c595c20(uVar3,uVar2);
    uStack_130 = CONCAT13(uStack_130._3_1_,0x470000);
    uStack_130 = CONCAT22(uStack_130._2_2_,0x88ff);
    func_0x0c5966a0(*(undefined4 *)(param_2 + 0x10),uStack_130,0);
    func_0x0c595b38(*(undefined4 *)(param_2 + 0x10),2,0);
    iVar1 = func_0x0c597170(param_1);
    *(int *)(param_2 + 0x14) = iVar1;
    if (iVar1 != 0) {
      FUN_0c909364(iVar1,0x20119f44,0xff,0);
      uVar3 = *(undefined4 *)(param_2 + 0x14);
      uVar2 = FUN_0ca41974(0x2cc86b6c);
      func_0x0c595c20(uVar3,uVar2);
      func_0x0c5966a0(*(undefined4 *)(param_2 + 0x14),0xffffff,0);
      func_0x0c595b38(*(undefined4 *)(param_2 + 0x14),2,0);
      if (*(char *)(param_2 + 0x20) == '\x01') {
        func_0x0c596e18(auStack_128,0,0xff);
        FUN_0c9081b0(auStack_128);
        uStack_2a = 0;
        iVar1 = func_0x0c597140(auStack_128,0x2cc1869c);
        if ((((iVar1 == 0) || (iVar1 = func_0x0c597140(auStack_128,0x2cc4411c), iVar1 == 0)) ||
            (iVar1 = func_0x0c597140(auStack_128,0x2cc44124), iVar1 == 0)) ||
           (iVar1 = func_0x0c597140(auStack_128,0x2cc4412c), iVar1 == 0)) {
          func_0x0c596248(*(undefined4 *)(param_2 + 0x10),0x58,0x20);
          func_0x0c596248(*(undefined4 *)(param_2 + 0x14),0x58,0x20);
        }
        else {
          iVar1 = func_0x0c597140(auStack_128,0x2cc44134);
          func_0x0c596248(*(undefined4 *)(param_2 + 0x10),0x58,0x20);
          func_0x0c596248(*(undefined4 *)(param_2 + 0x14),0x58,0x20);
          if (iVar1 != 0) {
            uVar3 = 4;
            uVar2 = *(undefined4 *)(param_2 + 0x10);
            goto SUB_0c597290;
          }
        }
        uVar3 = 0x78;
        uVar2 = *(undefined4 *)(param_2 + 0x10);
      }
      else {
        func_0x0c596248(*(undefined4 *)(param_2 + 0x10),0xa4,0x20);
        func_0x0c596248(*(undefined4 *)(param_2 + 0x14),0xa4,0x20);
        uVar3 = 4;
        uVar2 = *(undefined4 *)(param_2 + 0x10);
      }
SUB_0c597290:
      (*(code *)0x1c02afdd)(uVar2,1,uVar3,0x4a);
      return;
    }
  }
  return;
}


