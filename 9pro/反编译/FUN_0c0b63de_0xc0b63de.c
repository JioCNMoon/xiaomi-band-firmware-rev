// FUN_0c0b63de @ 0xc0b63de  (thumb)

int FUN_0c0b63de(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  int aiStack_14 [2];
  
  iVar2 = param_1[1];
  if (iVar2 != 0) {
    if (param_1[10] == 0) {
      iVar1 = FUN_0c0b6396(*param_1,8,0,iVar2 << 1,0,aiStack_14);
      param_1[10] = iVar1;
      iVar2 = aiStack_14[0];
      if (aiStack_14[0] == 0) {
        *(undefined1 *)(param_1 + 4) = 1;
        param_1[0xb] = iVar1 + param_1[1] * 8;
        FUN_0c0b4058(param_1);
        iVar2 = extraout_r1;
      }
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}


