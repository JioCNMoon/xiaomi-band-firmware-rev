// FUN_0c0f7e52 @ 0xc0f7e52  (thumb)

undefined4 FUN_0c0f7e52(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 < 0) {
LAB_0c0f7e64:
    uVar1 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x14);
    for (; param_2 != 0; param_2 = param_2 + -1) {
      if (iVar2 == param_1 + 0x34) goto LAB_0c0f7e64;
      iVar2 = *(int *)(iVar2 + 8);
    }
    uVar1 = 0;
    if (iVar2 != param_1 + 0x34) {
      uVar1 = 1;
      *(int *)(param_3 + 0x68) = iVar2;
    }
  }
  return uVar1;
}


