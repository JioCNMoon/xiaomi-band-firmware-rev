// FUN_0c2f373c @ 0xc2f373c  (thumb)

void FUN_0c2f373c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  char cVar7;
  int iVar8;
  code *pcVar9;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined2 uStack_b4;
  undefined4 uStack_38;
  
  if (*(char *)(param_1 + 6) == '\x03') {
    uStack_c4 = 0;
    uStack_c0 = 0;
    uStack_bc = 0;
    uStack_b8 = 0;
    uStack_b4 = 0;
    FUN_0c2e8f68(param_1,&uStack_c4);
    iVar1 = FUN_0c3042a4(6);
    if (iVar1 != 0) {
      FUN_0c130d20(6,0x2cb53888,&uStack_c4);
    }
    FUN_0c129b1c(0x20103c64);
    uVar2 = FUN_0c2f344c(param_1);
    FUN_0c2fbb28(param_1,&uStack_c4);
    FUN_0c2f7978(uVar2,uStack_38);
    uVar2 = uRam20103c0c;
    iVar1 = FUN_0c2e920c(uRam20103c0c);
    if (iVar1 == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = 0;
      do {
        uVar6 = FUN_0c2e9250(iVar1);
        iVar5 = FUN_0c2f7af8();
        if ((iVar5 != 0) || (iVar5 = FUN_0c2f7cf8(uVar6,0x16), iVar5 != 0)) {
          iVar8 = iVar8 + 1;
        }
        iVar1 = FUN_0c2e922c(uVar2,iVar1);
      } while (iVar1 != 0);
    }
    if ((int)(uint)bRam20103c82 <= iVar8) {
      iVar1 = FUN_0c3042a4(4);
      if (iVar1 != 0) {
        FUN_0c130d20(4,0x2cb538bc);
      }
      FUN_0c2fb910(param_1,0);
      FUN_0c144f08(0x20103c64);
      aod_alarm_cb(param_1);
      return;
    }
    FUN_0c144f08(0x20103c64);
    if (iRam20103c84 == 0) goto LAB_0c2f3750;
    uVar2 = *(undefined4 *)(iRam20103c84 + 4);
    iVar8 = iRam20103c84 + 8;
    FUN_0c129b1c(iVar8);
    for (iVar1 = FUN_0c2e920c(uVar2); iVar1 != 0; iVar1 = FUN_0c2e922c(uVar2,iVar1)) {
      piVar3 = (int *)FUN_0c2e9250(iVar1);
      piVar4 = (int *)*piVar3;
      if ((int *)*piVar3 == (int *)0x0) {
        piVar4 = piVar3;
      }
      if ((piVar3[1] != 0) && (pcVar9 = *(code **)(piVar3[1] + 0x1c), pcVar9 != (code *)0x0)) {
        (*pcVar9)(piVar4,param_1);
      }
    }
    goto LAB_0c2f381a;
  }
  if (*(char *)(param_1 + 6) != '\x04') goto LAB_0c2f3750;
  uStack_c4 = 0;
  uStack_c0 = 0;
  uStack_bc = 0;
  uStack_b8 = 0;
  uStack_b4 = 0;
  FUN_0c2e8f68(param_1,&uStack_c4);
  iVar1 = FUN_0c3042a4(6);
  if (iVar1 != 0) {
    if (*(byte *)(param_1 + 0x11) < 4) {
      uVar2 = *(undefined4 *)((uint)*(byte *)(param_1 + 0x11) * 4 + 0x2ccfea9c);
    }
    else {
      uVar2 = 0x2cb53880;
    }
    FUN_0c130d20(6,0x2cb53908,&uStack_c4,*(undefined1 *)(param_1 + 0xf),uVar2,
                 *(undefined1 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  }
  FUN_0c129b1c(0x20103c64);
  if (*(char *)(param_1 + 0xf) == '\x01') {
    uVar2 = FUN_0c2f344c(param_1);
  }
  else {
    if (*(char *)(param_1 + 0xf) != '\0') {
      FUN_0c144f08(0x20103c64);
      iVar1 = FUN_0c3042a4(4);
      if (iVar1 != 0) {
        FUN_0c130d20(4,0x2cb53970,0x2ccfec30);
      }
      goto LAB_0c2f3750;
    }
    uVar2 = FUN_0c2f36b8(param_1,*(undefined1 *)(param_1 + 0xe));
  }
  FUN_0c2f7ae8(uVar2,*(undefined1 *)(param_1 + 0x11));
  if (*(char *)(param_1 + 0x11) == '\x03') {
    uVar6 = FUN_0c2fb9f4(param_1,*(undefined1 *)(param_1 + 0xf));
    FUN_0c2f7b28(uVar2,uVar6);
  }
  FUN_0c144f08(0x20103c64);
  cVar7 = *(char *)(param_1 + 0x11);
  if (*(char *)(param_1 + 0xf) == '\x01') {
    if (cVar7 == '\0') {
      FUN_0c2f9218(param_1);
      cVar7 = *(char *)(param_1 + 0x11);
      goto LAB_0c2f37bc;
    }
    if (cVar7 == '\x03') {
      FUN_0c2f91a8(param_1);
      cVar7 = *(char *)(param_1 + 0x11);
      goto LAB_0c2f37bc;
    }
  }
  else {
LAB_0c2f37bc:
    if (cVar7 == '\0') {
      FUN_0c2f1794(param_1,*(undefined1 *)(param_1 + 0xf));
    }
  }
  if (iRam20103c84 == 0) {
LAB_0c2f3750:
    aod_alarm_cb(param_1);
    return;
  }
  uVar2 = *(undefined4 *)(iRam20103c84 + 4);
  iVar8 = iRam20103c84 + 8;
  FUN_0c129b1c(iVar8);
  for (iVar1 = FUN_0c2e920c(uVar2); iVar1 != 0; iVar1 = FUN_0c2e922c(uVar2,iVar1)) {
    piVar3 = (int *)FUN_0c2e9250(iVar1);
    piVar4 = (int *)*piVar3;
    if ((int *)*piVar3 == (int *)0x0) {
      piVar4 = piVar3;
    }
    if ((piVar3[1] != 0) && (pcVar9 = *(code **)(piVar3[1] + 0x20), pcVar9 != (code *)0x0)) {
      (*pcVar9)(piVar4,param_1,*(undefined1 *)(param_1 + 0xf),*(undefined1 *)(param_1 + 0x11));
    }
  }
LAB_0c2f381a:
  FUN_0c144f08(iVar8);
  aod_alarm_cb(param_1);
  return;
}


