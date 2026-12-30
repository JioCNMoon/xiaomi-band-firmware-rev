// FUN_0c22f80c @ 0xc22f80c  (thumb)

void FUN_0c22f80c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  if ((((param_1 != 0) && (piVar3 = *(int **)(param_1 + 0x54), piVar3 != (int *)0x0)) &&
      (*piVar3 != 0)) && (*(int *)(*piVar3 + 4) != 0)) {
    if ((*(char *)(param_1 + 0x52) == '\0') || (iVar1 = FUN_0c22f7a4(piVar3), iVar1 == 0)) {
      iVar1 = func_0x0c434c78(*(undefined4 *)(*piVar3 + 4),0x2c6a1bdd);
      if (((iVar1 == 0) ||
          ((iVar1 = func_0x0c434c78(*(undefined4 *)(*piVar3 + 4),0x2c6a1c05), iVar1 == 0 ||
           (iVar1 = func_0x0c434c78(*(undefined4 *)(*piVar3 + 4),0x2c6a1c19), iVar1 == 0)))) ||
         (iVar1 = func_0x0c434c78(*(undefined4 *)(*piVar3 + 4),0x2c6a1c29), iVar1 == 0)) {
        uVar2 = 0x2c6a1bed;
        uRam200a1e50 = 6;
      }
      else {
        uRam200a1e50 = 4;
        uVar2 = 0x2c6a1c47;
      }
      FUN_0c06b0e8(6,uVar2,0x2c6b1b91,0x2c6a4657);
      if ((param_2 != 0) && (uStack_20 = (uint)bRam200cbb6d, uStack_20 == 0)) {
        uStack_24 = 9;
        uStack_1c = uStack_20;
        FUN_0c3ddc68(&uStack_24);
      }
    }
    else {
      FUN_0c06b0e8(6,0x2c6a1bbe,0x2c6b1b91,0x2c6a4657);
    }
  }
  return;
}


