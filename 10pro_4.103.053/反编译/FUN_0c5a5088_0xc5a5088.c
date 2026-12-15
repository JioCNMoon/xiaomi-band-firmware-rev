// FUN_0c5a5088 @ 0xc5a5088  (thumb)

void FUN_0c5a5088(undefined4 *param_1)

{
  int iVar1;
  
  *(undefined1 *)((int)param_1 + 0xa1) = 0;
  if (((int *)param_1[0x20] != (int *)0x0) &&
     (iVar1 = (**(code **)(*(int *)param_1[0x20] + 8))(), iVar1 != 0)) {
    FUN_0c287554(*param_1,param_1 + 0x48,uRam2ce0a834);
    *(undefined1 *)((int)param_1 + 0xa1) = 1;
    FUN_0ca4ef40(6,0,0x2cc37678,0x2cc37010,0x2cc373a4,*(undefined1 *)(param_1 + 0x48));
    return;
  }
  return;
}


