// FUN_0c24ce20 @ 0xc24ce20  (thumb)

undefined4 FUN_0c24ce20(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar2 = FUN_0c2617ec(param_1,0x2cb5ace8,2);
  if ((iVar2 == 0) && ((int)((uint)*(byte *)(param_1 + 0x65d) << 0x1a) < 0)) {
    iVar2 = FUN_0c2617ec(param_1,0x2cc6b084,10);
    (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0xcc8));
    *(undefined4 *)(param_1 + 0xcc8) = 0;
    if (iVar2 == 0) {
      pcVar4 = (char *)0x2cb31d9c;
      pcVar6 = (char *)0x0;
      pcVar5 = pcVar4;
LAB_0c24ce7a:
      uVar3 = FUN_0c254e04(0x2cb4338c,pcVar4,pcVar5);
      pcVar1 = pcRam200c9aec;
      *(undefined4 *)(param_1 + 0xcc8) = uVar3;
      (*pcVar1)(pcVar6);
      if (*(int *)(param_1 + 0xcc8) != 0) goto LAB_0c24ce32;
    }
    else {
      pcVar4 = (char *)launcher(iVar2);
      if (pcVar4 != (char *)0x0) {
        pcVar5 = (char *)0x2cb31d9c;
        pcVar6 = pcVar4;
        if (*pcVar4 != '\0') {
          pcVar5 = (char *)0x2cc0f1cc;
        }
        goto LAB_0c24ce7a;
      }
    }
    uVar3 = 0x1b;
  }
  else {
LAB_0c24ce32:
    uVar3 = 0;
  }
  return uVar3;
}


