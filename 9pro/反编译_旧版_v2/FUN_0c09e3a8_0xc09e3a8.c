// FUN_0c09e3a8 @ 0xc09e3a8  (thumb)

int FUN_0c09e3a8(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int aiStack_24 [2];
  
  iVar2 = func_0x0c0a6e2a(param_1,param_2,aiStack_24,0x30);
  if (iVar2 == 0) {
    if (param_2 != *param_1 + aiStack_24[0]) {
      return -0x3b66;
    }
    iVar2 = func_0x0c0a6e2a(param_1,param_2,aiStack_24,2);
    iVar1 = aiStack_24[0];
    if (iVar2 == 0) {
      if (*param_1 != 0) {
        iVar2 = func_0x0c48491e(param_3 + 8,*param_1,aiStack_24[0]);
        if (iVar2 == 0) {
          uVar3 = func_0x0c4848e6(param_3 + 8);
          *(undefined4 *)(param_3 + 4) = uVar3;
        }
        else if (iVar2 != 0x4080) {
          return -0x3b00;
        }
      }
      *param_1 = *param_1 + iVar1;
      iVar2 = func_0x0c0a6e2a(param_1,param_2,aiStack_24,2);
      if (iVar2 == 0) {
        if (((*param_1 == 0) ||
            (iVar2 = func_0x0c48491e(param_3 + 0x14,*param_1,aiStack_24[0]), iVar2 == 0)) ||
           (iVar2 == 0x4080)) {
          *param_1 = *param_1 + aiStack_24[0];
          iVar2 = func_0x0c0a5410(param_3);
          if ((iVar2 == 0) && (iVar2 = func_0x0c0a58fc(param_3), iVar2 == 0)) {
            if (*param_1 != param_2) {
              return -0x3b66;
            }
            return 0;
          }
        }
        return -0x3b00;
      }
    }
  }
  return iVar2 + -0x3b00;
}


