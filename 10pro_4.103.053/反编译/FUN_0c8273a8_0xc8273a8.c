// FUN_0c8273a8 @ 0xc8273a8  (thumb)

void FUN_0c8273a8(int param_1,undefined4 *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  param_4 = param_5 - param_4;
  if (param_4 < 0) {
    param_4 = -param_4;
  }
  iVar1 = *(int *)(param_1 + 0x5c);
  iVar2 = param_4 - iVar1 * (*(uint *)(param_1 + 0x60) >> 1);
  if (iVar2 < 1) {
    uVar4 = 0xff;
  }
  else if ((iVar1 < 1) || (iVar1 <= iVar2)) {
    uVar4 = 0;
  }
  else {
    uVar4 = ((iVar1 - iVar2) * 0xff) / iVar1 & 0xff;
  }
  iVar1 = *(int *)(param_1 + 0x70);
  *(undefined2 *)(param_2 + 3) = 0;
  iVar1 = iVar1 / 2;
  func_0x0c596248(*param_2,*(undefined4 *)(param_1 + 0x70));
  func_0x0c595e38(*param_2,param_3 - iVar1,param_5 - iVar1);
  func_0x0c596838(*param_2,0,0);
  func_0x0c596708(*param_2,uVar4,0);
  iVar2 = *(int *)(param_1 + 0x70);
  iVar1 = iVar2;
  if (0 < *(int *)(param_1 + 0x5c)) {
    iVar1 = iVar2 - (*(int *)(param_1 + 0x74) * param_4) / *(int *)(param_1 + 0x5c);
  }
  func_0x0c596248(param_2[1],iVar2);
  func_0x0c5972b8(param_2[1],iVar2 / 2,0);
  func_0x0c596ef0(param_2[1],iVar2 / 2,0);
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  iVar1 = (iVar1 << 8) / *(int *)(param_1 + 0x70);
  uVar3 = param_2[1];
  func_0x0c596340(uVar3,iVar1,0);
  (*(code *)0x2c55d9)(uVar3,iVar1,0);
  return;
}


