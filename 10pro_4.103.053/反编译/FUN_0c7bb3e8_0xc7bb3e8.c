// FUN_0c7bb3e8 @ 0xc7bb3e8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c77e06a) */

undefined4 FUN_0c7bb3e8(void)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_0c7b0cb0();
  if (piVar2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde558c);
  }
  else if (*piVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde558c);
  }
  else if (*(int *)(*piVar2 + 4) != 0) {
    uVar1 = FUN_0c89e6c8();
    func_0x0c596f60(uVar1,0);
    func_0x0c596248(uVar1,0x150,0x1e0);
    return uVar1;
  }
  return 0;
}


