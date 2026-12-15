// FUN_0c5fd7a0 @ 0xc5fd7a0  (thumb)

void FUN_0c5fd7a0(float param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  
  if (param_2 == 0) {
    uVar2 = 0x2cc45ee8;
  }
  else {
    if (param_3 != 0) {
      if (((param_4 == 0x13c) || (param_4 == 0xd4)) && (param_6 < 0x65)) {
        return;
      }
      uVar3 = param_4 >> 1;
      fVar10 = (float)(longlong)(int)uVar3;
      fVar4 = (float)param_4;
      fVar9 = (fVar10 - param_1) + -fVar4 * 0.5;
      fVar8 = fVar10 + -fVar4 * 0.5;
      fVar6 = (fVar9 - fVar8) * 0.70710677 + fVar4 * 0.5;
      fVar7 = (fVar9 + fVar8) * 0.70710677 + fVar4 * 0.5;
      fStack_58 = 0.0;
      fStack_54 = 0.0;
      fStack_60 = fVar6;
      fStack_5c = fVar7;
      func_0x0c595e58(param_2);
      func_0x0c597038(param_2,&fStack_60);
      fVar11 = -fVar4;
      fVar5 = (float)(uVar3 - (param_5 >> 1)) + fVar11 * 0.5;
      fStack_60 = (fVar9 - fVar5) * 0.70710677 + fVar4 * 0.5;
      fStack_5c = (fVar9 + fVar5) * 0.70710677 + fVar4 * 0.5;
      func_0x0c596bc0(param_2,&fStack_60);
      fStack_58 = (fVar8 - fVar5) * 0.70710677 + fVar4 * 0.5;
      fStack_54 = (fVar8 + fVar5) * 0.70710677 + fVar4 * 0.5;
      func_0x0c596348(param_1,0x43610000,0x43340000,param_2,&fStack_58,0);
      fVar9 = param_1 + fVar10 + fVar11 * 0.5;
      fVar5 = (float)(uVar3 + (param_5 >> 1)) + fVar11 * 0.5;
      fStack_60 = (fVar9 - fVar5) * 0.70710677 + fVar4 * 0.5;
      fStack_5c = (fVar9 + fVar5) * 0.70710677 + fVar4 * 0.5;
      func_0x0c596bc0(param_2,&fStack_60);
      fStack_58 = (fVar8 - fVar5) * 0.70710677 + fVar4 * 0.5;
      fStack_54 = (fVar8 + fVar5) * 0.70710677 + fVar4 * 0.5;
      func_0x0c596348(param_1,0x42340000,0x43340000,param_2,&fStack_58,0);
      fStack_60 = fVar6;
      fStack_5c = fVar7;
      func_0x0c596bc0(param_2,&fStack_60);
      func_0x0c597500(fVar6,fVar7,(fVar9 - fVar8) * 0.70710677 + fVar4 * 0.5,
                      (fVar8 + fVar9) * 0.70710677 + fVar4 * 0.5,param_3);
      func_0x0c596398(param_3,param_2);
      func_0x0c597280(param_3);
      return;
    }
    uVar2 = 0x2cc45f04;
  }
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    FUN_0c9fbb04(3,0,uVar2,&stack0xffffffdc);
  }
  return;
}


