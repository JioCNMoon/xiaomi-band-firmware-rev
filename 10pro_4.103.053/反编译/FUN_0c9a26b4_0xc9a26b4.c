// FUN_0c9a26b4 @ 0xc9a26b4  (thumb)

void FUN_0c9a26b4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  undefined1 uStack_120;
  undefined1 uStack_11f;
  undefined4 uStack_18;
  
  iVar1 = FUN_0c9a4f14(*(undefined1 *)(param_1 + 0xb));
  if ((iVar1 == 0) || (iVar2 = FUN_0c9a4f54(*(undefined1 *)(iVar1 + 2)), iVar2 == 0)) {
    sVar4 = *(short *)(param_1 + 8);
LAB_0c9a26f8:
    uStack_11f = *(undefined1 *)(param_1 + 0xb);
  }
  else {
    iVar3 = FUN_0c9a5614(*(undefined1 *)(iVar1 + 3));
    sVar4 = *(short *)(param_1 + 8);
    if (iVar3 == 0) goto LAB_0c9a26f8;
    uStack_11f = *(undefined1 *)(param_1 + 0xb);
    if (*(short *)(iVar2 + 2) == sVar4) {
      if (*(char *)(iVar1 + 1) == '\0') {
        uStack_18 = 0;
        uRam2011ebdf = uStack_11f;
        FUN_0c9a543c(uStack_11f,0,3);
        return;
      }
      uStack_120 = 0;
      sVar4 = *(short *)(iVar2 + 2);
      goto LAB_0c9a26fc;
    }
  }
  uStack_120 = 3;
LAB_0c9a26fc:
  FUN_0c9a5d88(6,&uStack_120,sVar4);
  return;
}


