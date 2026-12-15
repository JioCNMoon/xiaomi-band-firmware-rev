// FUN_0ca03e6c @ 0xca03e6c  (thumb)

int FUN_0ca03e6c(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  
  if (*(char *)((int)param_1 + 0x69) == '\0') {
    return 0;
  }
  iVar1 = *param_1;
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x14) != 0)) &&
     (pcVar4 = *(code **)(*(int *)(iVar1 + 0x14) + 0xc), pcVar4 != (code *)0x0)) {
    iVar1 = (*pcVar4)(iVar1,param_1[0x1c],param_1[0x12],param_1[0x13],1);
    if (iVar1 == 1) {
      uVar2 = param_1[0x12];
      uVar6 = param_1[10];
      iVar1 = param_1[0x13];
      iVar5 = param_1[0xb];
      if ((int)((iVar1 - iVar5) - (uint)(uVar2 < uVar6)) < 0 !=
          (SBORROW4(iVar1,iVar5) != SBORROW4(iVar1 - iVar5,(uint)(uVar2 < uVar6)))) {
LAB_0ca03f14:
        *(undefined1 *)((int)param_1 + 0x69) = 0;
        return 0;
      }
      uVar3 = param_1[0x15];
      iVar5 = iVar5 + (uint)CARRY4(uVar3,uVar6);
      bVar7 = uVar2 < uVar3 + uVar6;
      if (((int)((iVar1 - iVar5) - (uint)bVar7) < 0 ==
           (SBORROW4(iVar1,iVar5) != SBORROW4(iVar1 - iVar5,(uint)bVar7))) ||
         (uVar6 = (uint)*(byte *)(param_1 + 0x1b), uVar6 < 2)) goto LAB_0ca03f14;
      while( true ) {
        iVar5 = *param_1;
        iVar1 = iVar1 + (uint)CARRY4(uVar3,uVar2);
        param_1[0x12] = uVar3 + uVar2;
        param_1[0x13] = iVar1;
        if (iVar5 == 0) {
          return -0x13;
        }
        if (*(int *)(iVar5 + 0x14) == 0) {
          return -0x13;
        }
        pcVar4 = *(code **)(*(int *)(iVar5 + 0x14) + 0xc);
        if (pcVar4 == (code *)0x0) {
          return -0x13;
        }
        iVar1 = (*pcVar4)(iVar5,param_1[0x1c],uVar3 + uVar2,iVar1,1);
        if (iVar1 != 1) break;
        uVar6 = uVar6 - 1;
        if (uVar6 == 1) goto LAB_0ca03f14;
        uVar3 = param_1[0x15];
        uVar2 = param_1[0x12];
        iVar1 = param_1[0x13];
      }
    }
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  return -0x13;
}


