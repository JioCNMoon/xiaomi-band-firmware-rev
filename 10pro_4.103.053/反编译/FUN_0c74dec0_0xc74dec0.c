// FUN_0c74dec0 @ 0xc74dec0  (thumb)

void FUN_0c74dec0(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (iRam2010d248 != 0) {
    piVar1 = (int *)(iRam2010d248 + 0x18);
    *(undefined1 *)(iRam2010d248 + 0x48) = 1;
    if (*piVar1 != 0) {
      (**(code **)(*piVar1 + 0x48))();
    }
    cVar2 = *(char *)(iRam2010d248 + 0x4b);
    FUN_0c74d540();
    if (*(char *)(iRam2010d248 + 0x4b) == cVar2) {
      FUN_0c88a7c0(*(undefined4 *)(iRam2010d248 + 4));
    }
    else {
      uVar5 = *(undefined4 *)(iRam2010d248 + 4);
      if (((*(char *)(iRam2010d248 + 0x49) == '\0') &&
          (*(undefined4 **)(iRam2010d248 + 0x38) != (undefined4 *)0x0)) &&
         (iVar3 = func_0x0c596428(**(undefined4 **)(iRam2010d248 + 0x38)), iVar3 != 0)) {
        uVar4 = 7;
      }
      else {
        uVar4 = 4;
      }
      FUN_0c742054(uVar5,uVar4);
    }
    func_0x0c596038(*(undefined4 *)(iRam2010d248 + 4));
    (*(code *)0x1c02cdb5)(*(undefined4 *)(iRam2010d248 + 4));
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda2b4,0x2cc8780c,0x2cc52434);
  return;
}


