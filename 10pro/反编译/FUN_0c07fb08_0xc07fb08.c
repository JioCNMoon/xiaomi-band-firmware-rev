// FUN_0c07fb08 @ 0xc07fb08  (thumb)

void FUN_0c07fb08(undefined4 param_1,int param_2,int param_3,int *param_4,int *param_5,
                 undefined4 *param_6,code *param_7)

{
  int iVar1;
  undefined2 uStack_74;
  undefined1 uStack_72;
  undefined4 uStack_70;
  ushort uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int aiStack_58 [4];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined1 auStack_38 [20];
  
  uStack_74 = (undefined2)*(undefined4 *)(param_2 + 0x48);
  uStack_72 = (undefined1)((uint)*(undefined4 *)(param_2 + 0x48) >> 0x10);
  uStack_6c = uStack_6c & 0xfe00 | (ushort)*(undefined4 *)(param_3 + 0x34) & 0x1ff;
  uStack_70 = *(undefined4 *)(param_3 + 0x30);
  if (*(int *)(param_3 + 0x2c) == 0) {
    uStack_68 = *param_6;
    uStack_64 = param_6[1];
    uStack_60 = param_6[2];
    uStack_5c = param_6[3];
    FUN_0c0a77f0(&uStack_68,-*param_5,-param_5[1]);
    if (param_4 == (int *)0x0) {
      param_4 = aiStack_58;
    }
  }
  else {
    if ((param_4 == (int *)0x0) || (*param_4 == -0x1fffffff)) {
      (*param_7)(param_1,param_2,param_3,&uStack_74,param_5,param_6);
      return;
    }
    uStack_68 = *param_6;
    uStack_64 = param_6[1];
    uStack_60 = param_6[2];
    uStack_5c = param_6[3];
    FUN_0c0a77f0(&uStack_68,-*param_5,-param_5[1]);
  }
  *param_4 = -0x1fffffff;
  param_4[1] = -0x1fffffff;
  param_4[2] = -0x1fffffff;
  param_4[3] = -0x1fffffff;
  while( true ) {
    iVar1 = FUN_0c0838d0(param_3,&uStack_68,param_4);
    iStack_48 = *param_4;
    iStack_44 = param_4[1];
    iStack_40 = param_4[2];
    iStack_3c = param_4[3];
    FUN_0c0a77f0(&iStack_48,*param_5,param_5[1]);
    if (iVar1 != 1) break;
    iVar1 = FUN_0c0a7814(auStack_38,param_6,&iStack_48);
    if (iVar1 != 0) {
      (*param_7)(param_1,param_2,param_3,&uStack_74,&iStack_48,auStack_38);
    }
  }
  return;
}


