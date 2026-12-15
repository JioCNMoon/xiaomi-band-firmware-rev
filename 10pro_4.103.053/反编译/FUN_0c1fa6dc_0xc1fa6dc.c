// FUN_0c1fa6dc @ 0xc1fa6dc  (thumb)

undefined4 FUN_0c1fa6dc(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)**(undefined4 **)*param_1)
                    (*(undefined4 **)*param_1,*(undefined1 *)(param_1 + 1),2);
  if ((-1 < iVar1) &&
     (iVar1 = (**(code **)(**(int **)*param_1 + 4))
                        (*(int **)*param_1,*(undefined1 *)(param_1 + 1),2,0), -1 < iVar1)) {
                    /* WARNING: Could not recover jumptable at 0x0c1fa726. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(**(int **)param_1[2] + 0x14))
                      (*(int **)param_1[2],*(undefined1 *)(param_1 + 3),param_2,param_3);
    return uVar2;
  }
  return 0;
}


