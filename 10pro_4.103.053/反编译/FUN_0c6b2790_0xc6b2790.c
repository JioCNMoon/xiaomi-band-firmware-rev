// FUN_0c6b2790 @ 0xc6b2790  (thumb)

/* WARNING: Possible PIC construction at 0x0c6b2506: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6b250a) */
/* WARNING: Removing unreachable block (ram,0x0c6b2662) */
/* WARNING: Removing unreachable block (ram,0x0c6b264c) */

void FUN_0c6b2790(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = (int *)func_0x0c597408();
  if ((piVar3 != (int *)0x0) && (*piVar3 != 0)) {
    if (*(byte *)((int)piVar3 + 0x22) < 8) {
      FUN_0ca4ef40(6,0,0x2cc694a0,0x2cc68e54,0x2cdd07c0);
                    /* WARNING: Could not recover jumptable at 0x0c6b27c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar3 + 0x38))(*piVar3,0);
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc69470,0x2cc68e54,0x2cdd07c0,*(byte *)((int)piVar3 + 0x22),8);
    if (piVar3[2] != 0) {
      iVar1 = FUN_0c89e6c8(piVar3[1]);
      if (iVar1 != 0) {
        uVar2 = func_0x0c5965a8();
        func_0x0c5963e8(uVar2,0x2cc4cdd0);
        func_0x0c596248(uVar2,0x70);
        (*(code *)0x1c02afdd)(uVar2,2,0,0x20);
        return;
      }
      return;
    }
  }
  return;
}


