// FUN_0c556cc4 @ 0xc556cc4  (thumb)

uint FUN_0c556cc4(undefined4 *param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int *piStack_1c;
  int iStack_18;
  
  if (*(char *)(param_1 + 4) == '\0') {
    uVar5 = FUN_0ca2a76c(param_1[1]);
    if (uVar5 != param_3) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      uVar3 = FUN_0ca4e8c0(*puVar2);
      puVar2 = (undefined4 *)FUN_0ca40254();
      piStack_1c = (int *)*puVar2;
      FUN_0ca4ef40(3,0,0x2cc2f0e4,0x2cc2ef2c,uVar3);
      return uVar5;
    }
    iVar1 = FUN_0ca2ac70(param_1[1]);
    if (-1 < iVar1) {
      return uVar5;
    }
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar3 = FUN_0ca4e8c0(*puVar2);
    puVar2 = (undefined4 *)FUN_0ca40254();
    piStack_1c = (int *)*puVar2;
    FUN_0ca4ef40(3,0,0x2cc2f0fc,0x2cc2ef2c,uVar3);
  }
  else if (param_3 < (uint)param_1[2]) {
    iVar1 = param_1[6];
    if ((uint)param_1[2] < param_3 + iVar1) {
      iVar1 = (**(code **)*param_1)();
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      iVar1 = param_1[6];
    }
    func_0x0c595e30(param_1[3] + iVar1,param_2,param_3);
    iVar1 = param_1[6];
    param_1[6] = iVar1 + param_3;
    if (iVar1 + param_3 != param_1[2]) {
      return param_3;
    }
    iVar1 = (**(code **)*param_1)(param_1);
    if (iVar1 == 0) {
      return param_3;
    }
  }
  else {
    iVar1 = (**(code **)*param_1)();
    if (iVar1 == 0) {
      iStack_18 = param_2;
      iVar1 = FUN_0ca0f2e0(param_1[1],&piStack_1c,0);
      if (iVar1 < 0) {
        iVar1 = -iVar1;
      }
      else if (*piStack_1c << 0x1e < 0) {
        if ((iStack_18 == 0) && (param_3 != 0)) {
          FUN_0ca0f3b8();
          iVar1 = 0xe;
        }
        else {
          uVar5 = FUN_0ca2a590(piStack_1c,&iStack_18,1);
          FUN_0ca0f3b8(piStack_1c);
          if (-1 < (int)uVar5) {
            return uVar5;
          }
          iVar1 = -uVar5;
        }
      }
      else {
        FUN_0ca0f3b8();
        iVar1 = 9;
      }
      piVar4 = (int *)FUN_0ca40254();
      *piVar4 = iVar1;
      return 0xffffffff;
    }
  }
  return 0xffffffff;
}


