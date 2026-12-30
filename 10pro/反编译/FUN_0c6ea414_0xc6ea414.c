// FUN_0c6ea414 @ 0xc6ea414  (thumb)

undefined4 FUN_0c6ea414(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  char acStack_44 [27];
  char cStack_29;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  iStack_1c = 0;
  uStack_28 = *(undefined4 *)(param_1 + 0x18);
  uStack_24 = *(undefined4 *)(param_1 + 0x1c);
  uStack_14 = 0;
  uStack_18 = 0;
  acStack_44[0] = '\0';
  acStack_44[1] = '\0';
  acStack_44[2] = '\0';
  acStack_44[3] = '\0';
  acStack_44[4] = '\0';
  acStack_44[5] = '\0';
  acStack_44[6] = '\0';
  acStack_44[7] = '\0';
  acStack_44[8] = '\0';
  acStack_44[9] = '\0';
  acStack_44[10] = '\0';
  acStack_44[0xb] = '\0';
  acStack_44[0xc] = '\0';
  acStack_44[0xd] = '\0';
  acStack_44[0xe] = '\0';
  acStack_44[0xf] = '\0';
  acStack_44[0x10] = '\0';
  acStack_44[0x11] = '\0';
  acStack_44[0x12] = '\0';
  acStack_44[0x13] = '\0';
  acStack_44[0x14] = '\0';
  acStack_44[0x15] = '\0';
  acStack_44[0x16] = '\0';
  acStack_44[0x17] = '\0';
  acStack_44[0x18] = '\0';
  acStack_44[0x19] = '\0';
  cStack_29 = FUN_0c6ea034();
  uStack_50 = 0;
  uStack_4c = 0;
  if (param_2 == 0) {
    return 0;
  }
  iVar1 = FUN_0c67e37c(uStack_28,uStack_24,uStack_28,uStack_24);
  if (iVar1 != 0) {
    uVar3 = FUN_0c67db3c(uStack_28,uStack_24,uStack_28,uStack_24);
    uVar4 = FUN_0c67db3c(uStack_28,uStack_24,uStack_28,uStack_24);
    iVar1 = FUN_0c67e37c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                         (int)((ulonglong)uVar4 >> 0x20));
    if ((iVar1 != 0) || (iVar1 = FUN_0c67e37c(uStack_28,uStack_24,uStack_28,uStack_24), iVar1 == 0))
    {
      uStack_14 = FUN_0c12a83c(acStack_44,0x2cd87dfc,uStack_28,uStack_24);
      iVar1 = xcE(acStack_44,0x2cd87e04,&uStack_50);
      if ((iVar1 != 1) || (iVar1 = FUN_0c6ea384(uStack_50,uStack_4c,uStack_28), iVar1 == 0)) {
        uStack_14 = FUN_0c12a83c(acStack_44,0x2cd87e08,uStack_28,uStack_24);
      }
      goto LAB_0c6ea512;
    }
  }
  uStack_14 = FUN_0c12a83c(acStack_44,0x2cd87df4);
LAB_0c6ea512:
  if (((int)uStack_14 < 0) || (0x19 < (int)uStack_14)) {
    uVar2 = 0;
  }
  else {
    iStack_1c = FUN_0c6ea214(param_2,uStack_14 + 1);
    if (iStack_1c == 0) {
      uVar2 = 0;
    }
    else {
      for (uStack_18 = 0; uStack_18 < uStack_14; uStack_18 = uStack_18 + 1) {
        if (cStack_29 == acStack_44[uStack_18]) {
          *(undefined1 *)(uStack_18 + iStack_1c) = 0x2e;
        }
        else {
          *(char *)(uStack_18 + iStack_1c) = acStack_44[uStack_18];
        }
      }
      *(undefined1 *)(uStack_18 + iStack_1c) = 0;
      *(uint *)(param_2 + 8) = *(int *)(param_2 + 8) + uStack_14;
      uVar2 = 1;
    }
  }
  return uVar2;
}


