// FUN_0c34d808 @ 0xc34d808  (thumb)

int FUN_0c34d808(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_2f4 [12];
  int iStack_2e8;
  int iStack_2e4;
  undefined4 uStack_2b8;
  undefined1 auStack_2b4 [668];
  
  func_0x0c596e18(auStack_2f4,0,0x2dc);
  if ((param_1 != 0) && (*(int *)(param_1 + 0xa4) == 0)) {
    uVar2 = FUN_0c3484d4(1);
    *(undefined4 *)(param_1 + 0xa4) = uVar2;
    iVar3 = FUN_0c348538(uVar2,0,param_3);
    if (iVar3 == 0) {
      FUN_0c348640(*(undefined4 *)(param_1 + 0xa4));
      *(undefined4 *)(param_1 + 0xa4) = 0;
    }
    else {
      if (param_2 == 0) {
        uStack_2b8 = 0;
      }
      else {
        uStack_2b8 = func_0x0c5975d8(param_2);
        FUN_0ca4ecfc(auStack_2b4,param_2,0x40);
      }
      cVar1 = FUN_0c34ba98(param_1,auStack_2f4,0xfc);
      if ((cVar1 == '\0') && (iStack_2e8 != 0 || iStack_2e4 != 0)) {
        return iVar3;
      }
      FUN_0c348640(*(undefined4 *)(param_1 + 0xa4));
      *(undefined4 *)(param_1 + 0xa4) = 0;
    }
  }
  return 0;
}


