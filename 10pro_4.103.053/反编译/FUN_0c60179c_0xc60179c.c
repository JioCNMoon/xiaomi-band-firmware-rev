// FUN_0c60179c @ 0xc60179c  (thumb)

/* WARNING: Possible PIC construction at 0x0c601552: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c601556) */
/* WARNING: Removing unreachable block (ram,0x0c60155c) */
/* WARNING: Removing unreachable block (ram,0x0c60155e) */
/* WARNING: Removing unreachable block (ram,0x0c601560) */
/* WARNING: Removing unreachable block (ram,0x0c601582) */
/* WARNING: Removing unreachable block (ram,0x0c601588) */
/* WARNING: Removing unreachable block (ram,0x0c60158e) */
/* WARNING: Removing unreachable block (ram,0x0c601594) */
/* WARNING: Removing unreachable block (ram,0x0c60159c) */
/* WARNING: Removing unreachable block (ram,0x0c6015cc) */
/* WARNING: Removing unreachable block (ram,0x0c6015d8) */
/* WARNING: Removing unreachable block (ram,0x0c601642) */

void FUN_0c60179c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  iVar1 = iRam201052f4;
  if (iRam201052f4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc464e8,0x2cc454b0,0x2cdc50a0);
    return;
  }
  if (*(char *)(iRam201052f4 + 0x35) == '\0') {
    return;
  }
  if (iRam201052f4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc464e8,0x2cc454b0,0x2cdc506c);
  }
  else if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46668,0x2cc454b0,0x2cdc506c);
  }
  else if (*(char *)(iRam201052f4 + 0x35) == '\0') {
    FUN_0ca4ef40(3,0,0x2cc4670c,0x2cc454b0,0x2cdc506c);
  }
  else {
    uVar3 = func_0x0c596660(0x40);
    iVar2 = iRam201052f4;
    *(undefined4 *)(iVar1 + 0x24) = uVar3;
    if (*(int *)(iVar2 + 0x24) != 0) {
      func_0x0c595e00(*(int *)(iVar2 + 0x24),0,0x40);
      puVar5 = *(undefined4 **)(iRam201052f4 + 0x24);
      uVar3 = FUN_0c600608(param_1);
      uVar4 = FUN_0ca41974(0x2cc4685c);
      uVar4 = FUN_0c5f96d8(uVar3,uVar4,0,0,0);
      *puVar5 = uVar4;
      func_0x0c596f60(uVar4,0,0);
      uVar4 = FUN_0c89d658(uVar3);
      puVar5[1] = uVar4;
      FUN_0c909364(uVar4,0x20119f74,0x99,0);
      func_0x0c597290(puVar5[1],2,0,0x4c);
      func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x60));
      uVar3 = func_0x0c595bb0(uVar3);
      puVar5[2] = uVar3;
      func_0x0c596248(uVar3,0x4a,100);
      func_0x0c5964d0(uVar3,0x191919,0);
      func_0x0c597288(uVar3,0);
      func_0x0c597238(uVar3,0x28,0);
      func_0x0c5975c0(uVar3,0);
      func_0x0c595bc8(uVar3,0);
      func_0x0c596568(uVar3,0);
      (*(code *)0x2c5665)(uVar3,0);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc4682c,0x2cc454b0,0x2cdc506c);
  }
  return;
}


