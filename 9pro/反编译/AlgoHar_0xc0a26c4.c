// AlgoHar @ 0xc0a26c4  (thumb)

undefined4 AlgoHar(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c064ea8(param_1,0x2c65c1cc);
  if (iVar1 != 0) {
    FUN_0c45ee34();
    FUN_0c06b6bc(iVar1,0,2);
    iVar2 = num_headers(iVar1);
    if (iVar2 == -1) {
      FUN_0c06a1e0(iVar1);
    }
    else {
      FUN_0c06b6bc(iVar1,0);
      *param_3 = iVar2;
      iVar2 = FUN_0c07110c(1,iVar2 + 1);
      *param_2 = iVar2;
      if (iVar2 == 0) {
        FUN_0c06a1e0(iVar1);
        return 0xffffc080;
      }
      iVar2 = FUN_0c069f18(iVar2,1,*param_3,iVar1);
      if (iVar2 == *param_3) {
        FUN_0c06a1e0(iVar1);
        *(undefined1 *)(*param_2 + *param_3) = 0;
        iVar1 = FUN_0c06683a(*param_2,0x2c62a2e8);
        if (iVar1 == 0) {
          return 0;
        }
        *param_3 = *param_3 + 1;
        return 0;
      }
      FUN_0c06a1e0(iVar1);
      lv_disp_is_invalidation_enabled(*param_2,*param_3);
      FUN_0c070790(*param_2);
    }
  }
  return 0xffffc200;
}


