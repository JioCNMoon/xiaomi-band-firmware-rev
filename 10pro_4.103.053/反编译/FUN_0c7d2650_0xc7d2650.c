// FUN_0c7d2650 @ 0xc7d2650  (thumb)

/* WARNING: Possible PIC construction at 0x0c7d26e2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7d26f6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7d2744: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7d2b7c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7d2b9e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7d2814: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7d2ba2) */
/* WARNING: Removing unreachable block (ram,0x0c7d2ba6) */
/* WARNING: Removing unreachable block (ram,0x0c7d2b80) */
/* WARNING: Removing unreachable block (ram,0x0c7d26fa) */
/* WARNING: Removing unreachable block (ram,0x0c7d2714) */
/* WARNING: Removing unreachable block (ram,0x0c7d2768) */
/* WARNING: Removing unreachable block (ram,0x0c7d2748) */
/* WARNING: Removing unreachable block (ram,0x0c7d274e) */
/* WARNING: Removing unreachable block (ram,0x0c7d272c) */
/* WARNING: Removing unreachable block (ram,0x0c7d26e6) */
/* WARNING: Removing unreachable block (ram,0x0c7d2818) */
/* WARNING: Removing unreachable block (ram,0x0c7d2910) */
/* WARNING: Removing unreachable block (ram,0x0c7d29f4) */

void FUN_0c7d2650(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  short *psVar5;
  
  iVar3 = iRam20112104;
  if (iRam20112104 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc91f4c,0x2cde6984);
    return;
  }
  psVar5 = *(short **)(iRam20112104 + 0x4c);
  if (psVar5 == (short *)0x0) {
    FUN_0ca4ef40(3,0,0x2cca1454,0x2cc91f4c,0x2cde6984);
    return;
  }
  if (param_2 == 0) {
    uVar2 = func_0x0c595bb0();
    iVar1 = iRam20112104;
    *(undefined4 *)(iVar3 + 8) = uVar2;
    uVar2 = *(undefined4 *)(iVar1 + 8);
    func_0x0c5975c0(uVar2,0,0);
    func_0x0c595bc8(uVar2,0,0);
    func_0x0c596568(uVar2,0,0);
    func_0x0c595d88(uVar2,0,0);
    func_0x0c597208(*(undefined4 *)(iRam20112104 + 8),0,0);
    func_0x0c596248(*(undefined4 *)(iRam20112104 + 8),0x14a,0x1a8);
    func_0x0c597290(*(undefined4 *)(iRam20112104 + 8),2,0,0x38);
    func_0x0c596f60(*(undefined4 *)(iRam20112104 + 8),0,0);
    uVar4 = 0x10;
    uVar2 = *(undefined4 *)(iRam20112104 + 8);
SUB_0c596cf0:
    (*(code *)0x1c029299)(uVar2,uVar4);
    return;
  }
  if ((((*(int *)(iRam20112104 + 0xc) == 0) || (*(int *)(iRam20112104 + 0x10) == 0)) ||
      (*(int *)(iRam20112104 + 0x14) == 0)) || (*(int *)(iRam20112104 + 0x48) == 0)) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc91f4c,0x2cde6984);
    return;
  }
  if (*(int *)(iRam20112104 + 0x28) == 0) {
LAB_0c7d2bdc:
    FUN_0ca4ef40(3,0,0x2cca1530,0x2cc91f4c,0x2cde6984);
  }
  else {
    if (*(int *)(iRam20112104 + 0x18) != 0) {
      if (*(int *)(iRam20112104 + 0x2c) == 0) goto LAB_0c7d2bdc;
      if (*(int *)(iRam20112104 + 0x1c) != 0) {
        if (*(int *)(iRam20112104 + 0x30) == 0) goto LAB_0c7d2bdc;
        if (*(int *)(iRam20112104 + 0x20) != 0) {
          if (*(int *)(iRam20112104 + 0x34) == 0) goto LAB_0c7d2bdc;
          if (*(int *)(iRam20112104 + 0x24) != 0) {
            if (((*psVar5 == 0) && (psVar5[1] == 0)) && ((psVar5[2] == 0 && (psVar5[3] == 0)))) {
              func_0x0c595d88(*(int *)(iRam20112104 + 0x10),0,0);
              uVar4 = *(undefined4 *)(iRam20112104 + 0x10);
              uVar2 = FUN_0ca41974(0x2cca0d50);
              func_0x0c595c20(uVar4,uVar2);
              uVar4 = *(undefined4 *)(iRam20112104 + 0x14);
              uVar2 = FUN_0ca41974(0x2cca0d70);
              FUN_0c8755f8(uVar4,uVar2);
              func_0x0c5974f0(*(undefined4 *)(iRam20112104 + 0x10));
              iVar3 = func_0x0c596fa0(*(undefined4 *)(iRam20112104 + 0x10));
              iVar3 = iVar3 + 0x60;
              if (0x14b < iVar3) {
                iVar3 = 0x14c;
              }
              func_0x0c597290(*(undefined4 *)(iRam20112104 + 0xc),2,0,0x14c - iVar3 >> 1);
              func_0x0c596ac8(*(undefined4 *)(iRam20112104 + 0x10),
                              *(undefined4 *)(iRam20112104 + 0xc),0xe,0,8);
              func_0x0c5964b8(*(undefined4 *)(iRam20112104 + 8),1);
              func_0x0c5964b8(*(undefined4 *)(iRam20112104 + 0xc),1);
              func_0x0c5964b8(*(undefined4 *)(iRam20112104 + 0x10),1);
              func_0x0c5964b8(*(undefined4 *)(iRam20112104 + 0x14),1);
              uVar2 = *(undefined4 *)(iRam20112104 + 0x18);
              uVar4 = 1;
            }
            else {
              uVar4 = 1;
              uVar2 = *(undefined4 *)(iRam20112104 + 8);
            }
            goto SUB_0c596cf0;
          }
        }
      }
    }
    FUN_0ca4ef40(3,0,0x2cca1548,0x2cc91f4c,0x2cde6984);
  }
  return;
}


