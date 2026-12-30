// FUN_0c70fdd0 @ 0xc70fdd0  (thumb)

int FUN_0c70fdd0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  iStack_2c = 0;
  iStack_28 = 0;
  iStack_24 = 0;
  iStack_20 = 0;
  iStack_1c = 0;
  uVar3 = FUN_0c70fc74(&iStack_2c);
  iVar2 = iStack_20;
  if ((int)uVar3 == 0) {
    param_1[4] = iStack_1c;
  }
  else {
    iVar1 = adapter_test(param_1,(int)((ulonglong)uVar3 >> 0x20),iStack_20,0);
    if (iVar1 != 0) {
      iStack_2c = *param_1;
      if (iStack_2c == 0) {
        param_1[3] = param_1[3] + iVar2;
        return iVar1;
      }
      if ((uint)param_1[2] < (uint)(param_1[3] + iVar2)) {
        iVar2 = param_1[4];
        if (iVar2 == 0) {
          iVar2 = 0x2cc20790;
        }
        param_1[4] = iVar2;
      }
      else {
        iStack_28 = param_1[1];
        iStack_24 = iVar2;
        iStack_20 = 0;
        iStack_1c = 0;
        iVar1 = FUN_0c70fc74(&iStack_2c,param_2,param_3);
        param_1[3] = param_1[3] + iStack_20;
        param_1[1] = iStack_28;
        if (iStack_20 == iVar2) {
          param_1[4] = iStack_1c;
          return iVar1;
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


