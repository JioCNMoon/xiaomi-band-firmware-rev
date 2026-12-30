// FUN_0c3054c2 @ 0xc3054c2  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c3054c2(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcStack_14;
  
  pcStack_14 = param_4;
  iVar1 = FUN_0c066608(param_1,_FUN_0c305578,4);
  if (iVar1 == 0) {
    iVar1 = FUN_0c03acec();
    pcStack_14 = (char *)(param_1 + 4);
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
    func_0x0c4349c0(param_2,0,0x60,iVar1);
    if ((*pcStack_14 != '\0') && (iVar1 = func_0x0c434c78(pcStack_14,0x2c65f041), iVar1 != 0)) {
      if (*pcStack_14 != '/') {
        FUN_0c06b0e8(3,0x2c6f17cc,0x2c6f1ed0,*pcStack_14,param_1);
        return 0xfffffffe;
      }
      pcStack_14 = pcStack_14 + 1;
      iVar1 = FUN_0c304834();
      if (iVar1 == 0) goto LAB_0c305500;
      if (*(char *)(iVar1 + 9) == '\b') {
        uVar3 = 0x8124;
        goto LAB_0c305544;
      }
    }
    uVar3 = 0x4124;
LAB_0c305544:
    *(undefined4 *)(param_2 + 8) = uVar3;
    return 0;
  }
  iVar1 = FUN_0c0657ec(param_1,&pcStack_14,10);
  if (pcStack_14 != (char *)0x0) goto LAB_0c3054e2;
LAB_0c305500:
  uVar3 = 0x2c6f05de;
LAB_0c305506:
  FUN_0c06b0e8(3,uVar3,0x2c6f1ed0,param_1);
  return 0xfffffffe;
}


