// getValue @ 0xc30549c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 getValue(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcStack_28;
  
  pcStack_28 = (char *)0x0;
  iVar1 = FUN_0c066608(param_1,_FUN_0c305578,4);
  if (iVar1 == 0) {
    iVar1 = FUN_0c03acec();
    pcStack_28 = (char *)(param_1 + 4);
LAB_0c3054e2:
    if (iVar1 < 0) {
      uVar3 = 0x2c6f173b;
      param_1 = iVar1;
      goto LAB_0c305506;
    }
    iVar2 = FUN_0c03ab74(iVar1);
    if (iVar2 == 0) {
      uVar3 = 0x2c6f1338;
      param_1 = iVar1;
      goto LAB_0c305506;
    }
    func_0x0c4349c0(0x28,0,0x60,iVar1);
    if ((*pcStack_28 == '\0') || (iVar1 = func_0x0c434c78(pcStack_28,0x2c65f041), iVar1 == 0)) {
      uRam00000030 = 0x4124;
      return 0;
    }
    if (*pcStack_28 != '/') {
      FUN_0c06b0e8(3,0x2c6f17cc,0x2c6f1ed0,*pcStack_28,param_1);
      return 0xfffffffe;
    }
    pcStack_28 = pcStack_28 + 1;
    iVar1 = FUN_0c304834();
    if (iVar1 != 0) {
      if (*(char *)(iVar1 + 9) != '\b') {
        uRam00000030 = 0x4124;
        return 0;
      }
      uRam00000030 = 0x8124;
      return 0;
    }
  }
  else {
    iVar1 = FUN_0c0657ec(param_1,&pcStack_28,10);
    if (pcStack_28 != (char *)0x0) goto LAB_0c3054e2;
  }
  uVar3 = 0x2c6f05de;
LAB_0c305506:
  FUN_0c06b0e8(3,uVar3,0x2c6f1ed0,param_1);
  return 0xfffffffe;
}


