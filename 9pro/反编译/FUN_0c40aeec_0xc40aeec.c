// FUN_0c40aeec @ 0xc40aeec  (thumb)

undefined4
FUN_0c40aeec(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,float *param_5,
            float *param_6)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  FUN_0c474dc0(param_4 + 0x6b8,param_4 + 0x6bc,0x40);
  *(undefined4 *)(param_4 + 0x6f8) = param_1;
  FUN_0c474dc0(param_4 + 0x6fc,param_4 + 0x700,0x40);
  *(undefined4 *)(param_4 + 0x73c) = param_2;
  FUN_0c474dc0(param_4 + 0x740,param_4 + 0x744,0x40);
  *(undefined4 *)(param_4 + 0x780) = param_3;
  if ((*(int *)(param_4 + 0x784) < 0x11) &&
     (iVar1 = *(int *)(param_4 + 0x784) + 1, *(int *)(param_4 + 0x784) = iVar1, iVar1 != 0x11)) {
    return 0;
  }
  fVar3 = *param_5;
  fVar2 = (float)FUN_0c40a328(fVar3,*(undefined4 *)(param_4 + 0x6ac),param_4 + 0x6b8);
  fVar3 = fVar3 - fVar2;
  fVar2 = (float)FUN_0c40a328(fVar3,*(undefined4 *)(param_4 + 0x6b0),param_4 + 0x6fc);
  fVar3 = fVar3 - fVar2;
  fVar2 = (float)FUN_0c40a328(fVar3,*(undefined4 *)(param_4 + 0x6b4),param_4 + 0x740);
  *param_6 = fVar3 - fVar2;
  return 1;
}


