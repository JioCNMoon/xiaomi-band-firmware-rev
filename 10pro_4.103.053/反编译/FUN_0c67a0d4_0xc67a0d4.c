// FUN_0c67a0d4 @ 0xc67a0d4  (thumb)

/* WARNING: Possible PIC construction at 0x0c67a184: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c67a75e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c67a77a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c67a45a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c67a566: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c67a5c6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c67a640: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c67a6bc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c67a644) */
/* WARNING: Removing unreachable block (ram,0x0c67a5ca) */
/* WARNING: Removing unreachable block (ram,0x0c67a56a) */
/* WARNING: Removing unreachable block (ram,0x0c67a45e) */
/* WARNING: Removing unreachable block (ram,0x0c67a77e) */
/* WARNING: Removing unreachable block (ram,0x0c67a762) */
/* WARNING: Removing unreachable block (ram,0x0c67a188) */
/* WARNING: Removing unreachable block (ram,0x0c67a754) */
/* WARNING: Removing unreachable block (ram,0x0c67a6c0) */
/* WARNING: Removing unreachable block (ram,0x0c67a5da) */
/* WARNING: Removing unreachable block (ram,0x0c595b38) */
/* WARNING: Removing unreachable block (ram,0x0c67a702) */

void FUN_0c67a0d4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  FUN_0ca4ef40(6,0,0x2cc5e814,0x2cc5eb3c,0x2cdcd280);
  if ((piRam20107c20 == (int *)0x0) &&
     (piRam20107c20 = (int *)func_0x0c596910(0x14), piRam20107c20 == (int *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc5d000,0x2cc5eb3c,0x2cdcd280);
    return;
  }
  piVar1 = piRam20107c20;
  *(char *)(piRam20107c20 + 3) = (char)param_3;
  if (param_3 == 1) {
    iVar3 = func_0x0c596910(0x50);
    piVar2 = piRam20107c20;
    piVar1[1] = iVar3;
    puVar5 = (undefined4 *)piVar2[1];
    if (puVar5 != (undefined4 *)0x0) {
      uVar4 = FUN_0ca41974(0x2cc5e8cc);
      uVar4 = FUN_0c5f96d8(param_2,uVar4,1,0,0);
      *puVar5 = uVar4;
      FUN_0c5f9860(uVar4,0xffffff);
      uVar4 = FUN_0c89e6c8(param_2);
      func_0x0c596248(uVar4,0x150,0x1a8);
      func_0x0c595d88(uVar4,0x20,0);
SUB_0c597290:
      (*(code *)0x1c02afdd)(uVar4,2,0,0x38);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc5e8a8,0x2cc5eb3c,0x2cdcd254);
  }
  else if (param_3 == 2) {
    iVar3 = func_0x0c596910(8);
    piVar2 = piRam20107c20;
    piVar1[2] = iVar3;
    if (piVar2[2] != 0) {
      uVar4 = FUN_0ca41974(0x2cc5e924);
      puVar5 = (undefined4 *)piRam20107c20[2];
      uVar4 = FUN_0c5f96d8(param_2,uVar4,1,0,0);
      piVar1 = piRam20107c20;
      *puVar5 = uVar4;
      FUN_0c5f9860(*(undefined4 *)piVar1[2],0xffffff);
      uVar4 = FUN_0c89e6c8(param_2);
      func_0x0c596248(uVar4,0x150,0x1a8);
      func_0x0c595d88(uVar4,0x20,0);
      goto SUB_0c597290;
    }
    FUN_0ca4ef40(3,0,0x2cc5e904,0x2cc5eb3c,0x2cdcd240);
  }
  else if (param_3 == 0) {
    iVar3 = func_0x0c596910(0x14);
    piVar2 = piRam20107c20;
    *piVar1 = iVar3;
    if (*piVar2 != 0) {
      uVar4 = FUN_0ca41974(0x2cc5e140);
      puVar5 = (undefined4 *)*piRam20107c20;
      uVar4 = FUN_0c5f96d8(param_2,uVar4,1,0,0);
      piVar1 = piRam20107c20;
      *puVar5 = uVar4;
      FUN_0c5f9860(*(undefined4 *)*piVar1,0xffffff);
      uVar4 = FUN_0c89e6c8(param_2);
      func_0x0c596248(uVar4,0x150,0x1a8);
      func_0x0c595d88(uVar4,0x20,0);
      goto SUB_0c597290;
    }
    FUN_0ca4ef40(3,0,0x2cc5e840,0x2cc5eb3c,0x2cdcd26c);
  }
  return;
}


