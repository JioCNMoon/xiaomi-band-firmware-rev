// FUN_0c987ea4 @ 0xc987ea4  (thumb)

void FUN_0c987ea4(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x6c);
  uVar2 = param_3 * 0xc & 0xffff;
  if (*(ushort *)(param_1 + 0x68) != param_3) {
    iVar1 = func_0x0ca00f98(iVar1,uVar2);
    if (iVar1 == 0) {
      return;
    }
    *(int *)(param_1 + 0x6c) = iVar1;
  }
  *(short *)(param_1 + 0x68) = (short)param_3;
  func_0x0ca01220(iVar1,param_2,uVar2);
  func_0x0ca01028(param_1);
  return;
}


