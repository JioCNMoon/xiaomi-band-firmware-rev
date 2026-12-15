// FUN_0ca3fa30 @ 0xca3fa30  (thumb)

undefined4 FUN_0ca3fa30(int *param_1)

{
  FUN_0ca3f9fc();
  if ((short)param_1[0xf] != 3) {
    if (*param_1 != 0) {
      FUN_0ca57f88();
    }
    if (param_1[1] == 0) goto LAB_0ca3fa48;
  }
  FUN_0ca57f88();
LAB_0ca3fa48:
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return 0;
}


