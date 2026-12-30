// FUN_0c25fbfc @ 0xc25fbfc  (thumb)

undefined4 FUN_0c25fbfc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == (int *)0x0) {
    return 3;
  }
  if (*param_1 != 0x7e117a1e) {
    return 3;
  }
  if ((code *)param_1[3] != (code *)0x0) {
    (*(code *)param_1[3])(0,1,2,param_1[5],param_4);
  }
  if (param_1[2] != 0) {
    if ((code *)param_1[4] != (code *)0x0) {
      (*(code *)param_1[4])(0,1,param_1[5]);
    }
    return 2;
  }
  FUN_0c23a510(param_1 + 6);
  FUN_0c239f9c(param_1 + 6);
  FUN_0c2485c8(param_1 + 0x18);
  FUN_0c23e178(param_1[0x1e]);
  FUN_0c249c98(param_1 + 0x1f);
  iVar1 = param_1[0x20];
  if (iVar1 != 0) {
    if (param_1[0x21] != 0) {
      uVar2 = 0;
      do {
        headphone_hfpag_addr(uVar2 * 0x5c + iVar1);
        uVar2 = uVar2 + 1;
        iVar1 = param_1[0x20];
      } while (uVar2 < (uint)param_1[0x21]);
    }
    (*pcRam200c9aec)();
  }
  if ((code *)param_1[4] != (code *)0x0) {
    (*(code *)param_1[4])(0,1,param_1[5]);
  }
  *param_1 = 0;
  (*pcRam200c9aec)(param_1);
  return 0;
}


