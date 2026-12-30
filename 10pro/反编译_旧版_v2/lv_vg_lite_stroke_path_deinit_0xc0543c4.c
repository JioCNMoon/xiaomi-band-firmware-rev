// lv_vg_lite_stroke_path_deinit @ 0xc0543c4  (FUN_0c3a2658)

int lv_vg_lite_stroke_path_deinit(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar1 = func_0x0c05332c(param_1,0xf,param_3,param_4,param_4);
  if (uVar1 < param_2) {
    iVar4 = 0;
    uVar1 = 0;
  }
  else {
    uVar2 = (0x4000 - param_3) * (0x7fe0 - param_2) >> 0xf;
    iVar5 = uVar2 + 1;
    if (uVar2 == 0) {
LAB_0c05441c:
      uVar2 = uVar1 - param_2;
      param_2 = param_2 + (uVar2 & 0xfffffffe);
      iVar4 = iVar5 + (uVar2 >> 1);
      iVar5 = 1;
    }
    else {
      uVar2 = param_2 + iVar5 * 2;
      if (uVar1 < uVar2) {
        iVar4 = 1;
      }
      else {
        iVar4 = 1;
        iVar6 = iVar5;
        do {
          param_2 = uVar2;
          uVar3 = (uint)(param_3 * (iVar6 * 2 + -2)) >> 0xf;
          iVar6 = uVar3 + 1;
          iVar5 = iVar4 + 1;
          uVar2 = param_2 + iVar6 * 2;
          if (uVar3 == 0) goto LAB_0c05441c;
          iVar4 = iVar5;
          iVar5 = iVar6;
        } while (uVar2 <= uVar1);
      }
    }
    uVar2 = param_2 + iVar5;
    if (uVar1 < uVar2) {
      iVar4 = -iVar4;
      uVar1 = param_2;
      param_2 = uVar2;
    }
    else {
      param_2 = uVar2 + iVar5;
      uVar1 = uVar2;
    }
  }
  if (0x7fff < param_2) {
    param_2 = 0x8000;
  }
  lv_vg_lite_stroke_path_drop(param_1,uVar1,param_2);
  return iVar4;
}


