// FUN_0c49be4c @ 0xc49be4c  (thumb)

void FUN_0c49be4c(undefined1 *param_1,int param_2,int param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  
  while( true ) {
    if (param_3 * 2 - ((int)param_4 - param_2) == 0 || param_3 * 2 < (int)param_4 - param_2) break;
    uVar1 = param_1[1];
    uVar2 = param_1[2];
    uVar3 = param_1[3];
    param_4[3] = *param_1;
    *param_4 = uVar1;
    param_4[1] = uVar2;
    param_4[2] = uVar3;
    param_1 = param_1 + 4;
    param_4 = param_4 + 4;
  }
  return;
}


