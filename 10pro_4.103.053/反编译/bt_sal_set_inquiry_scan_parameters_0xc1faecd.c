// bt_sal_set_inquiry_scan_parameters @ 0xc1faecd  (thumb)

undefined4
bt_sal_set_inquiry_scan_parameters(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)**(undefined4 **)*param_1)
                    (*(undefined4 **)*param_1,*(undefined1 *)(param_1 + 1),1);
  if ((iVar1 < 0) ||
     (iVar1 = (**(code **)(**(int **)*param_1 + 4))
                        (*(int **)*param_1,*(undefined1 *)(param_1 + 1),2,0), iVar1 < 0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0c1faf16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(**(int **)param_1[2] + 0x14))
                    (*(int **)param_1[2],*(undefined1 *)(param_1 + 3),param_2,param_3);
  return uVar2;
}


