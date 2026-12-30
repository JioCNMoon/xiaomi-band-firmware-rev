// FUN_0c4978c8 @ 0xc4978c8  (thumb)

int FUN_0c4978c8(int param_1,int param_2,uint *param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int aiStack_28 [4];
  
  if ((param_1 == 0) || ((param_2 != 0 && (param_3 == (uint *)0x0)))) {
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 0xfffffffd;
      return 0;
    }
    return 0;
  }
  aiStack_28[0] = 0;
  aiStack_28[1] = 0;
  aiStack_28[2] = 0;
  aiStack_28[3] = 0;
  iVar1 = FUN_0c497030(param_1,&UNK_0c511d61,aiStack_28);
  iVar3 = aiStack_28[0];
  if (iVar1 == 0) {
    FUN_0c070790(aiStack_28[0]);
    if (param_4 == (undefined4 *)0x0) {
      return 0;
    }
LAB_0c497980:
    *param_4 = 0xfffffffe;
    return 0;
  }
  if (aiStack_28[3] == 0) {
    uVar4 = aiStack_28[2];
    if (aiStack_28[0] == 0) {
      if (param_4 == (undefined4 *)0x0) {
        return 0;
      }
      if (aiStack_28[2] != 1) goto LAB_0c497980;
      goto LAB_0c497940;
    }
  }
  else {
    if (aiStack_28[0] == 0) {
      if (param_4 == (undefined4 *)0x0) {
        return 0;
      }
LAB_0c497940:
      *param_4 = 0xffffffff;
      return 0;
    }
    uVar4 = 1;
  }
  if (param_2 == 0) {
    if (param_3 == (uint *)0x0) goto LAB_0c497922;
  }
  else {
    uVar2 = func_0x0c434888(aiStack_28[0]);
    if (uVar2 < *param_3) {
      func_0x0c4349f0(param_2,iVar3,uVar2 + 1);
      FUN_0c070790(iVar3);
      iVar3 = param_2;
      goto LAB_0c497922;
    }
    FUN_0c070790(param_2);
  }
  *param_3 = uVar4;
LAB_0c497922:
  if (param_4 == (undefined4 *)0x0) {
    return iVar3;
  }
  *param_4 = 0;
  return iVar3;
}


