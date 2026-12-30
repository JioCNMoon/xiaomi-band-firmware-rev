// FUN_0c478604 @ 0xc478604  (thumb)

void FUN_0c478604(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if ((*param_2 != 0) && (puVar2 = (undefined4 *)*param_1, puVar2 != (undefined4 *)0x0)) {
    if (puVar2 == (undefined4 *)param_2[1]) {
      param_2[1] = (int)param_1;
      uVar1 = 0;
    }
    else {
      uVar1 = *puVar2;
    }
    *param_1 = uVar1;
    *puVar2 = 0;
  }
  return;
}


