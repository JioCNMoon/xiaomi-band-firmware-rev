// FUN_0c4690a4 @ 0xc4690a4  (thumb)

void FUN_0c4690a4(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  int in_s15;
  
  if (param_2 < 0) {
    fVar1 = NAN;
  }
  else {
    fVar1 = (float)(longlong)param_2;
  }
  if (-1 < param_3) {
    in_s15 = param_3;
  }
  if (-1 < param_3) {
    fVar2 = (float)(longlong)in_s15;
  }
  else {
    fVar2 = NAN;
  }
  FUN_0c421568(fVar1,fVar2,param_1,*(uint *)(param_1 + 0x18) & 3);
  return;
}


