// md5_digest @ 0xc81e2d9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void md5_digest(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x48);
  if ((piVar2 == (int *)0x0) || (*piVar2 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c81e330,_DAT_0c81e32c,_DAT_0c81e328);
    return;
  }
  *(undefined1 *)((int)piVar2 + 0x31) = 1;
  puVar1 = (undefined4 *)func_0x0c81e09c();
  *puVar1 = 0;
  *(undefined1 *)(piVar2 + 9) = 0;
  (**(code **)(*piVar2 + 0x30))(*piVar2,1);
  (**(code **)(*piVar2 + 0x18))();
                    /* WARNING: Could not recover jumptable at 0x0c81e310. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x60))();
  return;
}


