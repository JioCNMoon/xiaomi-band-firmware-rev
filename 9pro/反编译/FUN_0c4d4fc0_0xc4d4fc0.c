//  @ 0xc4d4fc0  (thumb)

/* WARNING: Possible PIC construction at 0x0c4d4fce: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4d4fd2) */

void FUN_0c4d4fc0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined4 uStack_10;
  
  if (param_2 != (int *)0x0) {
    iVar2 = *(int *)(param_1 + 0x74);
    uStack_10 = param_4;
    if ((int *)*param_2 == (int *)0x0) {
      func_0x0c0ec354(*(undefined4 *)(iVar2 + 0xf0));
      iVar1 = param_2[1];
      *(int *)param_2[2] = iVar1;
      *(int *)(iVar1 + 4) = param_2[2];
      param_2[1] = 0;
      param_2[2] = 0;
      func_0x0c0ec37c(*(undefined4 *)(iVar2 + 0xf0));
    }
    else {
      in_lr = 0xc4d4fd3;
      param_2 = (int *)*param_2;
      register0x00000054 = (BADSPACEBASE *)&uStack_10;
    }
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    func_0x0c070790(param_2);
    return;
  }
  return;
}


