// create_average_view @ 0xc8f8828  (FUN_0c3a2658)

void create_average_view(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char in_NG;
  char in_OV;
  int in_s15;
  float fVar3;
  float fVar4;
  
  if (in_NG == in_OV) {
    fVar3 = (float)(longlong)in_s15;
  }
  else {
    fVar3 = NAN;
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
  uVar1 = func_0x0c2e1558(uVar2);
  func_0x0c2e8be0(fVar3,fVar4,uVar2,uVar1);
  return;
}


