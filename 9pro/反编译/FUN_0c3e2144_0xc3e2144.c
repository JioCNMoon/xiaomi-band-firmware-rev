// FUN_0c3e2144 @ 0xc3e2144  (thumb)

void FUN_0c3e2144(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (param_1 == 0) {
    uVar2 = 0x2c6ee877;
LAB_0c3e2156:
    FUN_0c06b0e8(3,uVar2,0x2c6ee86c,0x2c7583f7);
    return;
  }
  if (param_2 == 0) {
    uVar2 = 0x2c757305;
    goto LAB_0c3e2156;
  }
  if ((param_3 == 0) && (param_3 = func_0x0c434888(param_2), param_3 == 0)) {
    uVar2 = 0x2c757327;
    goto LAB_0c3e2156;
  }
  uVar3 = *(int *)(param_1 + 0x40) + 1 + param_3;
  if (((*(int *)(param_1 + 0x44) == 0) ||
      (*(int *)(param_1 + 0x44) + uVar3 <= *(uint *)(param_1 + 0x20))) &&
     (uVar3 <= *(uint *)(param_1 + 0x1c))) {
    if (*(int *)(param_1 + 0x40) != 0) goto LAB_0c3e21a2;
  }
  else {
    iVar1 = FUN_0c3e1d44(param_1);
    if (iVar1 != -1) {
      uVar2 = FUN_0c3e2074(param_1);
      *(undefined4 *)(param_1 + 0x44) = uVar2;
    }
  }
  FUN_0c3ddff8(param_1);
  FUN_0c3ddf74(param_1);
LAB_0c3e21a2:
  FUN_0c068350(*(int *)(param_1 + 0x3c) + *(int *)(param_1 + 0x40),param_3 + 1,0x2c64bb12,param_2,
               param_4);
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + param_3;
  return;
}


