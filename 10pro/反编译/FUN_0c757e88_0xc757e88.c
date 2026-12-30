// FUN_0c757e88 @ 0xc757e88  (thumb)

undefined4 FUN_0c757e88(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined1 uStack_12;
  undefined1 uStack_11;
  
  if (param_2 == 0xff) {
    if (param_1 == (undefined4 *)0x0) {
      return 0x106;
    }
  }
  else {
    uStack_18 = *param_1;
    uStack_14 = *(undefined2 *)(param_1 + 1);
    uStack_11 = 1;
    uStack_12 = (char)param_2;
    iVar1 = FUN_0c754c40(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_0c753714(&uStack_18);
      if (iVar1 == 0) {
        return 0x102;
      }
    }
    else {
      *(char *)(iVar1 + 6) = (char)param_2;
    }
  }
  iVar1 = FUN_0c752144(param_1);
  *(undefined2 *)(iVar1 + 6) = 0x2011;
  *(undefined **)(iVar1 + 0xc) = &UNK_0c8119c9;
  uVar2 = FUN_0c75216c(&UNK_0c816e39);
  return uVar2;
}


