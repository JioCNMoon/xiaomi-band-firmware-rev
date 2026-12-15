// FUN_0c4c8044 @ 0xc4c8044  (thumb)

void FUN_0c4c8044(int *param_1)

{
  uint uVar1;
  
  *(undefined1 *)(param_1 + 0xe) = 3;
  uVar1 = (**(code **)(*param_1 + 0xc))(param_1,1,0);
  if (uVar1 != 0) {
    FUN_0ca4ef40(6,0,0x2cc1f334,0x2cc1f328,0x96);
    FUN_0c4c8000(param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x0c4c8078. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x54))(param_1,(uVar1 ^ 1) & 0xff);
  return;
}


