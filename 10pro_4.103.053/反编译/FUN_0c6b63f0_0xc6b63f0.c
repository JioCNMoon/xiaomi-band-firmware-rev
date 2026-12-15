// FUN_0c6b63f0 @ 0xc6b63f0  (thumb)

void FUN_0c6b63f0(int param_1,int param_2,int param_3,undefined4 *param_4,int *param_5)

{
  int iVar1;
  int aiStack_90 [4];
  undefined4 uStack_80;
  int *piStack_74;
  undefined *puStack_70;
  undefined *puStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  
  if (((param_1 != 0) && (param_4 != (undefined4 *)0x0)) && (param_5 != (int *)0x0)) {
    iVar1 = *param_5;
    if (iVar1 == 0) {
      *(undefined1 *)(param_5 + 1) = 1;
      iVar1 = func_0x0c596ed8(0xc6b62b9,2000,param_5,0,param_3,param_2);
      param_5[2] = iVar1;
      func_0x0c597040(iVar1,1);
      iVar1 = *param_5;
    }
    *param_5 = iVar1 + 1;
    func_0x0c595d30(aiStack_90);
    fStack_68 = (float)(longlong)param_2;
    fStack_60 = (float)(longlong)param_3;
    aiStack_90[1] = 0xc6b6315;
    uStack_5c = param_4[2];
    uStack_64 = 0xcf000000;
    puStack_70 = &UNK_0c38ee7d;
    puStack_6c = &UNK_0c38ed8d;
    piStack_74 = param_5;
    uStack_58 = 0;
    uStack_80 = 0xc6b62e1;
    aiStack_90[0] = param_1;
    FUN_0c38ee18(*param_4,param_4[1],param_4[3],0x3f800000,aiStack_90);
    func_0x0c597680(aiStack_90);
  }
  return;
}


