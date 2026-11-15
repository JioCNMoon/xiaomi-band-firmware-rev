// big_after_work_cb @ 0xc952c2c  (FUN_0c3a2658)

void big_after_work_cb(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if ((uint)(*(int *)(param_1 + 0x26c) - *(int *)(param_1 + 0x268) >> 2) <= param_2) {
    func_0x0c9089b4(2,0x2cca7a54,0x2cca7a38,param_2);
    return;
  }
  uVar1 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x268) + param_2 * 4) + 0x14);
  if (*(char *)(param_1 + 0x2cc) == '\0') {
    iVar2 = func_0x0ca00e08(uVar1,0,8);
    iVar3 = func_0x0ca00400(*(undefined4 *)(param_1 + 0x25c));
    iVar3 = (iVar2 - *(int *)(param_1 + 0x2f4)) - iVar3;
  }
  else {
    iVar2 = func_0x0ca00e08(uVar1,0,9);
    iVar3 = func_0x0ca007b8(*(undefined4 *)(param_1 + 0x25c));
    iVar3 = (iVar2 - *(int *)(param_1 + 0x2f4)) - iVar3;
  }
  if ((*(char *)(param_1 + 0x2c7) != '\0') &&
     (8 < (uint)(*(int *)(param_1 + 0x26c) - *(int *)(param_1 + 0x268)))) {
    func_0x0c952800(param_1,iVar3,param_3);
    return;
  }
  if (*(char *)(param_1 + 0x2cc) == '\0') {
    func_0x0c9525b8(param_1,iVar3,0,param_3);
  }
  else {
    func_0x0c9525b8(param_1,0,iVar3,param_3);
  }
  if (param_3 != 0) {
    return;
  }
  func_0x0c95241c(param_1);
  return;
}


