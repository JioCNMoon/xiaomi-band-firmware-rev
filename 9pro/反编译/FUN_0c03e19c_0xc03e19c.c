// FUN_0c03e19c @ 0xc03e19c  (thumb)

void FUN_0c03e19c(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x88);
  iVar2 = *(int *)(param_1 + 0x8c);
  if ((int)((param_4 - iVar2) - (uint)(param_3 < uVar1)) < 0 ==
      (SBORROW4(param_4,iVar2) != SBORROW4(param_4 - iVar2,(uint)(param_3 < uVar1)))) {
    param_3 = 0;
    uVar3 = FUN_0c064b8a(0x2c5d91ba,0x9d,0);
    uVar1 = (uint)((ulonglong)uVar3 >> 0x20);
    param_1 = (int)uVar3;
  }
  *(uint *)(param_1 + 0x88) = uVar1 - 1;
  *(uint *)(param_1 + 0x8c) = iVar2 + -1 + (uint)(uVar1 != 0);
  func_0x0c434b28(*(int *)(param_1 + 0x80) + param_3 * 8,param_3 * 8 + 8 + *(int *)(param_1 + 0x80),
                  ((uVar1 - 1) - param_3) * 8);
  return;
}


