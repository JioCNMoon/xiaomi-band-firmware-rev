// FUN_0c9ba9b4 @ 0xc9ba9b4  (thumb)

undefined4 FUN_0c9ba9b4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r6;
  int *unaff_r7;
  uint unaff_r11;
  int *piStack00000004;
  
  piStack00000004 = *(int **)(unaff_r4 + 0x8c);
  FUN_0c130d20(6,0x2ccaf964,param_3,0x2cdbc8a0);
  if ((*(uint *)(unaff_r6 + 0x80) < *(uint *)(unaff_r4 + 0x8c)) ||
     (((*(uint *)(unaff_r4 + 0x8c) == *(uint *)(unaff_r6 + 0x80) && (*(int *)(unaff_r4 + 0x9c) != 0)
       ) && ((unaff_r11 == 1 || (*(byte *)(unaff_r4 + 0x88) == unaff_r11)))))) goto LAB_0c9baaa6;
  func_0x0ca00c08(unaff_r7 + 2,0,0x100);
  piStack00000004 = (int *)0x2cbd33b0;
  FUN_0c12a8bc(unaff_r7 + 2,0x100,0x2ccae458,*(undefined4 *)(unaff_r11 * 4 + 0x2013fe4c));
  iVar2 = FUN_0c130c04(unaff_r7 + 0x42,unaff_r7 + 2);
  *(undefined4 *)(iVar2 + -3) = uRam2cc198f0;
  iVar2 = FUN_0c135784(unaff_r7 + 0x42,0);
  if ((iVar2 == 0) && (iVar2 = FUN_0c135784(unaff_r7 + 2,0), iVar2 != 0)) {
    FUN_0c404cb0(unaff_r7 + 0x42,unaff_r7 + 2);
  }
  else {
    iVar2 = FUN_0c135784(unaff_r7 + 2,0);
    if (iVar2 != 0) {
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
          piStack00000004 = unaff_r7 + 2;
          FUN_0c130d20(6,0x2ccaf998,0x2cb8991c,0x2cdbc8a0);
          FUN_0c9fe3bc(unaff_r7 + 2);
          FUN_0c1112e8(uVar3,unaff_r7 + 2);
        }
      }
      aod_alarm_cb(uVar3);
    }
  }
  uVar1 = *(undefined2 *)(unaff_r4 + 0x90);
  FUN_0c130d20(6,0x2ccaf9bc,0x2cb8991c,0x2cdbc8a0);
  FUN_0c9b9808();
  iVar2 = FUN_0c9b7360();
  if (iVar2 < 0) {
    FUN_0c9d52f0();
    FUN_0c9d5274(unaff_r7[1]);
    return 0xffffffff;
  }
  if (*(int *)(unaff_r4 + 0xc4) != 0) {
    FUN_0c130d20(6,0x2ccaf9d8,0x2cb8991c,0x2cdbc8a0);
    if (*(int *)(unaff_r4 + 0xc4) != 0) {
      FUN_0c9b77fc();
    }
    *(undefined4 *)(unaff_r4 + 0xc4) = 0;
  }
  *(undefined2 *)(unaff_r4 + 0x90) = uVar1;
LAB_0c9baaa6:
  FUN_0c9d52f0();
  FUN_0c9d5274(unaff_r7[1]);
  return 0;
}


