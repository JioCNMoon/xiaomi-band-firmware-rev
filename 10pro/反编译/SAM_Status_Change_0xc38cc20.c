// SAM_Status_Change @ 0xc38cc20  (FUN_0c3a2658)

void SAM_Status_Change(int *param_1)

{
  param_1[0x29] = param_1[0x29] + 1;
  func_0x0c38e824((int)param_1 + *(int *)(*param_1 + -0xc));
  return;
}


