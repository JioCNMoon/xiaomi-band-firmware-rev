// FUN_0c637144 @ 0xc637144  (thumb)

void FUN_0c637144(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc8bec);
  for (piVar1 = (int *)func_0x0c597308(0x200eb280); piVar1 != (int *)0x0;
      piVar1 = (int *)func_0x0c597628(0x200eb280,piVar1)) {
    if (*piVar1 == 0x53000e) goto LAB_0c8a9be8;
  }
  piVar1 = (int *)func_0x0c597308(0x200eb268);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return;
    }
    if (*piVar1 == 0x53000e) break;
    piVar1 = (int *)func_0x0c597628(0x200eb268,piVar1);
  }
LAB_0c8a9be8:
  iVar3 = piVar1[0x69];
  iVar2 = *piVar1;
  FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,iVar2,iVar3);
  if (-1 < piVar1[0x69]) {
    FUN_0c8fb608();
    piVar1[0x69] = -1;
    *(byte *)(piVar1 + 0x6a) = *(byte *)(piVar1 + 0x6a) & 0xfd;
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,iVar2,iVar3);
  return;
}


