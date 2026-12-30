// FUN_0c430abc @ 0xc430abc  (thumb)

undefined4 FUN_0c430abc(int param_1,undefined4 param_2,int param_3,int param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  
  lVar1 = (longlong)param_4;
  if (param_4 < 0) {
    param_4 = param_4 + 3;
  }
  iVar3 = (int)(((float)lVar1 * 0.2422 + 7.108) - (float)(longlong)(param_4 >> 2));
  if (param_1 == 0x7e0) {
    iVar3 = iVar3 + 1;
  }
  if (param_3 == iVar3) {
    uVar2 = 0xb;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


