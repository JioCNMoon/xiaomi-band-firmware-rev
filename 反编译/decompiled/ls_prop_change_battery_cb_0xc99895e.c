/* ls_prop_change_battery_cb @ 0xc99895e */

void ls_prop_change_battery_cb(void)

{
  int iVar1;
  int iVar2;
  int in_r3;
  int iVar3;
  int unaff_r4;
  int *unaff_r7;
  
  if (in_r3 != 0) {
    func_0x0ca00e94();
    unaff_r7[9] = 0;
    unaff_r7[10] = -0x80000000;
    iVar1 = iRam0c9989a0;
    iVar3 = *(int *)(unaff_r4 + 0x70);
    iVar2 = *(int *)(unaff_r4 + 0x68);
    unaff_r7[3] = iRam0c9989a4;
    unaff_r7[0xc] = iVar2;
    unaff_r7[0xd] = -iVar3;
    unaff_r7[1] = iVar1;
    *unaff_r7 = unaff_r4;
    unaff_r7[0xb] = 0x8000;
    func_0x0ca00994();
    func_0x0ca0107c();
    return;
  }
  func_0x0ca0107c();
  return;
}

