// SAM_Status_Change @ 0xc38cc20  (thumb)

void SAM_Status_Change(int *param_1)

{
  param_1[0x29] = param_1[0x29] + 1;
  FUN_0c38e824((int)param_1 + *(int *)(*param_1 + -0xc));
  return;
}


