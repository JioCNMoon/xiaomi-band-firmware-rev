// FUN_0c17ba0c @ 0xc17ba0c  (thumb)

int FUN_0c17ba0c(undefined4 param_1,int param_2,int param_3,code *param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  undefined4 uVar2;
  undefined4 uVar3;
  uint unaff_r10;
  uint unaff_r11;
  undefined8 uVar4;
  
  uVar4 = (*param_4)(param_1,param_2 * unaff_r10 + param_3);
  *(undefined8 *)(unaff_r7 + 4) = uVar4;
  uVar4 = sport_set_algo_stop_args();
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  if (iVar1 != 6) {
    if (iVar1 == 0) {
      unaff_r4 = (int)uVar4 >> 0x1f;
      if (0 < (int)uVar4) {
        unaff_r4 = unaff_r4 + 1;
      }
    }
    else {
      iVar1 = FUN_0c153d88();
      if (iVar1 < 0) goto LAB_0c17ba3a;
      uVar2 = *unaff_r7;
      uVar3 = unaff_r7[1];
      unaff_r4 = FUN_0c4865f8(uVar2,uVar3,0,0);
      if (unaff_r4 != 0) {
        unaff_r4 = 1;
      }
      iVar1 = FUN_0c4865bc(uVar2,uVar3,0,0);
      if (iVar1 != 0) {
        unaff_r4 = unaff_r4 + -1;
      }
    }
    if (unaff_r4 == 0) {
      unaff_r4 = (uint)(unaff_r10 < unaff_r11) - (uint)(unaff_r11 < unaff_r10);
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


