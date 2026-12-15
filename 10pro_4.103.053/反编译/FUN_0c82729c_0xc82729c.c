// FUN_0c82729c @ 0xc82729c  (thumb)

void FUN_0c82729c(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 short param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = (int)param_5;
  *(short *)(param_2 + 3) = param_5;
  func_0x0c596248(*param_2,*(undefined4 *)(param_1 + 0x70));
  func_0x0c595e38(*param_2,param_3,param_4);
  func_0x0c5972b8(*param_2,0xffffff2e,0);
  func_0x0c596ef0(*param_2,0xb,0);
  func_0x0c596838(*param_2,iVar4,0);
  if (0x708 < iVar4) {
    iVar4 = 0xe10 - iVar4;
  }
  iVar2 = *(int *)(param_1 + 0x70);
  iVar3 = iVar2 - (iVar4 * *(int *)(param_1 + 0x74)) / 100;
  if (iVar3 < 1) {
    iVar3 = 1;
  }
  func_0x0c596248(param_2[1],iVar2);
  func_0x0c5972b8(param_2[1],iVar2 / 2,0);
  func_0x0c596ef0(param_2[1],iVar2 / 2,0);
  iVar2 = (iVar3 << 8) / *(int *)(param_1 + 0x70);
  uVar5 = param_2[1];
  func_0x0c596340(uVar5,iVar2,0);
  func_0x0c596a80(uVar5,iVar2,0);
  iVar4 = iVar4 + (*(uint *)(param_1 + 0x60) >> 1) * -100;
  if (iVar4 < 1) {
    uVar1 = 0xff;
  }
  else if (iVar4 < 100) {
    uVar1 = (uint)((int)((ulonglong)(uint)((100 - iVar4) * 0xff) * 0x51eb851f >> 0x20) << 0x13) >>
            0x18;
  }
  else {
    uVar1 = 0;
  }
  (*(code *)0x2c5ca5)(*param_2,uVar1,0);
  return;
}


