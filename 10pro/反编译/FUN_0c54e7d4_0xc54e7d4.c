// FUN_0c54e7d4 @ 0xc54e7d4  (thumb)

void FUN_0c54e7d4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_r5;
  int iVar3;
  int *unaff_r6;
  
  if ((param_1 != 0) && (*unaff_r5 != 0)) {
    iVar1 = FUN_0c549228();
    iVar1 = FUN_0c5462d4(*(undefined2 *)(iVar1 + 0xe));
    if (iVar1 != 0) {
      iVar1 = FUN_0c549228();
      if (*(char *)(iVar1 + 2) != '\0') {
        iVar3 = *unaff_r6;
        iVar1 = FUN_0c549228();
        uVar2 = FUN_0c5462d4(*(undefined2 *)(iVar1 + 0xe));
        func_0x0c4c8720(iVar3,uVar2,0);
        goto LAB_0c54e7fa;
      }
    }
    param_1 = *unaff_r6;
  }
  func_0x0c4c8720(param_1,0x2cbd0730,0);
LAB_0c54e7fa:
  if ((iRam2011ab1c == 0) || (cRam2011a320 == '\0')) {
    FUN_0c130d20(3,0x2cbd23c0,0x2cbf6748,0x2cd35d50);
  }
  else {
    FUN_0c54cf78();
  }
  if ((iRam2011ab18 != 0) && (cRam2011a31f != '\0')) {
    FUN_0c54dcc4();
    FUN_0c54aec4();
    FUN_0c54b580();
    return;
  }
  FUN_0c130d20(3,0x2cbd2574,0x2cbf6748,0x2cd35d20);
  FUN_0c54aec4();
  FUN_0c54b580();
  return;
}


