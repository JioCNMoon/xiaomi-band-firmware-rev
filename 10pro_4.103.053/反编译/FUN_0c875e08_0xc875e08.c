// FUN_0c875e08 @ 0xc875e08  (thumb)

void FUN_0c875e08(float param_1,undefined4 param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  fVar4 = (float)(longlong)*param_3;
  fVar3 = (float)(longlong)param_3[1];
  fStack_3c = (float)(longlong)param_3[3];
  fVar2 = (fStack_3c - fVar3) * 0.5;
  fVar1 = ((float)(longlong)param_3[2] - fVar4) * 0.5;
  if ((int)((uint)(fVar1 < fVar2) << 0x1f) < 0) {
    fVar2 = fVar1;
  }
  if (-1 < (int)((uint)(fVar2 < param_1) << 0x1f)) {
    fVar2 = param_1;
  }
  fStack_40 = fVar4;
  if (0.0 < fVar2) {
    func_0x0c597038(param_2,&fStack_40);
    fVar1 = fVar2 + fVar3;
    fStack_3c = fVar1;
    func_0x0c596bc0(param_2,&fStack_40);
    fStack_30 = fVar2 + fVar4;
    fVar5 = fVar1 + -fVar2 * 0.5;
    fStack_38 = fStack_30 + -fVar2 * 0.5;
    fStack_40 = fVar4;
    fStack_3c = fVar5;
    fStack_34 = fVar3;
    fStack_2c = fVar3;
    func_0x0c595c70(param_2,&fStack_40,&fStack_38,&fStack_30);
    fStack_40 = (float)(longlong)param_3[2] - fVar2;
    fStack_3c = fVar3;
    func_0x0c596bc0(param_2,&fStack_40);
    fStack_38 = (float)(longlong)param_3[2];
    fStack_40 = (fStack_38 - fVar2) + fVar2 * 0.5;
    fStack_3c = fVar3;
    fStack_34 = fVar5;
    fStack_30 = fStack_38;
    fStack_2c = fVar1;
    func_0x0c595c70(param_2,&fStack_40,&fStack_38,&fStack_30);
    fStack_40 = (float)(longlong)param_3[2];
    fStack_3c = (float)(longlong)param_3[3];
    func_0x0c596bc0(param_2,&fStack_40);
    func_0x0c597548(param_2);
    return;
  }
  func_0x0c597038(param_2,&fStack_40);
  fStack_3c = fVar3;
  func_0x0c596bc0(param_2,&fStack_40);
  fStack_40 = (float)(longlong)param_3[2];
  func_0x0c596bc0(param_2,&fStack_40);
  fStack_3c = (float)(longlong)param_3[3];
  func_0x0c596bc0(param_2,&fStack_40);
  func_0x0c597548(param_2);
  return;
}


