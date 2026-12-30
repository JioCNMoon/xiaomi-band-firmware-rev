// FUN_0c261508 @ 0xc261508  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c261508(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  FUN_0c06b0e8(6,0x2c6b5086,0x2c6bf31a,_FUN_0c2615c4,param_4);
  iVar2 = *(int *)(param_1 + 0x38);
  (**(code **)(iRam200a1d40 + 0xc))(param_1);
  uRam200cd858 = 0;
  uRam200cd7ec = 0;
  uRam200cd7f0 = 0;
  uRam200cd850 = 0;
  uRam200cd868 = 0;
  uRam200cd7f8 = 0;
  uRam200cd8b0 = 0;
  if (iVar2 != 0) {
    if ((*(int *)(iVar2 + 0x18) != 0) &&
       (iVar1 = FUN_0c27a9f8(*(undefined4 *)(*(int *)(iVar2 + 0x18) + 8)), iVar1 != 0)) {
      FUN_0c25db30(0);
    }
    if ((*(int *)(iVar2 + 0x18) != 0) && (1 < *(int *)(*(int *)(iVar2 + 0x18) + 8) - 9U)) {
      FUN_0c25df44(0x3e);
    }
  }
  FUN_0c258b8c(param_1);
  if (iRam200cd800 != 0) {
    dateMonthLow();
    iRam200cd800 = 0;
  }
  if (iRam200cd7e4 != 0) {
    dateMonthLow();
    iRam200cd7e4 = 0;
  }
  uRam200cd7d4 = 0;
  if ((iRam200cd7d0 != 0) && (cRam200a79c8 != '\0')) {
    FUN_0c1d8698();
    iRam200cd7d0 = 0;
  }
  if (iRam200cd84c != 0) {
    FUN_0c1c2784();
    iRam200cd84c = 0;
  }
  if (iRam200cd8b8 != 0) {
    FUN_0c1c2784();
    iRam200cd8b8 = 0;
  }
  return;
}


