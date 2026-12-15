// FUN_0c63a03c @ 0xc63a03c  (thumb)

void FUN_0c63a03c(undefined4 param_1,byte *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_2 == (byte *)0x0) {
    return;
  }
  if (*param_2 < 2) {
    iVar1 = *(int *)(param_2 + 0x10);
    uVar2 = *(undefined8 *)(param_2 + 0x10);
    uStack_1c = *(undefined4 *)(param_2 + 4);
    if (*param_2 == 1) {
      uStack_18 = *(undefined4 *)(param_2 + 8);
      uStack_14 = *(undefined4 *)(param_2 + 0xc);
      if (iVar1 == 0 && *(int *)(param_2 + 0x14) == 0) {
        uVar2 = FUN_0ca4fa14(0);
      }
      FUN_0c8fa7bc(0x42,3,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),*(undefined4 *)(param_2 + 0x18)
                   ,&uStack_1c,3);
      return;
    }
    if (iVar1 == 0 && *(int *)(param_2 + 0x14) == 0) {
      uVar2 = FUN_0ca4fa14(0);
    }
    FUN_0c8fa7bc(0x43,1,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),*(undefined4 *)(param_2 + 0x18),
                 &uStack_1c,1);
  }
  return;
}


