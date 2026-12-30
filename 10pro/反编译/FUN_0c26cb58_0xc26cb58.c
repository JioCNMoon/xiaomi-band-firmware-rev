// FUN_0c26cb58 @ 0xc26cb58  (thumb)

undefined4 FUN_0c26cb58(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  
  uVar1 = func_0x0c4c85b0(param_2);
  if ((uVar1 != 0) && (*(char *)(param_2 + (uVar1 - 1)) == '.')) {
    uVar1 = uVar1 - 1;
  }
  if (uVar1 < *(uint *)(param_1 + 0x468)) {
    FUN_0c2612b8(*(undefined4 *)(param_1 + 0x838),param_2,uVar1);
    *(undefined1 *)(*(int *)(param_1 + 0x838) + uVar1) = 0;
    if (param_3 != (uint *)0x0) {
      *param_3 = uVar1;
    }
    return *(undefined4 *)(param_1 + 0x838);
  }
  return 0;
}


