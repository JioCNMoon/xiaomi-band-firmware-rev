// FUN_0c5745b8 @ 0xc5745b8  (thumb)

void FUN_0c5745b8(int *param_1,char *param_2)

{
  if ((*param_2 == '\0') && (param_2[1] == '\x01')) {
    FUN_0ca4ef40(6,0,0x2cc32ac4,0x2cc32858);
    *(undefined2 *)(param_1 + 0x340) = 0;
    FUN_0c573b90(param_1,1);
    FUN_0c57407c(param_1);
    FUN_0c573b90(param_1,2);
    FUN_0c573b90(param_1,3);
    FUN_0c573b90(param_1,4);
    FUN_0c573b90(param_1,5);
    FUN_0c573b90(param_1,6);
                    /* WARNING: Could not recover jumptable at 0x0c574622. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x58))(param_1,0x2cc3c604);
    return;
  }
  return;
}


