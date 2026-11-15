/* lockscreen_manager_clear_pin_data @ 0xc818628 */

void lockscreen_manager_clear_pin_data(void)

{
  undefined4 extraout_r1;
  int iVar1;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r8;
  undefined8 uVar2;
  
  while( true ) {
    func_0x0c7d644c(*(undefined4 *)(*(int *)(unaff_r5 + 100) + 0x14),*(int *)(unaff_r5 + 100),
                    unaff_r4[-2],unaff_r4[-1]);
    iVar1 = *(int *)(unaff_r5 + 100);
    if (unaff_r8 == unaff_r4) break;
    uVar2 = func_0x0c7d6d98(*(undefined4 *)(iVar1 + 0x14),extraout_r1,*unaff_r4,unaff_r4[1]);
    iVar1 = func_0x0c7d62e4();
    if (iVar1 != 0) {
      func_0x0c7d7144(*(undefined4 *)(*(int *)(unaff_r5 + 100) + 0x14));
    }
    func_0x0c7d644c(*(undefined4 *)(*(int *)(unaff_r5 + 100) + 0x14),*(int *)(unaff_r5 + 100),
                    (int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
    unaff_r4 = unaff_r4 + 2;
  }
  *(undefined4 *)(iVar1 + 0x164) = *(undefined4 *)(iVar1 + 0x160);
  return;
}

