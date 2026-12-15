// FUN_0c9ccf90 @ 0xc9ccf90  (thumb)

/* WARNING: Possible PIC construction at 0x0c9cd01a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c9cd01e) */
/* WARNING: Removing unreachable block (ram,0x0c9cd0d0) */
/* WARNING: Removing unreachable block (ram,0x0c9cd06a) */
/* WARNING: Removing unreachable block (ram,0x0c9cd09a) */
/* WARNING: Removing unreachable block (ram,0x0c9cd0ae) */
/* WARNING: Removing unreachable block (ram,0x0c9cd0dc) */
/* WARNING: Removing unreachable block (ram,0x0c9cd100) */
/* WARNING: Removing unreachable block (ram,0x0c9cd10a) */
/* WARNING: Removing unreachable block (ram,0x0c9cd0e8) */
/* WARNING: Removing unreachable block (ram,0x0c9cd0fe) */
/* WARNING: Removing unreachable block (ram,0x0c9cd0b6) */
/* WARNING: Removing unreachable block (ram,0x0c9cd0ce) */
/* WARNING: Removing unreachable block (ram,0x0c9cd082) */
/* WARNING: Removing unreachable block (ram,0x0c9cd098) */
/* WARNING: Removing unreachable block (ram,0x0c9ccfc8) */

void FUN_0c9ccf90(int param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  func_0x0cbbaea0();
  FUN_0c9e0f3c();
  if ((0x3f < param_5) && (iVar2 = FUN_0c9ccf14(), iVar2 == 0)) {
    if (param_1 == 1) {
      uVar4 = 0x1c;
    }
    else {
      uVar4 = 0x1b;
    }
    iVar2 = FUN_0c9dab30(uVar4,0);
    if (iVar2 != 0xff) {
      func_0x0cbbb528(param_1,1);
      func_0x0cbbb2e0(param_1,param_5);
      goto SUB_0cbbb368;
    }
  }
  uVar1 = func_0x0cbbb3e8(param_1,param_4,param_5);
  func_0x0cbbb1d0(param_1,param_2,param_3);
  FUN_0c9e0f9c();
  while (uVar3 = uVar1, uVar3 != 0) {
    param_4 = param_4 + (param_5 - uVar3);
    uVar1 = func_0x0cbbb090(param_1,param_4,uVar3);
    param_5 = uVar3;
  }
SUB_0cbbb368:
  (*(code *)0x278515)(param_1);
  return;
}


