// FUN_0c75d794 @ 0xc75d794  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c88e5aa) */

void FUN_0c75d794(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((iRam2010d848 != 0) && (param_1 == 0)) {
    if (iRam2010d848 != 0) {
      (**(code **)(*(int *)(iRam2010d848 + 0x20) + 0x2c))();
      iVar1 = func_0x0c596428(**(undefined4 **)(iRam2010d848 + 0x24));
      iVar1 = FUN_0c5f7a38(*(undefined4 *)(iRam2010d848 + (uint)(iVar1 == 9) * 4 + 0x14));
      for (piVar2 = (int *)func_0x0c597308(*(undefined4 *)(iVar1 + 100)); piVar2 != (int *)0x0;
          piVar2 = (int *)func_0x0c597628(*(undefined4 *)(iVar1 + 100),piVar2)) {
        iVar3 = *piVar2;
        if (iVar3 != iVar1) {
          func_0x0c595f40(iVar3,1);
        }
        else {
          func_0x0c595f40(iVar1,0);
        }
        func_0x0c596678(*piVar2,iVar3 == iVar1);
        func_0x0c596a48(*piVar2,0x21,0);
      }
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb2a0,0x2cc8a078,0x2cc52434);
    return;
  }
  return;
}


