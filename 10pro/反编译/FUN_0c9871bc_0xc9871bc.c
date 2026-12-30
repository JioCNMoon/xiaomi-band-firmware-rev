// FUN_0c9871bc @ 0xc9871bc  (thumb)

void FUN_0c9871bc(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_20 [8];
  int iStack_18;
  
  iVar5 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_0c141fe0(0,auStack_20);
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_0c134990(auStack_20);
    if (piVar2 != (int *)0x0) {
      iVar1 = *piVar2 * 1000;
      if (*(uint *)(iVar5 + 0x40) < 1000) {
        iVar1 = iVar1 + iStack_18 / 1000000;
      }
      if (*(int *)(iVar5 + 0x3c) != 0) {
        FUN_0c99f284(*(int *)(iVar5 + 0x3c),iVar1);
      }
      if (*(int *)(iVar5 + 0x38) != 0) {
        FUN_0c99f284(*(int *)(iVar5 + 0x38),*piVar2 + piVar2[1] * 0x3c);
      }
      if (*(int *)(iVar5 + 0x34) != 0) {
        FUN_0c99f284(*(int *)(iVar5 + 0x34),piVar2[1] + piVar2[2] * 0x3c);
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
  func_0x0ca00ac0(3,0x2ccaac60,uVar3,0x2cdb9cb4,uVar4);
  return;
}


