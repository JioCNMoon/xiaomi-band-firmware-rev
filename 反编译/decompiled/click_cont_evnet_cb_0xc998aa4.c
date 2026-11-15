/* click_cont_evnet_cb @ 0xc998aa4 */

void click_cont_evnet_cb(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int *unaff_r7;
  
  func_0x0ca00e94();
  unaff_r7[9] = 0;
  unaff_r7[10] = -0x80000000;
  iVar1 = iRam0c998ae4;
  iVar3 = *(int *)(unaff_r4 + 0x70);
  iVar2 = *(int *)(unaff_r4 + 0x68);
  unaff_r7[3] = iRam0c998ae0;
  unaff_r7[0xc] = iVar2;
  unaff_r7[0xd] = -iVar3;
  unaff_r7[1] = iVar1;
  *unaff_r7 = unaff_r4;
  unaff_r7[0xb] = 0x8000;
  func_0x0ca00994();
  func_0x0ca0107c();
  return;
}

