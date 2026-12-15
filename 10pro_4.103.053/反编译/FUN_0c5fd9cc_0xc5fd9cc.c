// FUN_0c5fd9cc @ 0xc5fd9cc  (thumb)

void FUN_0c5fd9cc(float param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5,
                 int param_6)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  
  uVar1 = param_5 >> 1;
  fVar9 = (float)(longlong)(int)uVar1;
  fVar8 = param_1 * 3.1415927;
  if (param_6 < 0) {
    fVar3 = 0.0;
  }
  else if (param_6 < 0x65) {
    fVar3 = (float)(longlong)param_6;
  }
  else if (param_6 % 100 == 0) {
    fVar3 = 100.0;
  }
  else {
    fVar3 = (float)(longlong)(param_6 % 100);
  }
  uVar2 = param_4 >> 1;
  fVar5 = (float)(longlong)(int)uVar2;
  fVar4 = (float)FixedToFP(param_4,0x20,0x20,1,1,0);
  fVar7 = fVar5 - fVar4;
  fVar6 = (fVar5 - param_1) - fVar4;
  fVar3 = (((float)(longlong)(int)(param_5 << 1) + fVar8 * 2.0) * fVar3) / 100.0;
  fVar10 = fVar4 + (fVar6 - fVar7) * 0.70710677;
  fVar11 = fVar4 + (fVar6 + fVar7) * 0.70710677;
  fStack_78 = 0.0;
  fStack_74 = 0.0;
  fStack_68 = 0.0;
  fStack_64 = 0.0;
  fStack_70 = fVar10;
  fStack_6c = fVar11;
  func_0x0c595e58(param_2);
  func_0x0c597038(param_2,&fStack_70);
  if ((int)((uint)(fVar9 < fVar3) << 0x1f) < 0) {
    fVar12 = (float)(uVar2 - uVar1) - fVar4;
    fStack_78 = fVar4 + (fVar6 - fVar12) * 0.70710677;
    fVar13 = fVar8 + fVar9;
    fStack_74 = fVar4 + (fVar6 + fVar12) * 0.70710677;
    func_0x0c596bc0(param_2,&fStack_78);
    if ((int)((uint)(fVar13 < fVar3) << 0x1f) < 0) {
      fStack_68 = fVar4 + (fVar7 - fVar12) * 0.70710677;
      fStack_64 = fVar4 + (fVar7 + fVar12) * 0.70710677;
      fVar6 = (float)(longlong)(int)param_5 + fVar13;
      func_0x0c596348(param_1,0x43610000,0x43340000,param_2,&fStack_68,0);
      if ((int)((uint)(fVar6 < fVar3) << 0x1f) < 0) {
        fVar5 = (param_1 + fVar5) - fVar4;
        fVar12 = (float)(uVar1 + uVar2) - fVar4;
        fStack_78 = fVar4 + (fVar5 - fVar12) * 0.70710677;
        fStack_74 = fVar4 + (fVar5 + fVar12) * 0.70710677;
        func_0x0c596bc0(param_2,&fStack_78);
        if ((int)((uint)(fVar8 + fVar6 < fVar3) << 0x1f) < 0) {
          fStack_68 = fVar4 + (fVar7 - fVar12) * 0.70710677;
          fStack_64 = fVar4 + (fVar7 + fVar12) * 0.70710677;
          func_0x0c596348(param_1,0x42340000,0x43340000,param_2,&fStack_68,0);
          if ((fVar9 + fVar8 + fVar6 <= fVar3) || (param_6 == 100)) {
            fStack_78 = fVar10;
            fStack_74 = fVar11;
            func_0x0c596bc0(param_2,&fStack_78);
          }
        }
        else {
          fStack_68 = fVar4 + (fVar7 - fVar12) * 0.70710677;
          fStack_64 = fVar4 + (fVar7 + fVar12) * 0.70710677;
          func_0x0c596348(param_1,0x42340000,((fVar3 - fVar6) * 180.0) / fVar8,param_2,&fStack_68,0)
          ;
        }
      }
      else {
        fVar5 = (param_1 + fVar5) - fVar4;
        fVar8 = ((fVar3 - fVar13) + (float)(uVar2 - uVar1)) - fVar4;
        fStack_78 = fVar4 + (fVar5 - fVar8) * 0.70710677;
        fStack_74 = fVar4 + (fVar5 + fVar8) * 0.70710677;
        func_0x0c596bc0(param_2,&fStack_78);
      }
    }
    else {
      fStack_68 = fVar4 + (fVar7 - fVar12) * 0.70710677;
      fStack_64 = fVar4 + (fVar7 + fVar12) * 0.70710677;
      func_0x0c596348(param_1,0x43610000,((fVar3 - fVar9) * 180.0) / fVar8,param_2,&fStack_68,0);
      fVar5 = (param_1 + fVar5) - fVar4;
    }
  }
  else {
    fVar8 = (fVar5 - fVar3) - fVar4;
    fStack_78 = fVar4 + (fVar6 - fVar8) * 0.70710677;
    fStack_74 = fVar4 + (fVar6 + fVar8) * 0.70710677;
    func_0x0c596bc0(param_2,&fStack_78);
    fVar5 = (param_1 + fVar5) - fVar4;
  }
  func_0x0c597500(fVar10,fVar11,fVar4 + (fVar5 - fVar7) * 0.70710677,
                  fVar4 + (fVar7 + fVar5) * 0.70710677,param_3);
  func_0x0c596398(param_3,param_2);
  func_0x0c597280(param_3);
  return;
}


