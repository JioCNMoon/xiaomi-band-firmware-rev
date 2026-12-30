// FUN_0c5d9400 @ 0xc5d9400  (thumb)

void FUN_0c5d9400(int param_1,int param_2)

{
  cRam20122cb0 = (char)param_1;
  if (cRam20122cb2 == '\0') {
    iRam20122c8c = param_2;
    return;
  }
  iRam20122c8c = param_2;
  if (param_1 == 0) {
    cRam20122cb3 = cRam20122cb0;
    FUN_0c5d6b38(3);
LAB_0c5d9438:
    if (cRam20122cb2 == '\0') goto LAB_0c5d943c;
  }
  else if ((cRam20122cb3 == '\0') && (param_2 != *(int *)(param_2 + 4))) {
    cRam20122cb3 = '\x01';
    FUN_0c5d6b38(3);
    goto LAB_0c5d9438;
  }
  if (cRam20122cb1 == '\0') {
    FUN_0c5d6b38(3);
  }
LAB_0c5d943c:
  FUN_0c5d9308();
  return;
}


