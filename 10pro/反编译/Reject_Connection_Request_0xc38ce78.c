// Reject_Connection_Request @ 0xc38ce78  (thumb)

int Reject_Connection_Request(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + -0xc);
  *(undefined4 *)((int)param_1 + iVar1) = 0x2cd12108;
  iVar1 = iVar1 + (int)param_1;
  *(undefined4 *)(iVar1 + 0x188) = 0x2cd12224;
  *(undefined4 *)(iVar1 + 0x1f0) = 0x2cd11464;
  if (0 < *(int *)(iVar1 + 500)) {
    FUN_0c366f1c(iVar1 + 0x1f0);
  }
  g_mnfc_hashmap_id(iVar1 + 0x1f0);
  *(undefined4 *)(iVar1 + 0x1d4) = 0x2cd11464;
  if (0 < *(int *)(iVar1 + 0x1d8)) {
    FUN_0c366f1c(iVar1 + 0x1d4);
  }
  g_mnfc_hashmap_id(iVar1 + 0x1d4);
  *(undefined4 *)(iVar1 + 0x1b8) = 0x2cd11464;
  if (0 < *(int *)(iVar1 + 0x1bc)) {
    FUN_0c366f1c(iVar1 + 0x1b8);
  }
  g_mnfc_hashmap_id(iVar1 + 0x1b8);
  *(undefined4 *)(iVar1 + 400) = 0x2cd11464;
  if (0 < *(int *)(iVar1 + 0x194)) {
    FUN_0c366f1c(iVar1 + 400);
  }
  g_mnfc_hashmap_id(iVar1 + 400);
  FUN_0c688864(iVar1,0x8e0);
  return iVar1;
}


