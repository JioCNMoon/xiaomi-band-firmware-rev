/* heartrate_event_track_single_measure_stop @ 0xc793070 */

undefined4
heartrate_event_track_single_measure_stop(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  char in_NG;
  char in_OV;
  
  while( true ) {
    piVar1 = param_2;
    if (in_NG != in_OV) {
      param_2 = (int *)param_2[1];
      piVar1 = param_4;
    }
    param_4 = piVar1;
    param_2 = (int *)*param_2;
    if (param_2 == (int *)0x0) break;
    iVar3 = param_2[5];
    in_OV = SBORROW4(iVar3,unaff_r4) !=
            SBORROW4(iVar3 - unaff_r4,(uint)((uint)param_2[4] < unaff_r5));
    in_NG = (int)((iVar3 - unaff_r4) - (uint)((uint)param_2[4] < unaff_r5)) < 0;
  }
  if (((param_1 != param_4) &&
      (iVar3 = param_4[5],
      (int)((unaff_r4 - iVar3) - (uint)(unaff_r5 < (uint)param_4[4])) < 0 ==
      (SBORROW4(unaff_r4,iVar3) != SBORROW4(unaff_r4 - iVar3,(uint)(unaff_r5 < (uint)param_4[4])))))
     && (piVar1 = (int *)param_4[6], piVar1 != (int *)0x0)) {
    uVar2 = (**(code **)(*piVar1 + 0x58))(piVar1,*(undefined4 *)(unaff_r7 + 0x10));
    return uVar2;
  }
  func_0x0c130d74(3,uRam0c7930c0,uRam0c7930bc,uRam0c7930b8);
  return 0x7e;
}

