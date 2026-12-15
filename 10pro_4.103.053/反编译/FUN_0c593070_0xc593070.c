// FUN_0c593070 @ 0xc593070  (thumb)

void FUN_0c593070(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = *(int *)(*param_1 + -0x34);
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0ca61a5c(1,&uStack_28);
  iVar1 = (int)param_1 + iVar2;
  *(undefined4 *)(iVar1 + 0x675) = uStack_28;
  *(undefined1 *)(iVar1 + 0x6ba) = 1;
  if (*(char *)(iVar1 + 0x6b0) != '\x03') {
                    /* WARNING: Could not recover jumptable at 0x0c5930be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)((int)param_1 + iVar2) + 0x3c))(iVar1,param_2);
    return;
  }
  return;
}


