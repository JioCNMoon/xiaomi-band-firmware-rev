// FUN_0c0feefc @ 0xc0feefc  (thumb)

int FUN_0c0feefc(uint *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  undefined8 uVar9;
  uint uStack_28;
  int iStack_24;
  
  uVar3 = *param_2;
  uVar4 = param_2[1];
  uVar9 = *(undefined8 *)param_2;
  if ((char)param_1[2] == '\x03') {
    uVar6 = *param_1;
    uVar5 = param_1[1];
    if ((char)param_2[2] == '\x03') {
      bVar8 = SBORROW4(uVar5,uVar4) != SBORROW4(uVar5 - uVar4,(uint)(uVar6 < uVar3));
      bVar7 = (int)((uVar5 - uVar4) - (uint)(uVar6 < uVar3)) < 0;
LAB_0c0fef1c:
      if (bVar7 == bVar8) {
        return 0;
      }
      return 1;
    }
    uVar2 = uVar5 + 0x200000;
    if (uVar2 < 0x400000 || 0x400000 - uVar2 < (uint)(uVar6 == 0)) {
      uVar9 = FUN_0c48607c(uVar6,uVar5,uVar2,(0x400000 - uVar2) - (uint)(uVar6 != 0));
    }
    else {
      iVar1 = FUN_0c0feca0(uVar3,uVar4,&uStack_28,2);
      if (iVar1 != 0) {
        bVar8 = SBORROW4(uVar5,iStack_24) != SBORROW4(uVar5 - iStack_24,(uint)(uVar6 < uStack_28));
        bVar7 = (int)((uVar5 - iStack_24) - (uint)(uVar6 < uStack_28)) < 0;
        goto LAB_0c0fef1c;
      }
      uVar9 = 0;
    }
    iVar1 = FUN_0c4865f8(uVar3,uVar4,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  }
  else {
    uVar5 = *param_1;
    uVar6 = param_1[1];
    if ((char)param_2[2] != '\x13') {
      uVar2 = uVar4 + 0x200000;
      if (uVar2 < 0x400000 || 0x400000 - uVar2 < (uint)(uVar3 == 0)) {
        uVar9 = FUN_0c48607c(uVar3,uVar4,uVar2,(0x400000 - uVar2) - (uint)(uVar3 != 0));
      }
      else {
        iVar1 = FUN_0c0feca0(uVar5,uVar6,&uStack_28,1);
        if (iVar1 != 0) {
          bVar8 = SBORROW4(iStack_24,uVar4) != SBORROW4(iStack_24 - uVar4,(uint)(uStack_28 < uVar3))
          ;
          bVar7 = (int)((iStack_24 - uVar4) - (uint)(uStack_28 < uVar3)) < 0;
          goto LAB_0c0fef1c;
        }
        uVar9 = 0;
      }
    }
    iVar1 = FUN_0c4865bc(uVar5,uVar6,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  }
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


