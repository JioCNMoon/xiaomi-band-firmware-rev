//  @ 0xc0fefc8  (thumb)

int FUN_0c0fefc8(uint *param_1,uint *param_2)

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
      bVar8 = SBORROW4(uVar4,uVar5) != SBORROW4(uVar4 - uVar5,(uint)(uVar3 < uVar6));
      bVar7 = (int)((uVar4 - uVar5) - (uint)(uVar3 < uVar6)) < 0;
LAB_0c0fefea:
      if (bVar7 != bVar8) {
        return 0;
      }
      return 1;
    }
    uVar2 = uVar5 + 0x200000;
    if (uVar2 < 0x400000 || 0x400000 - uVar2 < (uint)(uVar6 == 0)) {
      uVar9 = func_0x0c48607c(uVar6,uVar5,uVar2,(0x400000 - uVar2) - (uint)(uVar6 != 0));
      iVar1 = func_0x0c4865e4(uVar3,uVar4,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    }
    else {
      iVar1 = FUN_0c0feca0(uVar3,uVar4,&uStack_28,1);
      if (iVar1 != 0) {
        bVar8 = SBORROW4(iStack_24,uVar5) != SBORROW4(iStack_24 - uVar5,(uint)(uStack_28 < uVar6));
        bVar7 = (int)((iStack_24 - uVar5) - (uint)(uStack_28 < uVar6)) < 0;
        goto LAB_0c0fefea;
      }
      iVar1 = func_0x0c4865f8(uVar3,uVar4,0,0);
    }
  }
  else {
    uVar5 = *param_1;
    uVar6 = param_1[1];
    if ((char)param_2[2] != '\x13') {
      uVar2 = uVar4 + 0x200000;
      if (0x3fffff < uVar2 && (uint)(uVar3 == 0) <= 0x400000 - uVar2) {
        iVar1 = FUN_0c0feca0(uVar5,uVar6,&uStack_28,2);
        if (iVar1 == 0) {
          iVar1 = func_0x0c4865bc(uVar5,uVar6,0,0);
          goto LAB_0c0ff01c;
        }
        bVar8 = SBORROW4(uVar4,iStack_24) != SBORROW4(uVar4 - iStack_24,(uint)(uVar3 < uStack_28));
        bVar7 = (int)((uVar4 - iStack_24) - (uint)(uVar3 < uStack_28)) < 0;
        goto LAB_0c0fefea;
      }
      uVar9 = func_0x0c48607c(uVar3,uVar4,uVar2,(0x400000 - uVar2) - (uint)(uVar3 != 0));
    }
    iVar1 = func_0x0c4865d0(uVar5,uVar6,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  }
LAB_0c0ff01c:
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


