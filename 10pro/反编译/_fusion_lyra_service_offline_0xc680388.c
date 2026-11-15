// _fusion_lyra_service_offline @ 0xc680388  (FUN_0c3a2658)

ulonglong _fusion_lyra_service_offline(ulonglong *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong in_d0;
  ulonglong uVar6;
  
  uVar5 = (uint)(in_d0 >> 0x20);
  uVar4 = (uint)in_d0;
  uVar2 = (uVar5 << 1) >> 0x15;
  uVar3 = uVar2 - 0x3ff;
  if ((int)uVar3 < 0x14) {
    if ((int)uVar3 < 0) {
      *(uint *)param_1 = 0;
      *(uint *)((int)param_1 + 4) = uVar5 & 0x80000000;
      return in_d0;
    }
    uVar3 = 0xfffff >> (uVar3 & 0xff);
    uVar2 = uVar5 & uVar3 | uVar4;
    if (uVar2 == 0) {
LAB_0c6803e2:
      *(uint *)param_1 = uVar4;
      *(uint *)((int)param_1 + 4) = uVar5;
      return CONCAT44(uVar5,uVar2) & 0x80000000ffffffff;
    }
    uVar4 = 0;
    uVar5 = uVar5 & ~uVar3;
  }
  else {
    if (0x33 < (int)uVar3) {
      *param_1 = in_d0;
      iVar1 = func_0x0c6852c0();
      if (iVar1 == 0) {
        uVar6 = fusion_center_subscribe_all();
        *param_1 = uVar6;
        return uVar6;
      }
      return (ulonglong)(uVar5 & 0x80000000) << 0x20;
    }
    uVar3 = 0xffffffff >> (uVar2 - 0x413 & 0xff);
    uVar2 = uVar4 & uVar3;
    if (uVar2 == 0) goto LAB_0c6803e2;
    uVar4 = uVar4 & ~uVar3;
  }
  *(uint *)param_1 = uVar4;
  *(uint *)((int)param_1 + 4) = uVar5;
  uVar6 = func_0x0c67db3c();
  return uVar6;
}


