// Inquiry_Result @ 0xc386654  (FUN_0c3a2658)

int Inquiry_Result(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + -0xc);
  *(undefined4 *)((int)param_1 + iVar1) = 0x2cd11d40;
  iVar1 = iVar1 + (int)param_1;
  *(undefined4 *)(iVar1 + 200) = 0x2cd12224;
  *(undefined4 *)(iVar1 + 0x130) = 0x2cd11464;
  if (0 < *(int *)(iVar1 + 0x134)) {
    func_0x0c366f1c(iVar1 + 0x130);
  }
  g_mnfc_hashmap_id(iVar1 + 0x130);
  *(undefined4 *)(iVar1 + 0x114) = 0x2cd11464;
  if (0 < *(int *)(iVar1 + 0x118)) {
    func_0x0c366f1c(iVar1 + 0x114);
  }
  g_mnfc_hashmap_id(iVar1 + 0x114);
  *(undefined4 *)(iVar1 + 0xf8) = 0x2cd11464;
  if (0 < *(int *)(iVar1 + 0xfc)) {
    func_0x0c366f1c(iVar1 + 0xf8);
  }
  g_mnfc_hashmap_id(iVar1 + 0xf8);
  *(undefined4 *)(iVar1 + 0xd0) = 0x2cd11464;
  if (0 < *(int *)(iVar1 + 0xd4)) {
    func_0x0c366f1c(iVar1 + 0xd0);
  }
  g_mnfc_hashmap_id(iVar1 + 0xd0);
  func_0x0c688864(iVar1,0x820);
  return iVar1;
}


