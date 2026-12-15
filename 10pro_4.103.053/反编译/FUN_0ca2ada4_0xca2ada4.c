// FUN_0ca2ada4 @ 0xca2ada4  (thumb)

undefined4 FUN_0ca2ada4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  int *apiStack_1c [2];
  
  if (param_4 < 0) {
    iVar1 = 0x16;
    goto LAB_0ca2ae26;
  }
  iVar1 = FUN_0ca0f2e0(param_1,apiStack_1c,0);
  if (iVar1 < 0) {
    FUN_0ca4ef40(0xa03,0,0x2ccfa1e0,0x2ce27388,iVar1);
    iVar1 = -iVar1;
    goto LAB_0ca2ae26;
  }
  if (*apiStack_1c[0] << 0x1e < 0) {
    if (apiStack_1c[0][4] == 0) {
      FUN_0ca0f3b8();
      goto LAB_0ca2ae60;
    }
    iVar1 = *(int *)(apiStack_1c[0][4] + 0x14);
    if (iVar1 == 0) {
      FUN_0ca4ef40(0xa04,0,0x2ccfa158,0x2ce27394);
      FUN_0ca0f3b8(apiStack_1c[0]);
      goto LAB_0ca2ae60;
    }
    if ((*(int *)(iVar1 + 0x24) == 0) && (*(int *)(iVar1 + 0xc) == 0)) {
      FUN_0ca4ef40(0xa04,0,0x2ccfa174,0x2ce27394);
      FUN_0ca0f3b8(apiStack_1c[0]);
      iVar1 = 0x1e;
      iVar2 = -0x1e;
    }
    else {
      pcVar4 = *(code **)(iVar1 + 0x18);
      if (pcVar4 == (code *)0x0) {
        FUN_0ca4ef40(0xa04,0,0x2ccfa19c,0x2ce27394);
        FUN_0ca0f3b8(apiStack_1c[0]);
        iVar1 = 0x26;
        iVar2 = -0x26;
      }
      else {
        iVar2 = (*pcVar4)(apiStack_1c[0],pcVar4,param_3,param_4);
        FUN_0ca0f3b8(apiStack_1c[0]);
        if (-1 < iVar2) {
          return 0;
        }
        iVar1 = -iVar2;
      }
    }
  }
  else {
    FUN_0ca4ef40(0xa04,0,0x2ccfa120,0x2ce27394);
    FUN_0ca0f3b8(apiStack_1c[0]);
LAB_0ca2ae60:
    iVar1 = 0x16;
    iVar2 = -0x16;
  }
  FUN_0ca4ef40(0xa04,0,0x2ccfa20c,0x2ce27388,iVar2);
LAB_0ca2ae26:
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar1;
  return 0xffffffff;
}


