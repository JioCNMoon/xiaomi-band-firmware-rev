// FUN_0c3b60e0 @ 0xc3b60e0  (thumb)

undefined4 FUN_0c3b60e0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar5;
  ulonglong uVar6;
  
  if (param_2[1] != -1) {
    return 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    uVar6 = FUN_0c26e0a8(param_1,0,*param_2,0xffffffff,0,3,0,3);
    uVar4 = (undefined4)(uVar6 >> 0x20);
    piVar1 = (int *)uVar6;
    uVar2 = FUN_0c230ba0(param_1,0,piVar1,uVar4,0);
    uVar3 = FUN_0c3a1214();
    FUN_0c215034(param_1,uVar2);
    if (0xfffffff4ffffffff < uVar6) {
      FUN_0c271450(param_1,extraout_r1,piVar1,uVar4);
      iVar5 = *piVar1;
      *piVar1 = iVar5 + -1;
      if (iVar5 + -1 < 1) {
        FUN_0c217620(param_1,extraout_r1_00,piVar1,uVar4);
      }
    }
    *param_3 = uVar3;
    return 1;
  }
  return 0;
}


