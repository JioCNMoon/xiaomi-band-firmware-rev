// FUN_0cab9080 @ 0xcab9080  (thumb)

undefined4 FUN_0cab9080(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = 0;
  pcVar3 = (char *)0x2013b470;
  iVar6 = 0;
  iVar5 = 0;
  iVar1 = -1;
  do {
    iVar4 = iVar1;
    if (*pcVar3 != '\0') {
      iVar4 = iVar2;
      if ((iVar1 != -1) &&
         (iVar4 = iVar1, *(uint *)(iVar1 * 0x38 + 0x2013b4a4) < *(uint *)(pcVar3 + 0x34))) {
        iVar4 = iVar2;
      }
      iVar1 = func_0x0cbbb310(param_1,pcVar3);
      if (iVar1 == 0) {
        iVar5 = iVar2;
      }
      iVar6 = iVar6 + 1;
    }
    iVar2 = iVar2 + 1;
    pcVar3 = pcVar3 + 0x38;
    iVar1 = iVar4;
  } while (iVar2 != 7);
  iVar1 = *(int *)(iVar4 * 0x38 + 0x2013b4a4);
  if (iVar1 == -1) {
    FUN_0cab86cc();
    iVar1 = iVar6;
  }
  *(int *)(iVar5 * 0x38 + 0x2013b4a4) = iVar1 + 1;
  FUN_0cab8ab0();
  iVar1 = FUN_0c914580(0x2cbcff88,0x2cd07564,0x2013b470,0x188);
  if (iVar1 != 0x188) {
    FUN_0ca4ef40(3,0,0x2cbd0088,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a310,0x2cd07564);
    return 1;
  }
  return 0;
}


