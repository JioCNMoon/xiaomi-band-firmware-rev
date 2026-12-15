// FUN_0c874438 @ 0xc874438  (thumb)

void FUN_0c874438(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x6c);
  uVar2 = param_3 * 0xc & 0xffff;
  if (*(ushort *)(param_1 + 0x68) != param_3) {
    iVar1 = func_0x0c597430(iVar1,uVar2);
    if (iVar1 == 0) {
      return;
    }
    *(int *)(param_1 + 0x6c) = iVar1;
  }
  *(short *)(param_1 + 0x68) = (short)param_3;
  func_0x0c595e30(iVar1,param_2,uVar2);
  (*(code *)0x1c02b969)(param_1);
  return;
}


