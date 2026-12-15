// FUN_0c5c8298 @ 0xc5c8298  (thumb)

void FUN_0c5c8298(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(char *)(param_2 + 0xb) == '\x01') {
    sVar2 = *(short *)(param_1 + 0x48);
    sVar1 = *(short *)(param_2 + 8);
    if (sVar2 != sVar1) {
      if (*(char *)(param_1 + 0x7a) != '\0') {
        FUN_0c54f124(param_1,0x2cd93e1c,1,0);
      }
      if (*(int *)(param_1 + 0x2c) != 0) {
        FUN_0caf5a7c(*(int *)(param_1 + 0x2c),*(undefined2 *)(param_1 + 0x48),4);
        FUN_0caf6b94(*(undefined4 *)(param_1 + 0x2c));
        *(undefined4 *)(param_1 + 0x2c) = 0;
      }
      if (*(int *)(param_1 + 0x28) != 0) {
        FUN_0caf8d24(*(int *)(param_1 + 0x28),0);
        FUN_0caf8de0(*(undefined4 *)(param_1 + 0x28));
        *(undefined4 *)(param_1 + 0x28) = 0;
      }
      func_0x0c596e18(param_1 + 0x60,0,0x68);
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      FUN_0ca61a5c(2,&uStack_28);
      *(undefined4 *)(param_1 + 0x80) = uStack_28;
      *(undefined4 *)(param_1 + 0x84) = uStack_24;
      *(short *)(param_1 + 0x48) = sVar1;
      FUN_0c5c7a74(param_1);
      FUN_0c5c79c0(param_1,param_2);
      if ((*(int *)(param_1 + 0x2c) == 0) && (*(int *)(param_1 + 0x28) == 0)) {
        FUN_0ca4ef40(3,0,0x2cc3ad54,0x2cc3aac8,sVar2,sVar1);
      }
      if (*(char *)(param_1 + 0x7a) != '\0') {
        FUN_0c54f0a8(param_1,0x2cd93e1c,1,0,0);
      }
      FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x50));
      FUN_0ca4ef40(6,0,0x2cc3ad78,0x2cc3aac8,sVar2,sVar1,*(undefined4 *)(param_1 + 0x4c));
    }
    return;
  }
  return;
}


