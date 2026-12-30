// Book @ 0xc7ce7d8  (thumb)

void Book(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = charger_abnormal_publish(param_2);
  if (iVar1 != 0) {
    return;
  }
  piVar2 = (int *)FUN_0c689664(0xc);
  if (piVar2 != (int *)0x0) {
    piVar2[1] = 0;
    piVar2[2] = 0;
    *piVar2 = (int)(piVar2 + 1);
    FUN_0c7a1e68(param_2);
    return;
  }
  FUN_0c7ce7a8(3,0x2cc948b4,0x2cc9489c,0x44);
  return;
}


