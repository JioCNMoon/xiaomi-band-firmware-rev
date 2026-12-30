// FUN_0c3640aa @ 0xc3640aa  (thumb)

int FUN_0c3640aa(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_2[1];
  iVar1 = *param_1;
  param_2[1] = iVar3 - ((int)param_3 - iVar1);
  if (0 < (int)param_3 - iVar1) {
    func_0x0c4349f0();
  }
  puVar2 = (undefined4 *)param_1[1];
  for (; puVar2 != param_3; param_3 = param_3 + 1) {
    if ((undefined4 *)param_2[2] != (undefined4 *)0x0) {
      *(undefined4 *)param_2[2] = *param_3;
    }
    param_2[2] = param_2[2] + 4;
  }
  iVar1 = *param_1;
  *param_1 = param_2[1];
  param_2[1] = iVar1;
  iVar1 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = iVar1;
  iVar1 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = iVar1;
  *param_2 = param_2[1];
  return iVar3;
}


