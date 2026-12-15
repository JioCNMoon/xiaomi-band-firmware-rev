// FUN_0c6d0318 @ 0xc6d0318  (thumb)

void FUN_0c6d0318(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  int aiStack_118 [7];
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  float fStack_f0;
  undefined4 uStack_ec;
  float fStack_e8;
  undefined4 uStack_e4;
  int aiStack_a0 [5];
  undefined4 uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  FUN_0c6cf8ec(param_2,0);
  func_0x0c595e40(param_2,0x16,0);
  if (param_5 == '\0') {
    iVar4 = FUN_0c6cf92c(param_3);
    iVar5 = FUN_0c6cf93c(param_3);
    FUN_0c6cf884(param_2,(int)(float)(longlong)iVar4);
    if (*(int *)(param_2 + 0x44) == 0) {
      fVar7 = 1.0;
      *(undefined4 *)(param_2 + 0x44) = 1;
    }
    else {
      fVar7 = (float)(longlong)*(int *)(param_2 + 0x44);
    }
    iVar4 = (int)(((float)(longlong)iVar4 * 256.0) / fVar7);
    *(int *)(param_2 + 0x50) = iVar4;
    *(int *)(param_2 + 0x54) = iVar4;
    FUN_0c6cf894(param_2,(int)(float)(longlong)iVar5);
    iVar4 = FUN_0c6cf90c(param_3);
    iVar5 = FUN_0c6cf91c(param_3);
    FUN_0c6cf864(param_2,(int)(float)(longlong)iVar4);
    FUN_0c6cf874(param_2,(int)(float)(longlong)iVar5);
    iVar4 = func_0x0c596168(param_2,0x2cd871c4);
    if (iVar4 == 0) {
      uVar2 = FUN_0c6cf92c(param_3);
      uVar3 = FUN_0c6cf93c(param_3);
      FUN_0c6cf884(param_2,uVar2);
      FUN_0c6cf894(param_2,uVar3);
    }
    else {
      if (*(int *)(param_2 + 0x44) == 0) {
        iVar4 = 0x100;
      }
      else {
        iVar4 = 0x6000 / *(int *)(param_2 + 0x44);
        if (iVar4 < 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = (int)(short)iVar4;
          if (299 < iVar4) {
            iVar4 = 300;
          }
        }
      }
      func_0x0c597708(param_2,iVar4);
      func_0x0c596790(param_2,0xff,0);
      iVar4 = func_0x0c597210(param_2,0);
      if ((iVar4 != 0) && (iVar5 = func_0x0c596490(iVar4,1), iVar5 != 0)) {
        func_0x0c5964b8(iVar4,1);
      }
      iVar4 = FUN_0c6cf96c(param_2);
      if (iVar4 != 0) {
        FUN_0c6cf8dc(param_2,1);
      }
    }
    FUN_0c6cfd08(param_2,param_3);
    func_0x0c5974a8();
    uVar2 = func_0x0c597228();
    (*(code *)0x1c02f951)(param_3,uVar2);
    return;
  }
  func_0x0c595d30(aiStack_118);
  uStack_e4 = 200;
  uStack_f8 = 0x1c05e5c1;
  aiStack_118[0] = param_2;
  uStack_fc = param_3;
  iVar4 = FUN_0c6cf90c(param_3);
  iVar5 = FUN_0c6cf91c(param_3);
  iVar6 = FUN_0c6cf90c(param_2);
  fStack_f0 = (float)(longlong)iVar6;
  fStack_e8 = (float)(longlong)iVar4;
  aiStack_118[1] = 0xc6cfb81;
  uStack_ec = 0xcf000000;
  func_0x0c597680(aiStack_118);
  iVar4 = FUN_0c6cf91c(param_2);
  fStack_e8 = (float)(longlong)iVar5;
  fStack_f0 = (float)(longlong)iVar4;
  aiStack_118[1] = 0xc6cfb99;
  uStack_ec = 0xcf000000;
  func_0x0c597680(aiStack_118);
  sVar1 = func_0x0c595fe0(param_2);
  if (*(int *)(param_2 + 0x44) == 0) {
    iVar4 = 0x100;
  }
  else {
    iVar4 = 0x6000 / *(int *)(param_2 + 0x44);
  }
  aiStack_a0[0] = func_0x0c596100(param_2,0,0x44);
  uRam20108f1c = (undefined1)aiStack_a0[0];
  uRam20108f1d = 0xfa;
  iRam20108f20 = (int)sVar1;
  iRam20108f24 = iVar4;
  func_0x0c595d30(aiStack_a0);
  aiStack_a0[1] = 0xc6cff3d;
  uStack_6c = 200;
  uStack_80 = 0x1c05e5c1;
  uStack_8c = 0xc6cfe61;
  uStack_78 = 0;
  uStack_74 = 0xcf000000;
  uStack_70 = 0x42c80000;
  aiStack_a0[0] = param_2;
  uStack_84 = param_3;
  func_0x0c597680(aiStack_a0);
  return;
}


