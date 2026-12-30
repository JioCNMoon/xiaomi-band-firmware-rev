// FUN_0c61eea8 @ 0xc61eea8  (thumb)

byte FUN_0c61eea8(int param_1,int *param_2,int param_3,int param_4,int param_5,byte param_6)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined8 uStack_30;
  undefined1 uStack_28;
  
  uVar7 = (uint)param_6;
  if (param_5 == 0) {
    uStack_28 = 3;
    uStack_30._0_4_ = param_3;
    uStack_30._4_4_ = param_3 >> 0x1f;
    uStack_30 = (longlong)param_3;
  }
  else {
    uStack_30 = FUN_0c67ddd8();
    uStack_28 = 0x13;
  }
  piVar9 = (int *)&uStack_30;
  if (param_4 == 0) {
    uVar8 = *(undefined4 *)(param_1 + 0xc);
    uVar6 = *(byte *)(param_2 + 2) & 0xf;
    iVar4 = *(int *)(param_1 + 0x10);
    piVar5 = param_2;
    if (uVar6 != 5) goto LAB_0c61ef7e;
    iVar3 = *(int *)(*param_2 + 0x18);
    if (iVar3 != 0) goto LAB_0c61eee6;
    goto LAB_0c61ef3a;
  }
  uVar8 = *(undefined4 *)(param_1 + 0xc);
  iVar4 = *(int *)(param_1 + 0x10);
  uVar6 = 3;
  piVar5 = (int *)&uStack_30;
LAB_0c61eed8:
  iVar3 = *(int *)(iVar4 + uVar6 * 4 + 0x10c);
  piVar9 = param_2;
  do {
    param_2 = piVar5;
    if (iVar3 == 0) {
LAB_0c61ef3a:
      bVar1 = *(byte *)(iVar4 + 0x40);
      iVar4 = iVar4 + 0x38;
    }
    else {
LAB_0c61eee6:
      iVar4 = FUN_0c61dd08(iVar3,*(undefined4 *)(iVar4 + (uVar7 + 0x2a) * 4));
      bVar1 = *(byte *)(iVar4 + 8);
    }
    if ((bVar1 & 0xf) != 0) goto LAB_0c61eefa;
    iVar4 = *(int *)(param_1 + 0x10);
    uVar6 = *(byte *)(piVar9 + 2) & 0xf;
    if (uVar6 == 5) {
      iVar3 = *(int *)(*piVar9 + 0x18);
LAB_0c61ef5e:
      if (iVar3 != 0) goto LAB_0c61ef60;
LAB_0c61efa8:
      iVar4 = iVar4 + 0x38;
    }
    else {
      if (uVar6 != 7) {
        iVar3 = *(int *)(iVar4 + uVar6 * 4 + 0x10c);
        goto LAB_0c61ef5e;
      }
      iVar3 = *(int *)(*piVar9 + 0xc);
      if (iVar3 == 0) goto LAB_0c61efa8;
LAB_0c61ef60:
      uVar7 = uVar7 + 0x2a;
      iVar4 = FUN_0c61dd08(iVar3,*(undefined4 *)(iVar4 + uVar7 * 4));
    }
    uVar6 = (uint)*(byte *)(iVar4 + 8) << 0x1c;
    if (uVar6 != 0) {
LAB_0c61eefa:
      FUN_0c61e944(param_1,iVar4,param_2,piVar9,uVar8);
      bVar1 = *(byte *)(*(int *)(param_1 + 0xc) + 8);
      if (bVar1 != 1) {
        bVar2 = bVar1 & 0xf;
        if ((bVar1 & 0xf) != 0) {
          bVar2 = 1;
        }
        return bVar2;
      }
      return 0;
    }
    FUN_0c612110(param_1,param_2,piVar9);
    iVar4 = extraout_r1;
    piVar5 = param_2;
LAB_0c61ef7e:
    param_2 = (int *)&uStack_30;
    if (uVar6 != 7) goto LAB_0c61eed8;
    iVar3 = *(int *)(*piVar5 + 0xc);
    piVar9 = (int *)&uStack_30;
  } while( true );
}


