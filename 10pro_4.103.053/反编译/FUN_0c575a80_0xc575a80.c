// FUN_0c575a80 @ 0xc575a80  (thumb)

void FUN_0c575a80(int *param_1,char *param_2)

{
  if ((*param_2 == '\0') && (param_2[1] == '\x02')) {
    FUN_0ca4ef40(6,0,0x2cc32e08,0x2cc32d6c);
    FUN_0c570614(param_1,0x1f);
    FUN_0c570614(param_1,0x20);
    (**(code **)(*param_1 + 0x40))(param_1,param_1 + 6);
                    /* WARNING: Could not recover jumptable at 0x0c575aca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x40))(param_1,param_1 + 0x12);
    return;
  }
  return;
}


