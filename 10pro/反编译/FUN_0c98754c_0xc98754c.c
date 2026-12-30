// FUN_0c98754c @ 0xc98754c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c98754c(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_20 [8];
  int iStack_18;
  
  func_0x0ca00430(*(undefined4 *)(param_1 + 0x44));
  iVar1 = FUN_0c141fe0(0,auStack_20);
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_0c134990(auStack_20);
    if (piVar2 != (int *)0x0) {
      iVar1 = *piVar2 * 1000;
      if (*(uint *)(param_1 + 0x40) < 1000) {
        iVar1 = iVar1 + iStack_18 / 1000000;
      }
      if (*(int *)(param_1 + 0x3c) != 0) {
        FUN_0c99f284(*(int *)(param_1 + 0x3c),iVar1);
      }
      if (*(int *)(param_1 + 0x38) != 0) {
        FUN_0c99f284(*(int *)(param_1 + 0x38),*piVar2 + piVar2[1] * 0x3c);
      }
      if (*(int *)(param_1 + 0x34) != 0) {
        FUN_0c99f284(*(int *)(param_1 + 0x34),piVar2[1] + piVar2[2] * 0x3c);
      }
      return;
    }
    uVar3 = 0x11d;
    uVar4 = 0x2ccaacbc;
  }
  else {
    uVar3 = 0x117;
    uVar4 = 0x2ccaaca4;
  }
  func_0x0ca00ac0(3,0x2ccaac60,uVar3,_FUN_0c9875f0,uVar4);
  return;
}


