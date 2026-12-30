// FUN_0c46d58c @ 0xc46d58c  (thumb)

void FUN_0c46d58c(int *param_1)

{
  int iVar1;
  
  FUN_0c06b0e8(6,0x2c7998ab,0x2c75a462,0x2c79b2a3);
  FUN_0c0f8cc4(*(undefined4 *)(*(int *)(*param_1 + 0x10) + 0xa0));
  if ((code *)param_1[0x1a] != (code *)0x0) {
    (*(code *)param_1[0x1a])(param_1);
  }
  iVar1 = *param_1;
  FUN_0c06b0e8(6,0x2c7998c4,0x2c75a462,0x2c79b28b,iVar1);
  if (iVar1 == iRam200d6ef4) {
    iVar1 = 0;
  }
  else if (iVar1 == iRam200d6ef8) {
    iVar1 = 1;
  }
  else {
    if (iVar1 != iRam200d6efc) {
      FUN_0c06b0e8(4,0x2c7998d5,0x2c75a462,0x2c79b28b,iVar1);
      goto LAB_0c46d5e6;
    }
    iVar1 = 2;
  }
  *(undefined4 *)(iVar1 * 4 + 0x200d6ef4) = 0;
LAB_0c46d5e6:
  FUN_0c070790(param_1);
  return;
}


