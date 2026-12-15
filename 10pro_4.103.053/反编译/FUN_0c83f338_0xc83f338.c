// FUN_0c83f338 @ 0xc83f338  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c83ee00) */
/* WARNING: Removing unreachable block (ram,0x0c83ee06) */
/* WARNING: Removing unreachable block (ram,0x0c83ee0a) */
/* WARNING: Removing unreachable block (ram,0x0c83eea4) */

void FUN_0c83f338(void)

{
  int iVar1;
  int iVar2;
  
  if (iRam20116078 == 0) {
    return;
  }
  iVar2 = func_0x0c596bc8();
  if ((iRam20116074 != 0) && ((uint)(iVar2 - iRam20116074) < 5000)) {
    return;
  }
  iRam20116074 = iVar2;
  FUN_0ca4ef40(6,0,0x2ccb4c58,0x2ccbb310,0x2cdef01c);
  iVar2 = iRam20116078;
  if (*(int *)(iRam20116078 + 0xfc) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(iVar2 + 0xfc) = 0;
  }
  iVar1 = func_0x0c596ed8(0xc83edc9,10000,0);
  *(int *)(iVar2 + 0xfc) = iVar1;
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccb4ba4,0x2ccbb310,0x2cdef008);
    iVar2 = func_0x0c596d60(&UNK_0c83f3bd,0);
    if (iVar2 != 1) {
      FUN_0ca4ef40(3,0,0x2ccb4bd0,0x2ccbb310,0x2cdef008);
    }
  }
  else {
    func_0x0c597040(iVar1,1);
    if ((*(int **)(iVar2 + 0xf4) != (int *)0x0) && (**(int **)(iVar2 + 0xf4) != 0)) {
      FUN_0ca4ef40(6,0,0x2ccb4c2c,0x2ccbb310,0x2cdef008);
                    /* WARNING: Could not recover jumptable at 0x0c83ee62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)**(undefined4 **)(iVar2 + 0xf4))(0);
      return;
    }
    FUN_0ca4ef40(3,0,0x2ccb4c00,0x2ccbb310,0x2cdef008);
  }
  return;
}


