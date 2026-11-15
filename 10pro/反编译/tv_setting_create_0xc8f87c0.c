// tv_setting_create @ 0xc8f87c0  (FUN_0c3a2658)

void tv_setting_create(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  
  uVar3 = *(undefined4 *)(param_1 + 8);
  if (param_2 == 0) {
    fVar4 = NAN;
    fVar5 = fVar4;
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x250);
    if (iVar2 << 0x1f < 0) {
      fVar5 = (float)(longlong)*(int *)(param_2 + 8);
    }
    else {
      fVar5 = NAN;
    }
    if (iVar2 << 0x1e < 0) {
      fVar4 = (float)(longlong)*(int *)(param_2 + 0xc);
    }
    else {
      fVar4 = NAN;
    }
  }
  uVar1 = func_0x0c2e1558(uVar3);
  func_0x0c2e8be0(fVar5,fVar4,uVar3,uVar1);
  return;
}


