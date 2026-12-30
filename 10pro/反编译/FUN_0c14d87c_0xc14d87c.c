// FUN_0c14d87c @ 0xc14d87c  (thumb)

int FUN_0c14d87c(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(*param_1 + -0xc);
  iVar2 = (int)param_1 + iVar3;
  *(undefined4 *)((int)param_1 + iVar3) = 0x2ccca498;
  iVar4 = *(int *)(iVar2 + 0x48);
  *(undefined4 *)(iVar2 + 0x8c) = 0x2ccca4ac;
  *(undefined4 *)(iVar2 + 8) = 0x2ccca41c;
  if (iVar4 != 0) {
    FUN_0c14c764(iVar2 + 8);
    FUN_0c12aea0(iVar4);
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0;
    *(undefined4 *)(iVar2 + 0x48) = 0;
    if ((*(char *)(iVar2 + 0x88) != '\0') && (*(int *)(iVar2 + 0x28) != 0)) {
      FUN_0c688868();
    }
    if ((*(char *)(iVar2 + 0x89) != '\0') && (*(int *)(iVar2 + 0x40) != 0)) {
      FUN_0c688868();
    }
    *(int *)(iVar2 + 0x28) = iVar2 + 0x34;
    *(undefined4 *)(iVar2 + 0x3c) = 8;
    *(undefined1 *)(iVar2 + 0x88) = 0;
    if (*(char *)(iVar2 + 0x8a) != '\0') {
      *(undefined4 *)(iVar2 + 0x40) = 0;
      *(undefined4 *)(iVar2 + 0x44) = 0;
      *(undefined1 *)(iVar2 + 0x89) = 0;
      goto LAB_0c14d920;
    }
    *(undefined4 *)(iVar2 + 0x44) = 8;
    uVar1 = FUN_0c6896b4();
    *(undefined4 *)(iVar2 + 0x40) = uVar1;
    *(undefined1 *)(iVar2 + 0x89) = 1;
  }
  if ((*(char *)(iVar2 + 0x88) != '\0') && (*(int *)(iVar2 + 0x28) != 0)) {
    FUN_0c688868();
  }
  if ((*(char *)(iVar2 + 0x89) != '\0') && (*(int *)(iVar2 + 0x40) != 0)) {
    FUN_0c688868();
  }
LAB_0c14d920:
  *(undefined4 *)(iVar2 + 8) = 0x2ccca37c;
  FUN_0c150fa0(iVar2 + 0xc);
  *(undefined4 *)((int)param_1 + iVar3) = 0x2ccca460;
  *(undefined4 *)(iVar2 + 0x8c) = 0x2ccca36c;
  FUN_0c14bcdc((undefined4 *)(iVar2 + 0x8c));
  FUN_0c688864(iVar2,0xdc);
  return iVar2;
}


