// FUN_0ca49fbc @ 0xca49fbc  (thumb)

uint FUN_0ca49fbc(uint *param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  
  if (param_3 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    do {
      uVar1 = *param_1;
      uVar4 = param_1[8];
      uVar2 = param_1[9];
      iVar5 = param_1[1] + (uint)CARRY4(param_3,uVar1);
      bVar8 = uVar4 < param_3 + uVar1;
      bVar9 = SBORROW4(uVar2,iVar5) != SBORROW4(uVar2 - iVar5,(uint)bVar8);
      bVar8 = (int)((uVar2 - iVar5) - (uint)bVar8) < 0;
      if (bVar8 != bVar9) {
        uVar4 = uVar4 - uVar1;
      }
      if (bVar8 == bVar9) {
        uVar4 = param_3;
      }
      uVar4 = (**(code **)(param_1[6] + 0xc))(param_1[6],param_2,uVar4);
      param_3 = param_3 - uVar4;
      param_2 = param_2 + uVar4;
      if ((int)uVar4 < 1) {
LAB_0ca4a04a:
        if ((int)uVar7 < 1) {
          uVar7 = uVar4;
        }
        return uVar7;
      }
      uVar1 = uVar4 + *param_1;
      uVar6 = param_1[1] + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,*param_1);
      *param_1 = uVar1;
      param_1[1] = uVar6;
      uVar2 = param_1[9];
      uVar7 = uVar7 + uVar4;
      if ((int)((uVar6 - uVar2) - (uint)(uVar1 < param_1[8])) < 0 ==
          (SBORROW4(uVar6,uVar2) != SBORROW4(uVar6 - uVar2,(uint)(uVar1 < param_1[8])))) {
        *param_1 = 0;
        param_1[1] = 0;
        pcVar3 = *(code **)(param_1[6] + 0x10);
        uVar4 = (*pcVar3)(param_1[6],pcVar3,0,0,0);
        if ((int)uVar4 < 0) goto LAB_0ca4a04a;
      }
    } while (param_3 != 0);
  }
  return uVar7;
}


