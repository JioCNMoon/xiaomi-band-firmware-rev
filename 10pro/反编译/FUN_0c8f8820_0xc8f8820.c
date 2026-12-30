// FUN_0c8f8820 @ 0xc8f8820  (thumb)

void FUN_0c8f8820(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_s15;
  float fVar3;
  float fVar4;
  
  if (param_2 < 0) {
    fVar3 = NAN;
  }
  else {
    fVar3 = (float)(longlong)param_2;
    in_s15 = param_2;
  }
  if (-1 < param_3) {
    in_s15 = param_3;
  }
  uVar2 = *(undefined4 *)(param_1 + 8);
  if (-1 < param_3) {
    fVar4 = (float)(longlong)in_s15;
  }
  else {
    fVar4 = NAN;
  }
  uVar1 = FUN_0c2e1558(uVar2);
  FUN_0c2e8be0(fVar3,fVar4,uVar2,uVar1);
  return;
}


