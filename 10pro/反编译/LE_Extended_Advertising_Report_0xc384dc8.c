// LE_Extended_Advertising_Report @ 0xc384dc8  (FUN_0c3a2658)

int LE_Extended_Advertising_Report(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + -0xc);
  *(undefined4 *)((int)param_1 + iVar1) = 0x2cd11b5c;
  iVar1 = iVar1 + (int)param_1;
  *(undefined4 *)(iVar1 + 0x90) = 0x2cd12224;
  *(undefined4 *)(iVar1 + 0xf8) = 0x2cd11464;
  if (0 < *(int *)(iVar1 + 0xfc)) {
    func_0x0c366f1c(iVar1 + 0xf8);
  }
  g_mnfc_hashmap_id(iVar1 + 0xf8);
  *(undefined4 *)(iVar1 + 0xdc) = 0x2cd11464;
  if (0 < *(int *)(iVar1 + 0xe0)) {
    func_0x0c366f1c(iVar1 + 0xdc);
  }
  g_mnfc_hashmap_id(iVar1 + 0xdc);
  *(undefined4 *)(iVar1 + 0xc0) = 0x2cd11464;
  if (0 < *(int *)(iVar1 + 0xc4)) {
    func_0x0c366f1c(iVar1 + 0xc0);
  }
  g_mnfc_hashmap_id(iVar1 + 0xc0);
  *(undefined4 *)(iVar1 + 0x98) = 0x2cd11464;
  if (0 < *(int *)(iVar1 + 0x9c)) {
    func_0x0c366f1c(iVar1 + 0x98);
  }
  g_mnfc_hashmap_id(iVar1 + 0x98);
  func_0x0c688864(iVar1,0x7e8);
  return iVar1;
}


