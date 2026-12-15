// FUN_0c7d2c20 @ 0xc7d2c20  (thumb)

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
/* WARNING: Removing unreachable block (ram,0x0c7d27a4) */

void FUN_0c7d2c20(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short *psVar5;
  
  iVar2 = iRam20112104;
  if (iRam20112104 == 0) {
    return;
  }
  uVar3 = func_0x0c595db0(param_2);
  iVar1 = iRam20112104;
  *(undefined4 *)(iVar2 + 0x4c) = uVar3;
  if (*(char *)(iVar1 + 0x50) == '\0') {
    return;
  }
  if (*(int *)(iVar1 + 4) == 0) {
    return;
  }
  if (iRam20112104 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc91f4c,0x2cde6984);
    return;
  }
  psVar5 = *(short **)(iRam20112104 + 0x4c);
  if (psVar5 == (short *)0x0) {
    FUN_0ca4ef40(3,0,0x2cca1454,0x2cc91f4c,0x2cde6984);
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
              uVar3 = FUN_0ca41974(0x2cca0d50);
              func_0x0c595c20(uVar4,uVar3);
              uVar4 = *(undefined4 *)(iRam20112104 + 0x14);
              uVar3 = FUN_0ca41974(0x2cca0d70);
              FUN_0c8755f8(uVar4,uVar3);
              func_0x0c5974f0(*(undefined4 *)(iRam20112104 + 0x10));
              iVar2 = func_0x0c596fa0(*(undefined4 *)(iRam20112104 + 0x10));
              iVar2 = iVar2 + 0x60;
              if (0x14b < iVar2) {
                iVar2 = 0x14c;
              }
              func_0x0c597290(*(undefined4 *)(iRam20112104 + 0xc),2,0,0x14c - iVar2 >> 1);
              func_0x0c596ac8(*(undefined4 *)(iRam20112104 + 0x10),
                              *(undefined4 *)(iRam20112104 + 0xc),0xe,0,8);
              func_0x0c5964b8(*(undefined4 *)(iRam20112104 + 8),1);
              func_0x0c5964b8(*(undefined4 *)(iRam20112104 + 0xc),1);
              func_0x0c5964b8(*(undefined4 *)(iRam20112104 + 0x10),1);
              func_0x0c5964b8(*(undefined4 *)(iRam20112104 + 0x14),1);
              uVar3 = *(undefined4 *)(iRam20112104 + 0x18);
            }
            else {
              uVar3 = *(undefined4 *)(iRam20112104 + 8);
            }
            (*(code *)0x1c029299)(uVar3,1);
            return;
          }
        }
      }
    }
    FUN_0ca4ef40(3,0,0x2cca1548,0x2cc91f4c,0x2cde6984);
  }
  return;
}


