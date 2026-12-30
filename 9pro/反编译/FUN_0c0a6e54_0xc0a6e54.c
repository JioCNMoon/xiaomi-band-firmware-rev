// FUN_0c0a6e54 @ 0xc0a6e54  (thumb)

int FUN_0c0a6e54(uint *param_1,undefined4 param_2,uint *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int aiStack_1c [2];
  
  iVar1 = FUN_0c0a6e2a(param_1,param_2,param_3 + 1,param_4 | 0xa0);
  if (iVar1 == 0) {
    *param_3 = param_4 | 0xa0;
    uVar2 = *param_1;
    param_3[2] = uVar2;
    iVar3 = param_3[1] + uVar2;
    iVar1 = FUN_0c0a6e2a(param_1,iVar3,aiStack_1c,0x30);
    if (iVar1 == 0) {
      if (iVar3 == *param_1 + aiStack_1c[0]) {
        return 0;
      }
      return -0x2566;
    }
  }
  return iVar1 + -0x2500;
}


