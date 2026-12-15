// lv_subject_set_int @ 0xc8cbf7d  (thumb)

undefined4
lv_subject_set_int(undefined4 param_1,undefined4 *param_2,undefined4 param_3,uint param_4,
                  int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_2[3];
  if (uVar4 < (uint)param_2[2]) {
    uVar3 = param_2[2] - uVar4;
    if (param_4 <= uVar3) {
      uVar3 = param_4;
    }
    if (uVar3 == 0) {
      *param_5 = 0;
      return 0;
    }
    iVar1 = func_0x0ca28b64(*param_2,param_3,uVar3,param_2[1],uVar4 + param_2[1],0);
    if (-1 < iVar1) {
      param_2[3] = param_2[3] + iVar1;
      *param_5 = iVar1;
      return 0;
    }
    uVar2 = 2;
  }
  else {
    uVar2 = 0;
  }
  *param_5 = 0;
  return uVar2;
}


