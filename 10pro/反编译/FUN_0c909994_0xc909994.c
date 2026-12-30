// FUN_0c909994 @ 0xc909994  (thumb)

void FUN_0c909994(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x1c);
  FUN_0c909894(iVar5,param_2,0x200000,0);
  iVar4 = *(int *)(iVar5 + 0x2b4);
  if (iVar4 == 0) {
    *(undefined4 *)(iVar5 + 0x2b8) = 1;
    return;
  }
  iVar3 = *(int *)(iVar5 + 0x2b8) + 1;
  *(int *)(iVar5 + 0x2b8) = iVar3;
  if (iVar4 == iVar3) {
    uVar1 = *(undefined1 *)(iVar5 + 0x2d8);
    if (*(char *)(iVar5 + 0x2ec) != '\0') {
      uVar1 = 7;
    }
    func_0x0ca000e8(*(undefined4 *)(iVar5 + 0x2d4),uVar1,0);
    FUN_0c909894(iVar5,extraout_r1,0x400000,0);
    iVar4 = *(int *)(iVar5 + 0x2b4);
  }
  if ((iVar4 == -1) || (*(int *)(iVar5 + 0x2b8) < iVar4)) {
    iVar4 = func_0x0ca00e08(*(undefined4 *)(iVar5 + 0x14),0,1);
    *(int *)(iVar5 + 0x2f0) = iVar4;
    if ((*(char *)(iVar5 + 0x2ec) == '\0') || (*(int *)(iVar5 + 0x2e0) < 0)) {
      iVar4 = iVar4 + *(int *)(iVar5 + 0x2e8);
    }
    else {
      iVar4 = *(int *)(iVar5 + 0x2e8) + *(int *)(iVar5 + 0x2e0);
    }
    uVar2 = 0;
    *(undefined4 *)(iVar5 + 0x280) = 0;
    *(undefined4 *)(iVar5 + 0x284) = 0x80000000;
    *(int *)(iVar5 + 0x288) = iVar4;
    if (0 < *(int *)(iVar5 + 700)) {
      uVar2 = func_0x0ca00528();
    }
    *(undefined4 *)(iVar5 + 0x28c) = uVar2;
    *(undefined2 *)(iVar5 + 0x2a0) = 1;
    func_0x0ca00940(iVar5 + 0x25c);
  }
  return;
}


