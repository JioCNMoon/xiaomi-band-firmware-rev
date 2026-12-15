// FUN_0c638008 @ 0xc638008  (thumb)

/* WARNING: Possible PIC construction at 0x0c63742e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6374a0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c637466: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c637c3e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c63746a) */
/* WARNING: Removing unreachable block (ram,0x0c6374a4) */
/* WARNING: Removing unreachable block (ram,0x0c6374b8) */
/* WARNING: Removing unreachable block (ram,0x0c63749a) */
/* WARNING: Removing unreachable block (ram,0x0c6374c0) */
/* WARNING: Removing unreachable block (ram,0x0c637432) */
/* WARNING: Removing unreachable block (ram,0x0c637456) */
/* WARNING: Removing unreachable block (ram,0x0c637c42) */
/* WARNING: Removing unreachable block (ram,0x0c637c4e) */
/* WARNING: Removing unreachable block (ram,0x0c637d66) */
/* WARNING: Removing unreachable block (ram,0x0c637424) */
/* WARNING: Removing unreachable block (ram,0x0c63742e) */
/* WARNING: Removing unreachable block (ram,0x0c637bdc) */
/* WARNING: Removing unreachable block (ram,0x0c637c8c) */
/* WARNING: Removing unreachable block (ram,0x0c637c94) */
/* WARNING: Removing unreachable block (ram,0x0c637d00) */
/* WARNING: Removing unreachable block (ram,0x0c637d08) */
/* WARNING: Removing unreachable block (ram,0x0c6374a0) */

void FUN_0c638008(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_1c0 [328];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8);
  iVar2 = FUN_0c633804();
  if (iVar2 == 0) {
    uStack_78 = 0x2cdc8b54;
    FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc4e0d8);
    return;
  }
  iVar2 = FUN_0c62ed84();
  if (iVar2 == 0) {
    uStack_78 = 0x2cdc8b54;
    FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8);
    return;
  }
  uStack_6c = *(undefined4 *)(iVar2 + 0x120);
  uStack_70 = *(undefined4 *)(iVar2 + 0x118);
  uStack_74 = 0;
  uStack_78 = 0x2cdc8b54;
  FUN_0ca4ef40(6,0,0x2cc50f74,0x2cc4e0d8);
  iVar3 = FUN_0c62edec();
  if (iVar3 != 7) {
    uStack_78 = 0x2cdc8b54;
    FUN_0ca4ef40(4,0,0x2cc50e24,0x2cc4e0d8);
    return;
  }
  if (*(int *)(iVar2 + 0x120) < 0) {
    if (cRam200d9b80 != '\0') {
      cRam200d9b80 = '\0';
    }
    if (*(int *)(iVar2 + 0x120) + 1U < 2) {
      if (*(int *)(iVar2 + 0x11c) != 1) {
        FUN_0ca4ef40(6,0,0x2cc50dcc,0x2cc4e0d8);
        func_0x0c596cf0(uRam200d9b48,1);
        func_0x0c596cf0(uRam200d9b4c,1);
        func_0x0c596cf0(uRam200d9b40,1);
        func_0x0c596cf0(uRam200d9b44,1);
        (*(code *)0x1c029345)(uRam200d9b48,1);
        return;
      }
      *(undefined4 *)(iVar2 + 0x11c) = 0;
      FUN_0c6373e4(3);
      cRam200d9b80 = 1;
      FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc8ab8);
      iVar2 = FUN_0c8a9a38(0x53000e);
      if (iVar2 == 0) {
        FUN_0ca4ef40(6,0,0x2cc50c48,0x2cc4e0d8,0x2cdc8ab8);
        func_0x0c596e18(auStack_1c0,0,0x1b0);
        FUN_0c8a99ac(auStack_1c0,0x53000e);
        FUN_0c8a993c(auStack_1c0,2);
        FUN_0c8a9284(auStack_1c0,1);
        FUN_0c8a929c(auStack_1c0,1);
        FUN_0c8a92b4(auStack_1c0,1);
        FUN_0c8a92cc(auStack_1c0,1);
        FUN_0c8a9264(auStack_1c0,0xffffffff);
        FUN_0c8a9274(auStack_1c0,0x3d);
        FUN_0c8a9968(auStack_1c0,0x2cc50c68,1);
        FUN_0c8a91dc(auStack_1c0,0xc636819);
        FUN_0c8a91ec(auStack_1c0,0xc636af5);
        FUN_0c8a915c(auStack_1c0,0xc636aa1);
        FUN_0c8a9194(auStack_1c0,1);
        FUN_0c8a9314(auStack_1c0);
      }
      else {
        FUN_0ca4ef40(6,0,0x2cc50bfc,0x2cc4e0d8,0x2cdc8ab8);
        FUN_0c8a982c(iVar2);
        if (iRam20106748 != 0) {
          FUN_0ca4ef40(6,0,0x2cc50c20,0x2cc4e0d8,0x2cdc8ab8);
          iVar2 = iRam20106748;
          uVar1 = FUN_0ca41974(0x2cc50b00);
          (*(code *)0x1c075625)(iVar2,uVar1);
          return;
        }
      }
      return;
    }
    FUN_0c6373e4(2);
    uVar1 = uRam200d9b50;
    uVar5 = *(undefined4 *)(iRam200d9b54 + 0x34);
    uVar4 = FUN_0ca41974(0x2cc50fbc);
    uVar5 = func_0x0c5971a8(uVar5);
  }
  else {
    func_0x0c5971e8(uRam200d9b3c);
    uVar4 = 0x2cc8e008;
    uVar5 = *(undefined4 *)(iVar2 + 0x120);
    uVar1 = uRam200d9b40;
  }
  (*(code *)0x1c0756b1)(uVar1,uVar4,uVar5);
  return;
}


