// FUN_0c714b44 @ 0xc714b44  (thumb)

void FUN_0c714b44(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  
  if (param_2 != (int *)0x0) {
    if (*param_1 != 0) {
      FUN_0c642828();
    }
    iVar1 = *param_2;
    *(int *)param_2[1] = iVar1;
    *(int *)(iVar1 + 4) = param_2[1];
    *param_2 = 0;
    param_2[1] = 0;
    if (*param_1 != 0) {
      FUN_0c642850();
    }
    if (param_2[4] != 0) {
      FUN_0c5f9cf0();
      param_2[4] = 0;
    }
    if (param_2[0xd] != 0) {
      FUN_0c641e9c();
      FUN_0c641dcc(param_2[0xd]);
    }
    piVar2 = (int *)param_1[9];
    bVar3 = piVar2 == param_2;
    if (bVar3) {
      piVar2 = (int *)0x0;
    }
    if (bVar3) {
      param_1[9] = (int)piVar2;
    }
    aod_alarm_cb(param_2);
    return;
  }
  return;
}


