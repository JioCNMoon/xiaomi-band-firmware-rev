// phone_view_switch_to @ 0xc12b5ac  (thumb)

undefined4 phone_view_switch_to(uint *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  uVar5 = *(uint *)(param_2 + 8);
  if (uVar5 == 0 && *(int *)(param_2 + 0xc) == 0) {
    uVar2 = 0;
  }
  else {
    iVar4 = (param_1[3] - *(int *)(param_2 + 0xc)) - (uint)(param_1[2] < uVar5);
    uVar3 = *param_1;
    iVar1 = (int)uVar3 >> 0x1f;
    bVar6 = param_1[2] - uVar5 < uVar3;
    if ((int)((iVar4 - iVar1) - (uint)bVar6) < 0 ==
        (SBORROW4(iVar4,iVar1) != SBORROW4(iVar4 - iVar1,(uint)bVar6))) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


