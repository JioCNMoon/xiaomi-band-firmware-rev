// FUN_0c61fe60 @ 0xc61fe60  (thumb)

uint FUN_0c61fe60(uint *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  bool bVar9;
  undefined8 uVar10;
  
  uVar3 = *param_2;
  uVar4 = param_2[1];
  uVar10 = *(undefined8 *)param_2;
  if ((char)param_1[2] == '\x03') {
    uVar7 = *param_1;
    uVar6 = param_1[1];
    if ((char)param_2[2] == '\x03') {
      return (uint)((int)((uVar6 - uVar4) - (uint)(uVar7 < uVar3)) < 0 !=
                   (SBORROW4(uVar6,uVar4) != SBORROW4(uVar6 - uVar4,(uint)(uVar7 < uVar3))));
    }
    uVar2 = uVar6 + 0x200000;
    if (uVar2 < 0x400000 || 0x400000 - uVar2 < (uint)(uVar7 == 0)) {
      uVar10 = FUN_0c67de50(uVar7,uVar6,uVar2,(0x400000 - uVar2) - (uint)(uVar7 != 0),param_4);
      uVar3 = FUN_0c67e390((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar3,uVar4);
      if (uVar3 != 0) {
        uVar3 = 1;
      }
      return uVar3;
    }
    uVar10 = FUN_0c685308(uVar3);
    uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
    iVar1 = FUN_0c67e37c(uVar3,uVar4,(int)uVar10,uVar8);
    if (iVar1 == 0) {
      uVar10 = fusion_center_subscribe_all((int)uVar10,uVar8,0,0x3ff00000);
    }
    uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uVar8 = (undefined4)uVar10;
    iVar1 = FUN_0c67e3b8(uVar8,uVar5,0,0xc3e00000);
    if ((iVar1 == 0) || (iVar1 = FUN_0c67e390(uVar8,uVar5,0,0x43e00000), iVar1 == 0)) {
      uVar3 = FUN_0c67e3cc(uVar3,uVar4,0,0);
      if (uVar3 != 0) {
        uVar3 = 1;
      }
    }
    else {
      uVar10 = _fusion_center_update_device(uVar8,uVar5);
      iVar1 = (int)((ulonglong)uVar10 >> 0x20);
      bVar9 = uVar7 < (uint)uVar10;
      uVar3 = (uint)((int)((uVar6 - iVar1) - (uint)bVar9) < 0 !=
                    (SBORROW4(uVar6,iVar1) != SBORROW4(uVar6 - iVar1,(uint)bVar9)));
    }
  }
  else {
    uVar6 = *param_1;
    uVar7 = param_1[1];
    if ((char)param_2[2] != '\x13') {
      uVar2 = uVar4 + 0x200000;
      if (0x3fffff < uVar2 && (uint)(uVar3 == 0) <= 0x400000 - uVar2) {
        uVar10 = FUN_0c685308(uVar6);
        uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
        uVar5 = (undefined4)uVar10;
        iVar1 = FUN_0c67e3b8(uVar5,uVar8,0,0xc3e00000);
        if ((iVar1 != 0) && (iVar1 = FUN_0c67e390(uVar5,uVar8,0,0x43e00000), iVar1 != 0)) {
          uVar10 = _fusion_center_update_device(uVar5,uVar8);
          iVar1 = (int)((ulonglong)uVar10 >> 0x20);
          bVar9 = (uint)uVar10 < uVar3;
          return (uint)((int)((iVar1 - uVar4) - (uint)bVar9) < 0 !=
                       (SBORROW4(iVar1,uVar4) != SBORROW4(iVar1 - uVar4,(uint)bVar9)));
        }
        uVar3 = FUN_0c67e390(uVar6,uVar7,0,0);
        if (uVar3 != 0) {
          uVar3 = 1;
        }
        return uVar3;
      }
      uVar10 = FUN_0c67de50(uVar3,uVar4,uVar2,(0x400000 - uVar2) - (uint)(uVar3 != 0),param_4);
    }
    uVar3 = FUN_0c67e390(uVar6,uVar7,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    if (uVar3 != 0) {
      uVar3 = 1;
    }
  }
  return uVar3;
}


