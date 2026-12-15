// md5_digest @ 0xc81e2d8  (thumb)

void md5_digest(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x48);
  if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
    *(undefined1 *)((int)piVar2 + 0x31) = 1;
    puVar1 = (undefined4 *)FUN_0c81e09c();
    *puVar1 = 0;
    *(undefined1 *)(piVar2 + 9) = 0;
    (**(code **)(*piVar2 + 0x30))(*piVar2,1);
    (**(code **)(*piVar2 + 0x18))();
                    /* WARNING: Could not recover jumptable at 0x0c81e310. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar2 + 0x60))();
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccafc00,0x2ccc1534,0x2cdec548);
  return;
}


