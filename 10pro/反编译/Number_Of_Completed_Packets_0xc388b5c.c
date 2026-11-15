// Number_Of_Completed_Packets @ 0xc388b5c  (FUN_0c3a2658)

int Number_Of_Completed_Packets(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + -0xc);
  *(undefined4 *)((int)param_1 + iVar1) = 0x2cd11e44;
  iVar1 = iVar1 + (int)param_1;
  *(undefined4 *)(iVar1 + 0x350) = 0x2cd12224;
  *(undefined4 *)(iVar1 + 0x3b8) = 0x2cd11464;
  if (0 < *(int *)(iVar1 + 0x3bc)) {
    func_0x0c366f1c(iVar1 + 0x3b8);
  }
  g_mnfc_hashmap_id(iVar1 + 0x3b8);
  *(undefined4 *)(iVar1 + 0x39c) = 0x2cd11464;
  if (0 < *(int *)(iVar1 + 0x3a0)) {
    func_0x0c366f1c(iVar1 + 0x39c);
  }
  g_mnfc_hashmap_id(iVar1 + 0x39c);
  *(undefined4 *)(iVar1 + 0x380) = 0x2cd11464;
  if (0 < *(int *)(iVar1 + 900)) {
    func_0x0c366f1c(iVar1 + 0x380);
  }
  g_mnfc_hashmap_id(iVar1 + 0x380);
  *(undefined4 *)(iVar1 + 0x358) = 0x2cd11464;
  if (0 < *(int *)(iVar1 + 0x35c)) {
    func_0x0c366f1c(iVar1 + 0x358);
  }
  g_mnfc_hashmap_id(iVar1 + 0x358);
  func_0x0c688864(iVar1,0xaa8);
  return iVar1;
}


