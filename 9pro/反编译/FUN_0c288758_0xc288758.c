// FUN_0c288758 @ 0xc288758  (thumb)

void FUN_0c288758(undefined4 param_1,undefined1 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int *unaff_r4;
  int unaff_r7;
  
  *(undefined1 *)(param_3 + param_4) = param_2;
  if (iRam200ce650 == 0) {
    FUN_0c2513fc(0x200ce650,3000,&UNK_0c301fcd);
  }
  uVar1 = uRam2c6c2ac6;
  iVar4 = *unaff_r4;
  if (iVar4 < 100) {
    if (iVar4 < 8) {
      return;
    }
    *(undefined4 *)(unaff_r7 + 4) = uRam2c6c2ac2;
    *(undefined4 *)(unaff_r7 + 8) = uVar1;
    *(undefined1 *)(unaff_r7 + 0xc) = uRam2c6c2aca;
    pcVar5 = (char *)(iVar4 + 0x200cdfd3);
    iVar3 = 0;
    iVar4 = 0;
    pcVar2 = (char *)(unaff_r7 + 4);
    do {
      pcVar5 = pcVar5 + 1;
      iVar4 = iVar4 + 1;
      if (*pcVar5 == *pcVar2) {
        iVar3 = iVar3 + 1;
      }
      pcVar2 = pcVar2 + 1;
    } while (iVar4 != 8);
    if (iVar3 != 8) {
      return;
    }
    FUN_0c281b58();
    FUN_0c2883c4();
  }
  else {
    FUN_0c2513fc(0x200ce650,3000,&UNK_0c301fcd);
  }
  FUN_0c281fac();
  return;
}


