// FUN_0c95d070 @ 0xc95d070  (thumb)

undefined4 FUN_0c95d070(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  byte abStack_25 [5];
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  if ((param_2 & 0xfffffffd) != 1) {
    return 0;
  }
  FUN_0ca4ef40(6,0,0x2ccebd90);
  iVar2 = param_1 + -0x134;
  abStack_25[0] = 0;
  iVar1 = FUN_0c95bf5c(iVar2,0x1b,abStack_25);
  if (iVar1 < 0) {
LAB_0c95d190:
    FUN_0ca4ef40(3,0,0x2ccebdbc);
  }
  else {
    iVar1 = *(int *)(param_1 + -0x114);
    abStack_25[0] = abStack_25[0] & 0x7f;
    uStack_20 = *(undefined4 *)(iVar1 + 0xc);
    uStack_1c = *(undefined2 *)(iVar1 + 8);
    uStack_1a = 7;
    abStack_25[1] = 0x1b;
    abStack_25[2] = abStack_25[0];
    iVar1 = FUN_0c9eb27c(**(undefined4 **)(iVar1 + 4),&uStack_20,abStack_25 + 1,2);
    if (iVar1 < 0) goto LAB_0c95d190;
  }
  iVar1 = FUN_0c95bf5c(iVar2,5,abStack_25);
  if (-1 < iVar1) {
    iVar1 = *(int *)(param_1 + -0x114);
    abStack_25[0] = abStack_25[0] & 0x7f;
    uStack_20 = *(undefined4 *)(iVar1 + 0xc);
    uStack_1c = *(undefined2 *)(iVar1 + 8);
    uStack_1a = 7;
    abStack_25[1] = 5;
    abStack_25[2] = abStack_25[0];
    iVar1 = FUN_0c9eb27c(**(undefined4 **)(iVar1 + 4),&uStack_20,abStack_25 + 1,2);
    if (-1 < iVar1) goto LAB_0c95d112;
  }
  FUN_0ca4ef40(3,0,0x2ccebde8);
LAB_0c95d112:
  abStack_25[0] = 0;
  iVar1 = FUN_0c957eb4(*(int *)(*(int *)(param_1 + -0x110) + 0x80) + 0x120);
  iVar2 = FUN_0c95bf5c(iVar2,5,abStack_25);
  if (iVar2 < 0) {
    FUN_0ca4ef40(3,0,0x2cceb678,iVar2);
  }
  else {
    iVar2 = *(int *)(param_1 + -0x114);
    abStack_25[0] = abStack_25[0] & 0x9f | (byte)(iVar1 << 5);
    uStack_20 = *(undefined4 *)(iVar2 + 0xc);
    uStack_1c = *(undefined2 *)(iVar2 + 8);
    abStack_25[1] = 5;
    uStack_1a = 7;
    abStack_25[2] = abStack_25[0];
    iVar2 = FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2);
    if (-1 < iVar2) {
      return 0;
    }
  }
  FUN_0ca4ef40(3,0,0x2ccebe18,iVar2);
  return 0;
}


