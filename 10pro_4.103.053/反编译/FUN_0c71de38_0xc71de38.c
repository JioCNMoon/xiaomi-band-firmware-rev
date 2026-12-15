// FUN_0c71de38 @ 0xc71de38  (thumb)

void FUN_0c71de38(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  
  if (param_2 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0xc4);
  if (iVar1 == 0) {
    iVar1 = FUN_0c8d95a0(0x2cc7f218);
    *(int *)(param_1 + 0xc4) = iVar1;
    if (iVar1 == 0) {
      FUN_0ca4ef40(4,0,0x2cc7f228,0x2cc7e328,0x2cdd7288);
      goto LAB_0c71de6e;
    }
  }
  FUN_0c8d9db4(iVar1,1);
  FUN_0c8d9ed4(*(undefined4 *)(param_1 + 0xc4),1);
  FUN_0c8d9b98(*(undefined4 *)(param_1 + 0xc4),0);
LAB_0c71de6e:
  iVar1 = (**(code **)(*(int *)(param_1 + 0x30) + 0x70))();
  if (iVar1 != 0) {
    iVar4 = 1;
    do {
      uVar3 = iVar1 - iVar4 & 0xff;
      iVar2 = (**(code **)(*(int *)(param_1 + 0x30) + 0x74))(uVar3);
      if ((iVar2 != 0) && (iVar2 = func_0x0c597140(iVar2,param_2), iVar2 == 0)) {
        FUN_0c71bce4(uVar3);
        FUN_0ca4ef40(6,0,0x2cc7f258,0x2cc7e328,0x2cdd7288,param_2,uVar3);
        return;
      }
      bVar5 = iVar1 != iVar4;
      iVar4 = iVar4 + 1;
    } while (bVar5);
  }
  return;
}


