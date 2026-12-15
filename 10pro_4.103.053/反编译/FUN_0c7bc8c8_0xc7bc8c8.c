// FUN_0c7bc8c8 @ 0xc7bc8c8  (thumb)

/* WARNING: Possible PIC construction at 0x0c7bc96a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7bc9be: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7bcb38: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7bcb72: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7bcb3c) */
/* WARNING: Removing unreachable block (ram,0x0c7bcc14) */
/* WARNING: Removing unreachable block (ram,0x0c7bcc24) */
/* WARNING: Removing unreachable block (ram,0x0c7bcb4a) */
/* WARNING: Removing unreachable block (ram,0x0c7bcb5a) */
/* WARNING: Removing unreachable block (ram,0x0c7bcb64) */
/* WARNING: Removing unreachable block (ram,0x0c7bc9c2) */
/* WARNING: Removing unreachable block (ram,0x0c7bcaa6) */
/* WARNING: Removing unreachable block (ram,0x0c7bcab4) */
/* WARNING: Removing unreachable block (ram,0x0c7bc9d0) */
/* WARNING: Removing unreachable block (ram,0x0c7bcc8c) */
/* WARNING: Removing unreachable block (ram,0x0c7bcc96) */
/* WARNING: Removing unreachable block (ram,0x0c7bc9e0) */
/* WARNING: Removing unreachable block (ram,0x0c7bcd72) */
/* WARNING: Removing unreachable block (ram,0x0c7bcdba) */
/* WARNING: Removing unreachable block (ram,0x0c7bc9f6) */
/* WARNING: Removing unreachable block (ram,0x0c7bcbd6) */
/* WARNING: Removing unreachable block (ram,0x0c7bc9fe) */
/* WARNING: Removing unreachable block (ram,0x0c7bcb92) */
/* WARNING: Removing unreachable block (ram,0x0c7bca06) */
/* WARNING: Removing unreachable block (ram,0x0c7bca44) */
/* WARNING: Removing unreachable block (ram,0x0c7bca4e) */
/* WARNING: Removing unreachable block (ram,0x0c7bca56) */
/* WARNING: Removing unreachable block (ram,0x0c7bcc9e) */
/* WARNING: Removing unreachable block (ram,0x0c7bca68) */
/* WARNING: Removing unreachable block (ram,0x0c7bcdbc) */
/* WARNING: Removing unreachable block (ram,0x0c7bca76) */
/* WARNING: Removing unreachable block (ram,0x0c7bca7e) */
/* WARNING: Removing unreachable block (ram,0x0c7bcd60) */
/* WARNING: Removing unreachable block (ram,0x0c7bca94) */
/* WARNING: Removing unreachable block (ram,0x0c597290) */
/* WARNING: Removing unreachable block (ram,0x0c7bc96e) */
/* WARNING: Removing unreachable block (ram,0x0c7bcb76) */
/* WARNING: Removing unreachable block (ram,0x0c7bc98a) */
/* WARNING: Removing unreachable block (ram,0x0c7bcb20) */
/* WARNING: Removing unreachable block (ram,0x0c7bcc2e) */
/* WARNING: Removing unreachable block (ram,0x0c7bcb2c) */
/* WARNING: Removing unreachable block (ram,0x0c7bc9a6) */
/* WARNING: Removing unreachable block (ram,0x0c7bcabe) */
/* WARNING: Removing unreachable block (ram,0x0c7bc9b2) */

void FUN_0c7bc8c8(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uStack_58;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  uVar2 = func_0x0c597210(param_1,1);
  uVar3 = func_0x0c597210(param_1,2);
  uVar4 = func_0x0c597210(param_1,3);
  uVar5 = func_0x0c597210(param_1,4);
  func_0x0c597210(param_1,5);
  uVar6 = func_0x0c597210(param_1,6);
  uVar7 = func_0x0c597210(param_1,7);
  uVar8 = func_0x0c597210(param_1,8);
  uVar9 = func_0x0c597210(param_1,9);
  func_0x0c5964b8(uVar2,1);
  func_0x0c5964b8(uVar9,1);
  func_0x0c5964b8(uVar3,1);
  func_0x0c5964b8(uVar8,1);
  if (param_2 != 0) {
    if (*(char *)(param_2 + 0x99) == '\x01') {
      func_0x0c5964b8(uVar6,1);
    }
    else {
      func_0x0c5964b8(uVar7,1);
      uVar7 = uVar6;
    }
    (*(code *)0x1c029299)(uVar7,1);
    return;
  }
  func_0x0c5964b8(uVar6,1);
  uVar1 = (uint)uStack_58 >> 0x10;
  uStack_58 = CONCAT22((ushort)uVar1 & 0xff00,0x88ff);
  func_0x0c5966a0(uVar8,uStack_58,0);
  func_0x0c5964b8(uVar4,1);
  uVar7 = FUN_0ca41974(0x2cc9c6cc);
  func_0x0c595c20(uVar2,uVar7);
  func_0x0c5964b8(uVar5,1);
  iStack_3c = param_2;
  iStack_38 = param_2;
  iStack_34 = param_2;
  iStack_30 = param_2;
  iStack_2c = param_2;
  FUN_0ca46938(&iStack_3c,0x14,0x2cd11430);
  iVar10 = func_0x0c597210(uVar9,0);
  if (iVar10 == 0) {
    FUN_0c7ee738(uVar9);
  }
  else {
    func_0x0c595c20(iVar10,&iStack_3c);
    FUN_0c7ee738(uVar9);
  }
  return;
}


