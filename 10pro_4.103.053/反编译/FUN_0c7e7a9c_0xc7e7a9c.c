// FUN_0c7e7a9c @ 0xc7e7a9c  (thumb)

/* WARNING: Possible PIC construction at 0x0c7e7bce: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7e7bf0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7e79da: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7e7a20: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7e7ce2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7e7d04: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7e7ce6) */
/* WARNING: Removing unreachable block (ram,0x0c7e7a24) */
/* WARNING: Removing unreachable block (ram,0x0c7e79de) */
/* WARNING: Removing unreachable block (ram,0x0c7e7bf4) */
/* WARNING: Removing unreachable block (ram,0x0c7e7c42) */
/* WARNING: Removing unreachable block (ram,0x0c7e7c8e) */
/* WARNING: Removing unreachable block (ram,0x0c7e7ca0) */
/* WARNING: Removing unreachable block (ram,0x0c7e7c0e) */
/* WARNING: Removing unreachable block (ram,0x0c7e7bd2) */
/* WARNING: Removing unreachable block (ram,0x0c7e7d08) */
/* WARNING: Removing unreachable block (ram,0x0c7e797c) */
/* WARNING: Removing unreachable block (ram,0x0c7e798a) */
/* WARNING: Removing unreachable block (ram,0x0c7e7a08) */
/* WARNING: Removing unreachable block (ram,0x0c7e7a0c) */
/* WARNING: Removing unreachable block (ram,0x0c7e7a14) */
/* WARNING: Removing unreachable block (ram,0x0c7e7a1e) */
/* WARNING: Removing unreachable block (ram,0x0c7e79d4) */
/* WARNING: Removing unreachable block (ram,0x0c7e79f6) */
/* WARNING: Removing unreachable block (ram,0x0c7e7a18) */
/* WARNING: Removing unreachable block (ram,0x0c7e79fa) */
/* WARNING: Removing unreachable block (ram,0x0c7e79d8) */
/* WARNING: Removing unreachable block (ram,0x0c595c20) */

void FUN_0c7e7a9c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  uRam201122e4 = FUN_0ca41974(0x2cca4ad4);
  uRam201122d8 = FUN_0ca41974(0x2cca4af0);
  uRam201122dc = FUN_0ca41974(0x2cca4b08);
  uRam201122e0 = FUN_0ca41974(0x2cca4b24);
  uRam201122d0 = FUN_0ca41974(0x2cca4b3c);
  uRam201122d4 = FUN_0ca41974(0x2cc9dbf4);
  uVar2 = func_0x0c597210(param_1,0);
  uVar3 = FUN_0c77e064(param_1,uVar2);
  FUN_0c89e6e4(uVar3,uRam201122e4,1,0,0);
  func_0x0c595d88(uVar3,0x20,0);
  iVar4 = FUN_0c8f3078();
  uVar2 = uRam201122d0;
  if (iVar4 != 0) {
    uVar2 = FUN_0ca41974(0x2cca4b70);
  }
  iVar4 = iRam201122e8;
  uVar5 = FUN_0c5f6ed4(uVar3);
  iVar1 = iRam201122e8;
  *(undefined4 *)(iVar4 + 4) = uVar5;
  FUN_0c5f6f20(*(undefined4 *)(iVar1 + 4),0,uVar2,0,0,0,1);
  func_0x0c597290(*(undefined4 *)(iRam201122e8 + 4),2,0,0x38);
  iVar4 = FUN_0c8f3078();
  if (iVar4 == 0) {
    iVar4 = FUN_0c5f7a38(*(undefined4 *)(iRam201122e8 + 4));
    if (iVar4 != 0) {
      func_0x0c596cf0(iVar4,8);
      func_0x0c595e50(iVar4,0xc7e7885,7,0);
    }
    (**(code **)(*(int *)(iRam201122e8 + 0x14) + 0xc))
              (*(int *)(iRam201122e8 + 0x14),0xc7e77dd,*(undefined4 *)(iRam201122e8 + 4),0);
  }
  else {
    func_0x0c596708(*(undefined4 *)(iRam201122e8 + 4),0x99,0);
    func_0x0c596678(*(undefined4 *)(iRam201122e8 + 4),0x80);
    iVar4 = FUN_0c5f7a38(*(undefined4 *)(iRam201122e8 + 4));
    if (iVar4 != 0) {
      func_0x0c5964b8(iVar4,8);
    }
  }
  iVar4 = iRam201122e8;
  uVar2 = func_0x0c597170(uVar3);
  *(undefined4 *)(iVar4 + 0xc) = uVar2;
  uVar3 = *(undefined4 *)(iRam201122e8 + 0xc);
  uVar2 = FUN_0c909348(0x20119f5c);
  func_0x0c595d58(uVar3,uVar2,0);
  (*(code *)0x2c5bb5)(*(undefined4 *)(iRam201122e8 + 0xc),0x999999,0);
  return;
}


