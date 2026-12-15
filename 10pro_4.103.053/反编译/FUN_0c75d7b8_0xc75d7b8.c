// FUN_0c75d7b8 @ 0xc75d7b8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c88e5aa) */

void FUN_0c75d7b8(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  func_0x0c597748();
  func_0x0c5972e8(puRam2010d848[1]);
  func_0x0c596cf0(puRam2010d848[1],1);
  func_0x0c5964b8(*puRam2010d848,1);
  if (puRam2010d848 != (undefined4 *)0x0) {
    (**(code **)(puRam2010d848[8] + 0x2c))();
    iVar1 = func_0x0c596428(*(undefined4 *)puRam2010d848[9]);
    iVar1 = FUN_0c5f7a38(puRam2010d848[(iVar1 == 9) + 5]);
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


