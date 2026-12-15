// FUN_0c4d413a @ 0xc4d413a  (thumb)

void FUN_0c4d413a(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  if (*(byte *)(param_1 + 0xe) < 5) {
                    /* WARNING: Could not recover jumptable at 0x0c4d4162. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x30))
              (param_1,*(undefined4 *)(param_4 + 8),*(undefined4 *)(param_4 + 0x10),
               *(undefined4 *)(param_4 + 0x14));
    return;
  }
  FUN_0ca4ef40(4,0,0x2cc210f8,0x2cbc6670,0x61);
  return;
}


