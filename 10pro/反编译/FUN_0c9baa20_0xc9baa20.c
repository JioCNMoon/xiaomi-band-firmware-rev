// FUN_0c9baa20 @ 0xc9baa20  (thumb)

undefined4 FUN_0c9baa20(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  int *unaff_r7;
  
  *(undefined4 *)(param_4 + -3) = *param_3;
  iVar2 = FUN_0c135784(unaff_r7 + 0x42,0);
  if ((iVar2 == 0) && (iVar2 = FUN_0c135784(unaff_r7 + 2,0), iVar2 != 0)) {
    FUN_0c404cb0(unaff_r7 + 0x42,unaff_r7 + 2);
    goto LAB_0c9baa4e;
  }
  iVar2 = FUN_0c135784(unaff_r7 + 2,0);
  if (iVar2 == 0) goto LAB_0c9baa4e;
  uVar3 = report_screen_on_count_power_event(0x100);
  iVar2 = FUN_0c9b96a4();
  if ((iVar2 < 0) || (iVar4 = FUN_0c135784(uVar3,0), iVar4 != 0)) {
    iVar4 = FUN_0c9d52fc(unaff_r7[1],0);
    if (iVar4 == 0) {
      FUN_0c130d20(3,0x2ccaf0e4,0x2cb8991c,0x2cdbc710);
    }
    else {
      *unaff_r7 = iVar4;
      iVar4 = FUN_0c9b9750();
      if (iVar4 < 0) {
        FUN_0c9d5328(*unaff_r7);
        FUN_0c130d20(3,0x2ccaf108,0x2cb8991c,0x2cdbc710);
      }
      else {
        FUN_0c9d5328(*unaff_r7);
      }
    }
    if (-1 < iVar2) goto LAB_0c9bacce;
  }
  else {
LAB_0c9bacce:
    iVar2 = func_0x0ca00a48(uVar3,unaff_r7 + 2);
    if (iVar2 != 0) {
      FUN_0c130d20(6,0x2ccaf998,0x2cb8991c,0x2cdbc8a0);
      FUN_0c9fe3bc(unaff_r7 + 2);
      FUN_0c1112e8(uVar3,unaff_r7 + 2);
    }
  }
  aod_alarm_cb(uVar3);
LAB_0c9baa4e:
  uVar1 = *(undefined2 *)(unaff_r4 + 0x90);
  FUN_0c130d20(6,0x2ccaf9bc,0x2cb8991c,0x2cdbc8a0);
  FUN_0c9b9808();
  iVar2 = FUN_0c9b7360();
  if (iVar2 < 0) {
    FUN_0c9d52f0();
    FUN_0c9d5274(unaff_r7[1]);
    uVar3 = 0xffffffff;
  }
  else {
    if (*(int *)(unaff_r4 + 0xc4) != 0) {
      FUN_0c130d20(6,0x2ccaf9d8,0x2cb8991c,0x2cdbc8a0);
      if (*(int *)(unaff_r4 + 0xc4) != 0) {
        FUN_0c9b77fc();
      }
      *(undefined4 *)(unaff_r4 + 0xc4) = 0;
    }
    *(undefined2 *)(unaff_r4 + 0x90) = uVar1;
    FUN_0c9d52f0();
    FUN_0c9d5274(unaff_r7[1]);
    uVar3 = 0;
  }
  return uVar3;
}


