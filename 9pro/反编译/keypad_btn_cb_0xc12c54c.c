// keypad_btn_cb @ 0xc12c54c  (thumb)

undefined4 keypad_btn_cb(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *param_1;
  if (iVar2 != 0) {
    iVar1 = (*(code *)param_1[1])(param_2,param_3,param_1[4]);
    for (piVar3 = *(int **)(iVar2 + iVar1 * 0x10); piVar3 != (int *)0x0; piVar3 = (int *)piVar3[2])
    {
      iVar1 = *piVar3;
      iVar2 = (*(code *)param_1[2])(iVar1 + 0x14,*(undefined4 *)(iVar1 + 0x10),param_2,param_3);
      if (iVar2 != 0) {
        return *(undefined4 *)(iVar1 + 0xc);
      }
    }
  }
  return 0;
}


