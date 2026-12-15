// FUN_0c784b80 @ 0xc784b80  (thumb)

undefined4 FUN_0c784b80(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 != 0) {
    iVar1 = func_0x0c597140(param_1,0x2cc93834);
    if (iVar1 == 0) {
      iVar1 = FUN_0c1ff808(param_2,0x2cbd5034);
      if ((iVar1 != 0) && (iVar2 = FUN_0c200298(), iVar2 != 0)) {
        uVar3 = *(undefined4 *)(iVar1 + 0x18);
        func_0x0c596e18(&uStack_48,0,0x28);
        FUN_0c76cf1c(uVar3,uStack_2c,uStack_48,uStack_44,uStack_40,uStack_3c,uStack_38,uStack_34,
                     uStack_30,uStack_2c,uStack_28,uStack_24,0);
        return 1;
      }
    }
    else {
      iVar1 = func_0x0c597140(param_1,0x2cc48fe0);
      if (((iVar1 == 0) && (iVar1 = FUN_0c1ff808(param_2,0x2cbc45a8), iVar1 != 0)) &&
         (iVar2 = FUN_0c200298(), iVar2 != 0)) {
        if (*(int *)(iVar1 + 0x18) == 2 && *(int *)(iVar1 + 0x1c) == 0) {
          iVar1 = FUN_0c79d714();
          if (iVar1 != 0) {
            cRam2010f858 = '\x01';
            FUN_0c79d984();
          }
        }
        else {
          if (*(int *)(iVar1 + 0x18) != 3 || *(int *)(iVar1 + 0x1c) != 0) {
            return 0;
          }
          if (cRam2010f858 != '\0') {
            cRam2010f858 = '\0';
            FUN_0c79d9f8();
          }
        }
        return 1;
      }
    }
  }
  return 0;
}


