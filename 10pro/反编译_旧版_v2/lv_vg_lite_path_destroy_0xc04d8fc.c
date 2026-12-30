// lv_vg_lite_path_destroy @ 0xc04d8fc  (FUN_0c3a2658)

int lv_vg_lite_path_destroy(byte *param_1,byte *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_19 [5];
  
  if (0 < param_3) {
    if (*(int *)(param_1 + 4) == 0) {
      *param_1 = *param_2;
      uVar2 = func_0x0c04d460(param_2,8000);
      *(undefined4 *)(param_1 + 0x128) = uVar2;
    }
    else if (((*param_1 ^ *param_2) & 0xfc) != 0) {
      return -4;
    }
    iVar1 = func_0x0c052210(param_2,param_3);
    if ((0 < iVar1) &&
       (iVar3 = *(int *)(param_1 + 4), *(int *)(param_1 + 0x128) * (iVar1 + iVar3) < 0x3c1)) {
      iVar3 = func_0x0c04d4d4(param_2,param_3,0,auStack_19,param_1 + (iVar3 + 2) * 4,
                              param_1 + (iVar3 + 100) * 2,0,0);
      if (0 < iVar3) {
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar1;
        return 0;
      }
      return iVar3;
    }
  }
  return -4;
}


