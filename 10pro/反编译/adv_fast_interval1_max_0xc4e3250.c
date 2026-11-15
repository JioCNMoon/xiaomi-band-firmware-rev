// adv_fast_interval1_max @ 0xc4e3250  (FUN_0c3a2658)

void adv_fast_interval1_max(int param_1,float *param_2,undefined1 *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  
  fVar4 = *param_2;
  iVar5 = (uint)(0.0 < fVar4) * (int)fVar4;
  if (param_1 != 5) {
    func_0x0c125c54(uRam2cd27740,uRam2cd27744);
    return;
  }
  iVar6 = (uint)(0.0 < fVar4 / 1000.0) * (int)(fVar4 / 1000.0);
  if (iVar6 != 0) {
    if ((((uint)(iVar5 * -0x3d70a3d7) >> 2 | iVar5 * 0x40000000) < 0x28f5c29) && (1 < param_4 - 9U))
    {
      if (param_4 == 3) {
        uVar3 = 2;
      }
      else {
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 2;
    }
    *param_3 = uVar3;
    fVar4 = (float)func_0x0c4ca3d0(iVar5);
    uVar2 = uRam2cd27754;
    uVar1 = uRam2cd27750;
    *param_2 = fVar4;
    func_0x0c125c54(uVar1,uVar2,iVar6);
    return;
  }
  func_0x0c125c54(uRam2cd27748,uRam2cd2774c);
  return;
}


