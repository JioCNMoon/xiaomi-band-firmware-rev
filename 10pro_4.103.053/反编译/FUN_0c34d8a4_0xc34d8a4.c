// FUN_0c34d8a4 @ 0xc34d8a4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c34d848) */

int FUN_0c34d8a4(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_2f4 [12];
  int iStack_2e8;
  int iStack_2e4;
  undefined4 uStack_2b8;
  
  func_0x0c596e18(auStack_2f4,0,0x2dc);
  if ((param_1 != 0) && (*(int *)(param_1 + 0xa4) == 0)) {
    uVar2 = FUN_0c3484d4(1);
    *(undefined4 *)(param_1 + 0xa4) = uVar2;
    iVar3 = FUN_0c348538(uVar2,0,param_2);
    if (iVar3 == 0) {
      FUN_0c348640(*(undefined4 *)(param_1 + 0xa4));
      *(undefined4 *)(param_1 + 0xa4) = 0;
    }
    else {
      uStack_2b8 = 0;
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


