// FUN_0c26e2c0 @ 0xc26e2c0  (thumb)

void FUN_0c26e2c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  piVar3 = *(int **)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 4);
  cVar1 = FUN_0c2606ac(2);
  if (((((char)piVar3[1] != '\x02') && (cVar1 == '\0')) &&
      (iVar2 = FUN_0c260a58(piVar3[7],9), iVar2 == 0)) && (*piVar3 == 0x11)) {
    iVar2 = FUN_0c26d7ac();
    if (iVar2 == 0) {
      FUN_0c06b0e8(3,0x2c6b821d,0x2c6bf31a,0x2c6b929d,param_4);
      return;
    }
    FUN_0c07bbb2(piVar3[8]);
    piVar3[8] = iVar2;
  }
  if ((iRam200cd8e4 == 0) || (lVar5 = FUN_0c2606ac(5), lVar5 != 0x81)) {
    FUN_0c06b0e8(6,0x2c6b823b,0x2c6bf31a,0x2c6b929d,param_4);
    FUN_0c3bece4(uVar4);
    FUN_0c26d43c(uVar4,piVar3,1);
    iVar2 = FUN_0c1da288(&UNK_0c2ec6ed,600,piVar3);
    *(undefined4 *)(iVar2 + 0x10) = 1;
  }
  else {
    FUN_0c3bece4(iRam200cd8e4);
    FUN_0c26ac80(iRam200cd8e4,piVar3);
  }
  return;
}


