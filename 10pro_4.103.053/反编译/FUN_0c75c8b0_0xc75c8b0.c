// FUN_0c75c8b0 @ 0xc75c8b0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c88e5aa) */

void FUN_0c75c8b0(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  
  if (param_2 != 0x12) {
    return;
  }
  if (puRam2010d770 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb184,0x2cc89f40,0x2cc52434);
  }
  else {
    func_0x0c5972e8(*puRam2010d770);
    puVar1 = puRam2010d770;
    if (puRam2010d770 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb170,0x2cc89f40,0x2cc52434);
    }
    else {
      iVar2 = puRam2010d770[1];
      puRam2010d770[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      if (iVar2 != 0) {
        FUN_0c88e50c();
        puRam2010d770[1] = 0;
      }
    }
    uRam2010d764 = FUN_0ca41974(0x2cc89f74);
    uRam2010d768 = FUN_0ca41974(0x2cc89f90);
    uRam2010d76c = FUN_0ca41974(0x2cc89fa4);
    FUN_0c75c7bc(*puRam2010d770);
    if (((((undefined4 *)puRam2010d770[6] != (undefined4 *)0x0) &&
         (uVar3 = func_0x0c596428(*(undefined4 *)puRam2010d770[6]), uVar3 < 2)) &&
        (puRam2010d770[uVar3 + 3] != 0)) && (iVar2 = FUN_0c5f7a38(), iVar2 != 0)) {
      for (piVar4 = (int *)func_0x0c597308(*(undefined4 *)(iVar2 + 100)); piVar4 != (int *)0x0;
          piVar4 = (int *)func_0x0c597628(*(undefined4 *)(iVar2 + 100),piVar4)) {
        iVar5 = *piVar4;
        if (iVar5 != iVar2) {
          func_0x0c595f40(iVar5,1);
        }
        else {
          func_0x0c595f40(iVar2,0);
        }
        func_0x0c596678(*piVar4,iVar5 == iVar2);
        func_0x0c596a48(*piVar4,0x21,0);
      }
      return;
    }
  }
  return;
}


