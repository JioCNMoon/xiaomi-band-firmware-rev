// FUN_0c17b9ea @ 0xc17b9ea  (thumb)

int FUN_0c17b9ea(uint *param_1,uint *param_2)

{
  int iVar1;
  code *pcVar2;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  
  uVar6 = *param_1;
  uVar5 = *param_2;
  uVar7 = (**(code **)(unaff_r5 + 0x18))();
  pcVar2 = *(code **)(unaff_r5 + 0x18);
  *(undefined8 *)(unaff_r7 + 2) = uVar7;
  uVar7 = (*pcVar2)();
  *(undefined8 *)(unaff_r7 + 4) = uVar7;
  uVar7 = sport_set_algo_stop_args();
  iVar1 = (int)((ulonglong)uVar7 >> 0x20);
  if (iVar1 != 6) {
    if (iVar1 == 0) {
      unaff_r4 = (int)uVar7 >> 0x1f;
      if (0 < (int)uVar7) {
        unaff_r4 = unaff_r4 + 1;
      }
    }
    else {
      iVar1 = FUN_0c153d88();
      if (iVar1 < 0) goto LAB_0c17ba3a;
      uVar3 = *unaff_r7;
      uVar4 = unaff_r7[1];
      unaff_r4 = FUN_0c4865f8(uVar3,uVar4,0,0);
      if (unaff_r4 != 0) {
        unaff_r4 = 1;
      }
      iVar1 = FUN_0c4865bc(uVar3,uVar4,0,0);
      if (iVar1 != 0) {
        unaff_r4 = unaff_r4 + -1;
      }
    }
    if (unaff_r4 == 0) {
      unaff_r4 = (uint)(uVar5 < uVar6) - (uint)(uVar6 < uVar5);
    }
    iVar1 = FUN_0c17b978();
    if (-1 < iVar1) goto LAB_0c17ba6a;
  }
LAB_0c17ba3a:
  *(undefined4 *)(unaff_r5 + 4) = 1;
LAB_0c17ba6a:
  FUN_0c14c0d0();
  FUN_0c14c0d0();
  return unaff_r4;
}


