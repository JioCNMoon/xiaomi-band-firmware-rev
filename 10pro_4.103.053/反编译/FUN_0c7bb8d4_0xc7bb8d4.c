// FUN_0c7bb8d4 @ 0xc7bb8d4  (thumb)

void FUN_0c7bb8d4(void)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)FUN_0c7b0cb0();
  if (piVar2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde5668);
    return;
  }
  if (*piVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde5668);
    return;
  }
  iVar3 = *(int *)(*piVar2 + 8);
  if (iVar3 == 0) {
    return;
  }
  bVar1 = FUN_0c76ba24(5);
  if (bVar1 < 4) {
    if (bVar1 != 0) {
LAB_0c7bb926:
      FUN_0c7bb7f8(iVar3);
    }
  }
  else if ((byte)(bVar1 + 0x7f) < 4) {
    switch(bVar1) {
    case 0x82:
    case 0x84:
      iVar3 = piVar2[1];
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc93848,0x2cde5668);
        return;
      }
      if (*(char *)((int)piVar2 + 0x47) == '\0') goto code_r0x0c7bb932;
      (**(code **)(iVar3 + 100))(iVar3,0x11);
      break;
    default:
      goto LAB_0c7bb926;
    }
  }
  iVar3 = piVar2[1];
  if (iVar3 == 0) {
    return;
  }
code_r0x0c7bb932:
                    /* WARNING: Could not recover jumptable at 0x0c7bb93a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar3 + 0x70))();
  return;
}


