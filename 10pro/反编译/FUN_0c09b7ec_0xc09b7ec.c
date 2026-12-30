// FUN_0c09b7ec @ 0xc09b7ec  (thumb)

void FUN_0c09b7ec(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_6 + 0x2c);
  iVar2 = *(int *)(param_6 + 0x30);
  iVar4 = *(int *)(param_6 + 0x34);
  func_0x0c0c7c18((float)(longlong)param_1,(float)(longlong)param_2);
  if (iVar5 == 0) {
    if ((iVar2 == 0x100) && (iVar4 == 0x100)) {
      return;
    }
    iVar3 = *(int *)(param_6 + 0x40);
    iVar1 = *(int *)(param_6 + 0x44);
    func_0x0c0c7c18((float)(longlong)iVar3,(float)(longlong)iVar1,param_3);
  }
  else {
    iVar3 = *(int *)(param_6 + 0x40);
    iVar1 = *(int *)(param_6 + 0x44);
    func_0x0c0c7c18((float)(longlong)iVar3,(float)(longlong)iVar1,param_3);
    func_0x0c0c7af0((float)(longlong)iVar5 * 0.1,param_3);
  }
  if ((iVar2 != 0x100) || (iVar4 != 0x100)) {
    func_0x0c0c7e00((float)(longlong)iVar2 * 0.00390625,(float)(longlong)iVar4 * 0.00390625,param_3)
    ;
  }
  func_0x0c0c7c18((float)(longlong)-iVar3,(float)(longlong)-iVar1,param_3);
  return;
}


