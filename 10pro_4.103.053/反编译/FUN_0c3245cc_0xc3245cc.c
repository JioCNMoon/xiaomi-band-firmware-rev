// FUN_0c3245cc @ 0xc3245cc  (thumb)

undefined4 FUN_0c3245cc(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint unaff_r5;
  undefined4 uVar6;
  undefined8 uVar7;
  uint *puVar8;
  uint auStack_418 [256];
  
  puVar8 = auStack_418;
  if (param_2 == 0) {
LAB_0c324672:
    iVar5 = *(int *)(param_1 + 0x148) << 2;
    uVar2 = *(uint *)(param_1 + 0xa4);
    if (iVar5 < 0) goto LAB_0c324616;
LAB_0c324680:
    if ((int)(uVar2 << 0x14) < 0) goto LAB_0c324684;
  }
  else {
    if (param_1 == 0) {
      do {
        if (param_2 < 0x401) {
          param_2 = 0;
        }
        else {
          param_2 = param_2 - 0x400;
        }
      } while (param_2 != 0);
      goto LAB_0c324672;
    }
    do {
      unaff_r5 = param_2;
      if (0x3ff < param_2) {
        unaff_r5 = 0x400;
      }
      FUN_0c31f788(param_1,auStack_418,unaff_r5);
      param_2 = param_2 - unaff_r5;
      FUN_0c318c5c(param_1,auStack_418,unaff_r5);
    } while (param_2 != 0);
    uVar2 = *(uint *)(param_1 + 0xa4);
    iVar5 = *(int *)(param_1 + 0x148) << 2;
    if (-1 < iVar5) goto LAB_0c324680;
LAB_0c324616:
    if ((uVar2 & 0x300) == 0x300) {
LAB_0c324684:
      *(undefined4 *)(param_1 + 0x2dc) = 0x81;
      FUN_0c31f788(param_1,auStack_418,4);
      return 0;
    }
  }
  *(undefined4 *)(param_1 + 0x2dc) = 0x81;
  FUN_0c31f788(param_1,auStack_418,4);
  if (*(uint *)(param_1 + 0x164) ==
      (auStack_418[0] << 0x18 | (auStack_418[0] >> 8 & 0xff) << 0x10 |
       (auStack_418[0] >> 0x10 & 0xff) << 8 | auStack_418[0] >> 0x18)) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0x148);
  if (iVar3 << 2 < 0) {
    if (-1 < *(int *)(param_1 + 0xa4) << 0x16) goto LAB_0c32464e;
  }
  else {
    iVar3 = *(int *)(param_1 + 0xa4) << 0x15;
    if (iVar3 < 0) {
LAB_0c32464e:
      FUN_0c31b8f4(param_1,0x2cbf7340);
      return 1;
    }
  }
  uVar6 = 0xc3246a5;
  uVar7 = FUN_0c31bc90(param_1,0x2cbf7340);
  uVar2 = (uint)((ulonglong)uVar7 >> 0x20);
  iVar1 = (int)uVar7;
  *(char *)(iVar1 + 0xd) = (char)uVar7;
  if (*(int *)(iVar1 + 0x2c0) == 0) {
    uVar4 = *(uint *)(iVar1 + 0x2b4);
    puVar8 = auStack_418;
  }
  else {
    FUN_0c31c09c();
    uVar4 = *(uint *)(iVar1 + 0x2b4);
    *(undefined4 *)(iVar1 + 0x2c0) = 0;
  }
  if ((uVar4 != 0) && (uVar4 < uVar2)) {
LAB_0c3246fe:
    FUN_0c3245cc(iVar1,uVar2);
    FUN_0c31bcb0(iVar1,0x2cbf73ec);
    return 0;
  }
  uVar4 = *(uint *)(iVar1 + 0x148);
  uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
  *(uint *)(iVar1 + 0x2b8) = uVar4;
  *(uint *)(iVar1 + 0x2c4) = uVar2;
  *(char *)(iVar1 + 0x2c8) = (char)*(undefined4 *)(iVar1 + 0xa0);
  *(undefined1 *)(iVar1 + 700) = 0;
  if (uVar2 == 0) {
    *(undefined4 *)(iVar1 + 0x2c0) = 0;
  }
  else {
    iVar5 = FUN_0c31c068(iVar1,uVar2,0,uVar4,iVar3,iVar5,unaff_r5,param_1,puVar8,uVar6);
    *(int *)(iVar1 + 0x2c0) = iVar5;
    if (iVar5 == 0) goto LAB_0c3246fe;
    FUN_0c31f788(iVar1,iVar5,uVar2);
    FUN_0c318c5c(iVar1,iVar5,uVar2);
  }
  FUN_0c324150(iVar1);
  return 1;
}


