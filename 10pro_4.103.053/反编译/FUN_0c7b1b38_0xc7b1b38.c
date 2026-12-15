// FUN_0c7b1b38 @ 0xc7b1b38  (thumb)

/* WARNING: Possible PIC construction at 0x0c7b1b74: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7b1b78) */

void FUN_0c7b1b38(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  
  uVar1 = func_0x0c596b58();
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  iVar2 = FUN_0c7b0cb0();
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9b1ac,0x2cc93848);
    return;
  }
  if (*(int *)(iVar2 + 4) != 0) {
    iVar2 = FUN_0c76c364();
    if (iVar2 == 0) {
      lVar4 = FUN_0c76ba24();
      if (lVar4 == 2) {
        func_0x0c5964b8(uVar1,1);
        uVar1 = uVar3;
      }
      else {
        if (lVar4 != 3) {
          return;
        }
        iVar2 = func_0x0c597298(uVar1);
        if (iVar2 != 0) {
          func_0x0c595d70(iVar2,0,0);
        }
        func_0x0c5964b8(uVar3,1);
      }
    }
    (*(code *)0x1c029299)(uVar1,1);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc93848);
  return;
}


