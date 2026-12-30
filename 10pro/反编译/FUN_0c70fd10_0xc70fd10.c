// FUN_0c70fd10 @ 0xc70fd10  (thumb)

int FUN_0c70fd10(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  iVar3 = *(int *)(param_2 + 0xb);
  if (iVar3 == 0) {
    iVar3 = param_1[4];
    if (iVar3 == 0) {
      iVar3 = 0x2cc20774;
    }
    param_1[4] = iVar3;
    return 0;
  }
  iStack_2c = 0;
  iStack_28 = 0;
  iStack_24 = 0;
  iStack_20 = 0;
  iStack_1c = 0;
  uVar4 = FUN_0c70fc74(&iStack_2c,iVar3);
  iVar1 = iStack_20;
  if ((int)uVar4 == 0) {
    param_1[4] = iStack_1c;
  }
  else {
    iVar2 = adapter_test(param_1,(int)((ulonglong)uVar4 >> 0x20),iStack_20,0);
    if (iVar2 != 0) {
      iStack_2c = *param_1;
      if (iStack_2c == 0) {
        param_1[3] = param_1[3] + iVar1;
        return iVar2;
      }
      if ((uint)param_1[2] < (uint)(param_1[3] + iVar1)) {
        iVar3 = param_1[4];
        if (iVar3 == 0) {
          iVar3 = 0x2cc20790;
        }
        param_1[4] = iVar3;
      }
      else {
        iStack_28 = param_1[1];
        iStack_24 = iVar1;
        iStack_20 = 0;
        iStack_1c = 0;
        iVar3 = FUN_0c70fc74(&iStack_2c,iVar3,param_3);
        param_1[3] = param_1[3] + iStack_20;
        param_1[1] = iStack_28;
        if (iVar1 == iStack_20) {
          param_1[4] = iStack_1c;
          return iVar3;
        }
        if (iStack_1c == 0) {
          iStack_1c = 0x2cc207d8;
        }
        param_1[4] = iStack_1c;
      }
    }
  }
  return 0;
}


