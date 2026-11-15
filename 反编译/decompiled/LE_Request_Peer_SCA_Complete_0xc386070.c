/* LE_Request_Peer_SCA_Complete @ 0xc386070 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void LE_Request_Peer_SCA_Complete(int *param_1)

{
  int iVar1;
  int unaff_r6;
  
  *(char *)(unaff_r6 * 2) = (char)param_1;
  iVar1 = *(int *)(*param_1 + -0xc);
  *(undefined4 *)((int)param_1 + iVar1 + 0x24) = _DAT_0c386094;
  *(undefined4 *)((int)param_1 + iVar1 + 0x28) = 0;
  *(int **)((int)param_1 + iVar1 + 0x2c) = param_1;
  return;
}

