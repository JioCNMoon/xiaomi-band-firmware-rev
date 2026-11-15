/* tv_avg_create @ 0xc8f8870 */

void tv_avg_create(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_s15;
  float fVar3;
  float fVar4;
  
  fVar3 = fRam0c8f88c0;
  if (-1 < param_2) {
    fVar3 = (float)(longlong)param_2;
    in_s15 = param_2;
  }
  if (-1 < param_3) {
    in_s15 = param_3;
  }
  uVar2 = *(undefined4 *)(*(byte *)(param_1 + 0x1f) + 8);
  fVar4 = fRam0c8f88c0;
  if (-1 < param_3) {
    fVar4 = (float)(longlong)in_s15;
  }
  uVar1 = func_0x0c2e15ac(uVar2);
  func_0x0c2e8c34(fVar3,fVar4,uVar2,uVar1);
  return;
}

