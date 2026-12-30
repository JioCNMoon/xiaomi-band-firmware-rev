// FUN_0c2f36b8 @ 0xc2f36b8  (thumb)

int FUN_0c2f36b8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int unaff_r4;
  code *pcVar8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined2 uStack_d4;
  undefined4 uStack_58;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  uVar5 = uRam20103c60;
  iVar1 = FUN_0c2e920c(uRam20103c60);
  while (iVar1 != 0) {
    iVar2 = FUN_0c2e9250(iVar1);
    uVar3 = FUN_0c2f78ac();
    iVar4 = FUN_0c130b48(uVar3,param_1,6);
    if ((iVar4 == 0) && (iVar4 = FUN_0c2f789c(iVar2), iVar4 == 0)) {
      unaff_r4 = iVar1;
      if (iVar2 != 0) {
        return iVar2;
      }
      break;
    }
    iVar1 = FUN_0c2e922c(uVar5,iVar1);
    unaff_r4 = iVar1;
  }
  iVar1 = FUN_0c2f781c(param_1,param_2);
  if (iVar1 != 0) {
    FUN_0c2e9268(uRam20103c60,iVar1);
    return iVar1;
  }
  uVar3 = 0xc2f3733;
  iVar2 = iVar1;
  FUN_0c124180(0x2cb53808,0xa9,0);
  uStack_2c = 0x20103aec;
  uStack_38 = uVar5;
  iStack_40 = unaff_r4;
  uStack_3c = param_1;
  puStack_34 = &stack0xffffffe0;
  uStack_30 = param_2;
  iStack_28 = iVar1;
  uStack_24 = uVar3;
  if (cRam00000016 == '\x03') {
    uStack_e4 = 0;
    uStack_e0 = 0;
    uStack_dc = 0;
    uStack_d8 = 0;
    uStack_d4 = 0;
    FUN_0c2e8f68(0x10,&uStack_e4,iVar2 + -0xec);
    iVar1 = FUN_0c3042a4(6);
    if (iVar1 != 0) {
      FUN_0c130d20(6,0x2cb53888,&uStack_e4);
    }
    FUN_0c129b1c(0x20103c64);
    uVar5 = FUN_0c2f344c(0x10);
    FUN_0c2fbb28(0x10,&uStack_e4);
    FUN_0c2f7978(uVar5,uStack_58);
    uVar5 = uRam20103c0c;
    iVar1 = FUN_0c2e920c(uRam20103c0c);
    if (iVar1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 0;
      do {
        uVar3 = FUN_0c2e9250(iVar1);
        iVar4 = FUN_0c2f7af8();
        if ((iVar4 != 0) || (iVar4 = FUN_0c2f7cf8(uVar3,0x16), iVar4 != 0)) {
          iVar2 = iVar2 + 1;
        }
        iVar1 = FUN_0c2e922c(uVar5,iVar1);
      } while (iVar1 != 0);
    }
    if ((int)(uint)bRam20103c82 <= iVar2) {
      iVar1 = FUN_0c3042a4(4);
      if (iVar1 != 0) {
        FUN_0c130d20(4,0x2cb538bc);
      }
      FUN_0c2fb910(0x10,0);
      FUN_0c144f08(0x20103c64);
      iVar1 = aod_alarm_cb(0x10);
      return iVar1;
    }
    FUN_0c144f08(0x20103c64);
    if (iRam20103c84 == 0) goto LAB_0c2f3750;
    uVar5 = *(undefined4 *)(iRam20103c84 + 4);
    iVar2 = iRam20103c84 + 8;
    FUN_0c129b1c(iVar2);
    for (iVar1 = FUN_0c2e920c(uVar5); iVar1 != 0; iVar1 = FUN_0c2e922c(uVar5,iVar1)) {
      piVar6 = (int *)FUN_0c2e9250(iVar1);
      piVar7 = (int *)*piVar6;
      if ((int *)*piVar6 == (int *)0x0) {
        piVar7 = piVar6;
      }
      if ((piVar6[1] != 0) && (pcVar8 = *(code **)(piVar6[1] + 0x1c), pcVar8 != (code *)0x0)) {
        (*pcVar8)(piVar7,0x10);
      }
    }
    goto LAB_0c2f381a;
  }
  if (cRam00000016 != '\x04') goto LAB_0c2f3750;
  uStack_e4 = 0;
  uStack_e0 = 0;
  uStack_dc = 0;
  uStack_d8 = 0;
  uStack_d4 = 0;
  FUN_0c2e8f68(0x10,&uStack_e4,iVar2 + -0xec);
  iVar1 = FUN_0c3042a4(6);
  if (iVar1 != 0) {
    if (bRam00000021 < 4) {
      uVar5 = *(undefined4 *)((uint)bRam00000021 * 4 + 0x2ccfea9c);
    }
    else {
      uVar5 = 0x2cb53880;
    }
    FUN_0c130d20(6,0x2cb53908,&uStack_e4,cRam0000001f,uVar5,uRam00000020,uRam00000024);
  }
  FUN_0c129b1c(0x20103c64);
  if (cRam0000001f == '\x01') {
    uVar5 = FUN_0c2f344c(0x10);
  }
  else {
    if (cRam0000001f != '\0') {
      FUN_0c144f08(0x20103c64);
      iVar1 = FUN_0c3042a4(4);
      if (iVar1 != 0) {
        FUN_0c130d20(4,0x2cb53970,0x2ccfec30);
      }
      goto LAB_0c2f3750;
    }
    uVar5 = FUN_0c2f36b8(0x10,uRam0000001e);
  }
  FUN_0c2f7ae8(uVar5,bRam00000021);
  if (bRam00000021 == 3) {
    uVar3 = FUN_0c2fb9f4(0x10,cRam0000001f);
    FUN_0c2f7b28(uVar5,uVar3);
  }
  FUN_0c144f08(0x20103c64);
  if (cRam0000001f == '\x01') {
    if (bRam00000021 == 0) {
      FUN_0c2f9218(0x10);
      goto LAB_0c2f37bc;
    }
    if (bRam00000021 == 3) {
      FUN_0c2f91a8(0x10);
      goto LAB_0c2f37bc;
    }
  }
  else {
LAB_0c2f37bc:
    if (bRam00000021 == 0) {
      FUN_0c2f1794(0x10,cRam0000001f);
    }
  }
  if (iRam20103c84 == 0) {
LAB_0c2f3750:
    iVar1 = aod_alarm_cb(0x10);
    return iVar1;
  }
  uVar5 = *(undefined4 *)(iRam20103c84 + 4);
  iVar2 = iRam20103c84 + 8;
  FUN_0c129b1c(iVar2);
  for (iVar1 = FUN_0c2e920c(uVar5); iVar1 != 0; iVar1 = FUN_0c2e922c(uVar5,iVar1)) {
    piVar6 = (int *)FUN_0c2e9250(iVar1);
    piVar7 = (int *)*piVar6;
    if ((int *)*piVar6 == (int *)0x0) {
      piVar7 = piVar6;
    }
    if ((piVar6[1] != 0) && (pcVar8 = *(code **)(piVar6[1] + 0x20), pcVar8 != (code *)0x0)) {
      (*pcVar8)(piVar7,0x10,cRam0000001f,bRam00000021);
    }
  }
LAB_0c2f381a:
  FUN_0c144f08(iVar2);
  iVar1 = aod_alarm_cb(0x10);
  return iVar1;
}


