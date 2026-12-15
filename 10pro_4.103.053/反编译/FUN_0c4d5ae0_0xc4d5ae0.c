// FUN_0c4d5ae0 @ 0xc4d5ae0  (thumb)

void FUN_0c4d5ae0(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  
  param_1[0xd] = param_4 & 0xfffffff7;
  iVar1 = *param_1;
  if ((char)param_1[0xe] != '\x05') {
                    /* WARNING: Could not recover jumptable at 0x0c4d5b04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x34))();
    return;
  }
  if (*(code **)(iVar1 + 0x38) == (code *)&UNK_0c4c7e0d) {
    (**(code **)(iVar1 + 0x10))();
  }
  else {
    (**(code **)(iVar1 + 0x38))();
  }
  *(undefined1 *)(param_1 + 0xe) = 6;
  return;
}


