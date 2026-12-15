// FUN_0c5c47f0 @ 0xc5c47f0  (thumb)

void FUN_0c5c47f0(int *param_1,int param_2)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  uint uVar2;
  int iStack_28;
  int *piStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  
  if (param_2 == 0) {
    uVar2 = param_1[5] | 4;
  }
  else {
    uVar2 = param_1[5] & 0xfffffffb;
  }
  param_1[5] = uVar2;
  if (*(code **)(*param_1 + 0x14) == (code *)0xc5c41a1) {
    iVar1 = (param_1[4] ^ uVar2) << 0x1d;
    if (iVar1 != 0) {
      FUN_0ca4ef40(6,0,0x2cc3a4f0,0x2cc3a494,param_1[4],uVar2);
      uVar2 = param_1[5];
      iVar1 = extraout_r1;
      if (((param_1[4] ^ uVar2) & 7) != 0) {
        param_1[4] = uVar2;
        if ((~uVar2 & 7) == 0) {
          iStack_28 = 0xc5c467d;
          piStack_24 = param_1;
          uStack_20 = ~uVar2 & 7;
          FUN_0c560f54(param_1 + 1,0x2cd93e0c,&iStack_28,0x19,400000,0);
          iVar1 = extraout_r1_00;
        }
        else {
          iStack_28 = 0xc5c467d;
          uStack_20 = 0;
          piStack_24 = param_1;
          FUN_0c560f8c(param_1 + 1,0x2cd93e0c,&iStack_28,0x19,0);
          *(undefined1 *)(param_1 + 10) = 0;
          iStack_28 = 0;
          piStack_24 = (int *)0x0;
          uStack_20 = 0;
          uStack_1c = 0;
          FUN_0ca61a5c(2,&iStack_28);
          param_1[9] = iStack_28;
          *(undefined1 *)param_1[6] = 0;
          FUN_0ca4ef40(6,0,0x2cc3a508,0x2cc3a494);
          iVar1 = extraout_r1_02;
        }
      }
    }
  }
  else {
    (**(code **)(*param_1 + 0x14))(param_1);
    iVar1 = extraout_r1_01;
  }
  if (param_2 != 0) {
    if (param_1[8] == 0) {
      iStack_28 = 0xc5c4381;
      piStack_24 = param_1;
      iVar1 = FUN_0c560fb0(param_1 + 1,1,param_2,0,0,&iStack_28,1);
      param_1[8] = iVar1;
    }
    else {
      FUN_0c56139c(param_1[8],iVar1,param_2,0,0);
    }
    FUN_0ca4ef40(6,0,0x2cc3a578,0x2cc3a494,param_2);
  }
  return;
}


