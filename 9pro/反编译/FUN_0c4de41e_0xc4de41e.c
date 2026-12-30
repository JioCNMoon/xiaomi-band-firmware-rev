// FUN_0c4de41e @ 0xc4de41e  (thumb)

undefined4 FUN_0c4de41e(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  uint uStack_10;
  int iStack_c;
  
  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) || (param_1 == param_3)) {
    uVar1 = 0;
  }
  else {
    if (param_5 == 0) {
      iStack_c = FUN_0c4dc6fc(param_2,param_4);
      if (iStack_c == 0) {
        return 0;
      }
      uStack_10 = *(uint *)(param_3 + 0xc) & 0xfffffdff;
    }
    else {
      iStack_c = FUN_0c4de412(param_2);
      uStack_10 = *(uint *)(param_3 + 0xc) | 0x200;
    }
    if (((*(uint *)(param_3 + 0xc) & 0x200) == 0) && (*(int *)(param_3 + 0x20) != 0)) {
      (**(code **)(param_4 + 4))(*(undefined4 *)(param_3 + 0x20));
    }
    *(int *)(param_3 + 0x20) = iStack_c;
    *(uint *)(param_3 + 0xc) = uStack_10;
    uVar1 = FUN_0c4de3a8(param_1,param_3);
  }
  return uVar1;
}


