/* uv_topic_activity_manager_cb @ 0xc998548 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void uv_topic_activity_manager_cb(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int *unaff_r7;
  
  unaff_r7[9] = param_3;
  unaff_r7[10] = -0x80000000;
  iVar1 = _DAT_0c998588;
  iVar3 = *(int *)(unaff_r4 + 0x70);
  iVar2 = *(int *)(unaff_r4 + 0x68);
  unaff_r7[3] = _DAT_0c99858c;
  unaff_r7[0xc] = iVar2;
  unaff_r7[0xd] = -iVar3;
  *unaff_r7 = unaff_r4;
  unaff_r7[0xb] = 0x8000;
  unaff_r7[1] = iVar1;
  func_0x0ca00994();
  func_0x0ca0107c();
  return;
}

