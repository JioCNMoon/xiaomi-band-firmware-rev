// FUN_0c968322 @ 0xc968322  (thumb)

void FUN_0c968322(int param_1)

{
  int unaff_r4;
  int iVar1;
  int iVar2;
  char in_ZR;
  
  if (in_ZR != '\0') {
    in_ZR = param_1 == 0;
  }
  if (in_ZR == '\0') {
    FUN_0ca67ffc();
  }
  iVar2 = 0;
  iVar1 = unaff_r4;
  if (*(char *)(unaff_r4 + 0x4c) == '\0') goto LAB_0c968348;
  while( true ) {
    iVar1 = unaff_r4;
    if (*(int *)(unaff_r4 + 0x60) != 0) {
      (**(code **)(unaff_r4 + 0x10))(*(undefined4 *)(unaff_r4 + 0x1c));
      FUN_0c983d1c(0x2ce0e6a4,0x2cced7b8,iVar2,*(undefined4 *)(unaff_r4 + 0x60));
    }
LAB_0c968348:
    *(undefined4 *)(iVar1 + 0x60) = 0;
    if (iVar2 != 0) break;
    unaff_r4 = iVar1 + 0x70;
    iVar2 = 1;
    if (*(char *)(iVar1 + 0xbc) == '\0') {
      *(undefined4 *)(iVar1 + 0xd0) = 0;
      return;
    }
  }
  return;
}


