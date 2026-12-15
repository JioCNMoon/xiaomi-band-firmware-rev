// FUN_0c6ef760 @ 0xc6ef760  (thumb)

void FUN_0c6ef760(int *param_1,byte param_2)

{
  int iVar1;
  undefined4 uStack_1c;
  
  iVar1 = norflash_calib_seq_pattern_valid_4();
  if ((((iVar1 == 2) && ((char)param_1[0x24] == '\0')) && (*param_1 != 0)) &&
     (iVar1 = (**(code **)(*param_1 + 0x20))(), iVar1 == 0)) {
    *(byte *)((int)param_1 + 0x92) = *(byte *)((int)param_1 + 0x92) | param_2;
    *(undefined1 *)((int)param_1 + 0x91) = 1;
    return;
  }
  uStack_1c = (uint)CONCAT11(1,param_2 | *(byte *)((int)param_1 + 0x92));
  *(undefined2 *)((int)param_1 + 0x91) = 0;
  param_1[9] = 1;
  param_1[10] = 0;
  param_1[0xb] = uStack_1c;
  (*(code *)0x1c0658c5)(param_1 + 1,param_1 + 9);
  return;
}


