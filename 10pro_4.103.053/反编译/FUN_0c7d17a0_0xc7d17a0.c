// FUN_0c7d17a0 @ 0xc7d17a0  (thumb)

/* WARNING: Possible PIC construction at 0x0c7d0f9c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7d0fb0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7d1364: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7d1378: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7d10e6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7d137c) */
/* WARNING: Removing unreachable block (ram,0x0c7d1368) */
/* WARNING: Removing unreachable block (ram,0x0c7d0fb4) */
/* WARNING: Removing unreachable block (ram,0x0c7d15ba) */
/* WARNING: Removing unreachable block (ram,0x0c7d104a) */
/* WARNING: Removing unreachable block (ram,0x0c7d13ac) */
/* WARNING: Removing unreachable block (ram,0x0c7d151a) */
/* WARNING: Removing unreachable block (ram,0x0c7d1574) */
/* WARNING: Removing unreachable block (ram,0x0c7d158c) */
/* WARNING: Removing unreachable block (ram,0x0c7d13c0) */
/* WARNING: Removing unreachable block (ram,0x0c7d15b6) */
/* WARNING: Removing unreachable block (ram,0x0c7d1452) */
/* WARNING: Removing unreachable block (ram,0x0c7d1454) */
/* WARNING: Removing unreachable block (ram,0x0c7d14ba) */
/* WARNING: Removing unreachable block (ram,0x0c7d14bc) */
/* WARNING: Removing unreachable block (ram,0x0c7d150a) */
/* WARNING: Removing unreachable block (ram,0x0c7d0fa0) */
/* WARNING: Removing unreachable block (ram,0x0c7d10ea) */
/* WARNING: Removing unreachable block (ram,0x0c7d15a4) */
/* WARNING: Removing unreachable block (ram,0x0c7d1150) */
/* WARNING: Recovered jumptable eliminated as dead code */
/* WARNING: Removing unreachable block (ram,0x0c7d0f44) */
/* WARNING: Removing unreachable block (ram,0x0c7d0f4c) */
/* WARNING: Removing unreachable block (ram,0x0c7d0f54) */
/* WARNING: Removing unreachable block (ram,0x0c7d0f5a) */
/* WARNING: Removing unreachable block (ram,0x0c7d0f60) */
/* WARNING: Removing unreachable block (ram,0x0c7d0f66) */
/* WARNING: Removing unreachable block (ram,0x0c7d0f6c) */
/* WARNING: Removing unreachable block (ram,0x0c7d0f72) */
/* WARNING: Removing unreachable block (ram,0x0c7d0f78) */
/* WARNING: Removing unreachable block (ram,0x0c7d1056) */
/* WARNING: Removing unreachable block (ram,0x0c7d0f7e) */
/* WARNING: Removing unreachable block (ram,0x0c7d0f88) */
/* WARNING: Removing unreachable block (ram,0x0c7d1224) */
/* WARNING: Removing unreachable block (ram,0x0c7d12a4) */
/* WARNING: Removing unreachable block (ram,0x0c7d12a8) */
/* WARNING: Removing unreachable block (ram,0x0c7d0f98) */

void FUN_0c7d17a0(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  FUN_0ca4ef40(6,0,0x2cca0ea8,0x2cc91f4c,0x2cde68b4);
  if (cRam2011219c == '\0') {
    return;
  }
  if ((piRam201120fc == (int *)0x0) &&
     (piRam201120fc = (int *)func_0x0c596910(0x50), piRam201120fc == (int *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cca0e58,0x2cc91f4c,0x2cde6884);
    return;
  }
  piVar2 = piRam201120fc;
  iVar3 = FUN_0c7d5410();
  piVar1 = piRam201120fc;
  *piVar2 = iVar3;
  if (*piVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cca01f8,0x2cc91f4c,0x2cde6884);
    if (piRam201120fc != (int *)0x0) {
      func_0x0c596b38();
    }
    piRam201120fc = (int *)0x0;
    return;
  }
  iVar3 = FUN_0c7d5428(param_1);
  piVar2 = piRam201120fc;
  piVar1[1] = iVar3;
  *(undefined1 *)((int)piVar2 + 0x4d) = 1;
  iVar3 = (**(code **)(*piVar2 + 0x5c))(*piVar2,&UNK_0c7d1869,piVar2[1],0);
  piVar1 = piRam201120fc;
  piVar2[0xd] = iVar3;
  iVar3 = (**(code **)(*piVar1 + 0x60))(*piVar1,0xc7d15fd,piVar1[1],0);
  piVar2 = piRam201120fc;
  piVar1[0xe] = iVar3;
  iVar3 = (**(code **)(*piVar2 + 0x50))(*piVar2,&UNK_0c7d1825,piVar2[1],0);
  piVar1 = piRam201120fc;
  piVar2[0xf] = iVar3;
  iVar3 = (**(code **)(*piVar1 + 0x30))(*piVar1,&UNK_0c7d17e5,piVar1[1],0);
  piVar2 = piRam201120fc;
  piVar1[0xc] = iVar3;
  uVar4 = FUN_0c7d0da8(piVar2[1],0);
  uVar5 = FUN_0ca41974(0x2cca0e88);
  uVar5 = FUN_0c5f96d8(uVar4,uVar5,0,0,0);
  FUN_0c5f9860(uVar5,0xffffff);
  func_0x0c596f60(uVar5,0,0);
  piVar2 = piRam201120fc;
  iVar3 = func_0x0c595bb0(uVar4);
  piVar1 = piRam201120fc;
  piVar2[2] = iVar3;
  iVar3 = piVar1[2];
  if (iVar3 != 0) {
    func_0x0c5975c0(iVar3,0,0);
    func_0x0c595bc8(iVar3,0,0);
    func_0x0c596568(iVar3,0,0);
    func_0x0c595d88(iVar3,0,0);
    func_0x0c597208(piRam201120fc[2],0,0);
    func_0x0c596248(piRam201120fc[2],0x144,0x1a8);
    func_0x0c597290(piRam201120fc[2],2,0,0x38);
    func_0x0c596f60(piRam201120fc[2],0,0);
    (*(code *)0x1c029299)(piRam201120fc[2],0x10);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cca0ce4,0x2cc91f4c,0x2cde6870);
  return;
}


