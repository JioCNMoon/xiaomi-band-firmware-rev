// FUN_0c7c7e78 @ 0xc7c7e78  (thumb)

undefined4 FUN_0c7c7e78(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_stack_00000000;
  
  FUN_0c7c798c(1,0x2cc9277c,0x2cc92760,0xbc,0x2cc925a8,0x2cc92760,in_stack_00000000);
  charger_chg_proc(param_1);
  iVar1 = charger_abnormal_publish();
  if (*(int *)(iVar1 + 0x88) == in_stack_00000000) {
    FUN_0c2239dc();
    iVar2 = FUN_0c31ba0c();
    if (-1 < iVar2) {
      *(undefined4 *)(iVar1 + 0x88) = 0xffffffff;
      return 1;
    }
    FUN_0c7c7a28(3,0x2cc927d4,0x2cc92760,0xc9,iVar2);
  }
  else {
    FUN_0c7c7a28(3,0x2cc927a4,0x2cc92760,0xc1,0x2cc925a8,0x2cc92760,*(int *)(iVar1 + 0x88));
  }
  return 0;
}


