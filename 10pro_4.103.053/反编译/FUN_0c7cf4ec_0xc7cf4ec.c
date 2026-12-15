// FUN_0c7cf4ec @ 0xc7cf4ec  (thumb)

/* WARNING: Possible PIC construction at 0x0c7cf518: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7cf534: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7cf51c) */
/* WARNING: Removing unreachable block (ram,0x0c7cf538) */

void FUN_0c7cf4ec(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x48) == 0) {
    uVar2 = func_0x0c5965a8(param_2);
    *(undefined4 *)(param_1 + 0x48) = uVar2;
    func_0x0c5963e8(uVar2,0x2cca07d4);
    func_0x0c597290(*(undefined4 *)(param_1 + 0x48),2,0,0x9b);
  }
  if (*(int *)(param_1 + 0x38) == 0) {
    iVar1 = FUN_0c89d658(param_2);
    *(int *)(param_1 + 0x38) = iVar1;
    if (iVar1 == 0) {
      return;
    }
    func_0x0c5964c0(iVar1,0x144);
    uVar3 = *(undefined4 *)(param_1 + 0x38);
    uVar2 = FUN_0c909348(0x20119ec0);
    func_0x0c595d58(uVar3,uVar2,0);
    func_0x0c595b38(*(undefined4 *)(param_1 + 0x38),2,0);
    uStack_20 = CONCAT13(uStack_20._3_1_,0x990000);
    uStack_20 = CONCAT22(uStack_20._2_2_,0x9999);
    func_0x0c5966a0(*(undefined4 *)(param_1 + 0x38),uStack_20,0);
    uVar3 = *(undefined4 *)(param_1 + 0x38);
    uVar2 = FUN_0ca41974(0x2cca0800);
    func_0x0c595c20(uVar3,uVar2);
    FUN_0c89d674(*(undefined4 *)(param_1 + 0x38));
    func_0x0c597290(*(undefined4 *)(param_1 + 0x38),2,0,0xf6);
    func_0x0c596ca0(*(undefined4 *)(param_1 + 0x38),0);
    func_0x0c5974f0(*(undefined4 *)(param_1 + 0x38));
    iVar1 = func_0x0c596fa0(*(undefined4 *)(param_1 + 0x38));
    if (0x54 < iVar1) {
      func_0x0c596ca0(*(undefined4 *)(param_1 + 0x38),3);
    }
  }
  if (*(int *)(param_1 + 0x40) == 0) {
    uVar2 = FUN_0c8753e0(param_2);
    *(undefined4 *)(param_1 + 0x40) = uVar2;
    func_0x0c596248(uVar2,0x144,0x58);
    uVar3 = *(undefined4 *)(param_1 + 0x40);
    uVar2 = FUN_0ca41974(0x2cca081c);
    FUN_0c8755f8(uVar3,uVar2);
    uVar3 = *(undefined4 *)(param_1 + 0x40);
    uVar2 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(uVar3,uVar2,0);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x220000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x2222);
    func_0x0c5964d0(*(undefined4 *)(param_1 + 0x40),uStack_1c,0);
    func_0x0c595e50(*(undefined4 *)(param_1 + 0x40),&UNK_0c7cf9dd,7,0);
    func_0x0c597290(*(undefined4 *)(param_1 + 0x40),5,0,0xfffffffc);
  }
  if (*(short *)(param_1 + 0x66) == 0) {
    (*(code *)0x1c029345)(*(undefined4 *)(param_1 + 0x48),1);
    return;
  }
  (*(code *)0x1c029299)();
  return;
}


