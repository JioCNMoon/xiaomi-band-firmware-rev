//  @ 0xc3bc466  (thumb)

void FUN_0c3bc466(undefined4 *param_1,char *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  
  if (*param_2 != '\0') {
    uVar1 = func_0x0c4747bc(*(undefined1 *)param_1,*(undefined1 *)((int)param_1 + 1),
                            *(undefined1 *)((int)param_1 + 2),*param_3,param_3[1],param_3[2],
                            *param_2);
    *param_1 = uVar1;
    *param_2 = -1;
  }
  return;
}


