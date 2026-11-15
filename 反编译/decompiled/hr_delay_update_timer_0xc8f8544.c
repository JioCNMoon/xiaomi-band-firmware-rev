/* hr_delay_update_timer @ 0xc8f8544 */

undefined4 hr_delay_update_timer(void)

{
  int *piVar1;
  int iVar2;
  int unaff_r4;
  
  func_0x0c2e2748();
  piVar1 = (int *)(**(code **)(**(int **)(unaff_r4 + 4) + 0x30))();
  if ((piVar1 != (int *)0x0) &&
     ((iVar2 = (**(code **)(*piVar1 + 0x17c))(), iVar2 != 0 ||
      (iVar2 = (**(code **)(*piVar1 + 0x180))(piVar1), iVar2 != 0)))) {
    func_0x0c2e18fc(uRam0c8f8590,*(undefined4 *)(unaff_r4 + 8));
  }
  return 0;
}

