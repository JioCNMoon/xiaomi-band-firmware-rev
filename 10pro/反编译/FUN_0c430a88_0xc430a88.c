// FUN_0c430a88 @ 0xc430a88  (thumb)

undefined4 FUN_0c430a88(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  float in_s13;
  float in_s14;
  float in_s15;
  int iVar2;
  
  if (param_4 < 0) {
    param_4 = param_4 + 3;
  }
  iVar2 = (int)((in_s15 + in_s13 * in_s14) - (float)(longlong)(param_4 >> 2));
  if (param_1 == 0x7d2) {
    iVar2 = iVar2 + 1;
  }
  if (param_3 == iVar2) {
    uVar1 = 0xd;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


