// FUN_0c192f9c @ 0xc192f9c  (thumb)

void FUN_0c192f9c(int param_1,char *param_2)

{
  char cVar1;
  code *pcVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_80;
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  iVar4 = FUN_0c18a228(*(undefined4 *)(param_1 + 0x34));
  if ((iVar4 != 0xffff) || (iVar4 = FUN_0c18a238(*(undefined4 *)(param_1 + 0x34)), iVar4 != 0xffff))
  {
    FUN_0c188ae0(*(undefined4 *)(param_1 + 0x34),0xffff);
    FUN_0c188af0(*(undefined4 *)(param_1 + 0x34),0xffff);
  }
  if ((*(int *)(param_1 + 0x4c) == 0) && (*(int *)(param_1 + 0x50) == 0)) {
    FUN_0c1898d0(*(undefined4 *)(param_1 + 0x34),param_2);
    FUN_0c19296c(param_1,0x7fff);
  }
  else {
    FUN_0c1898d0(*(undefined4 *)(param_1 + 0x34),0x2ccef414);
    FUN_0c19296c(param_1,0x7fff);
    if ((int)((uint)*(byte *)(param_1 + 0x80) << 0x1d) < 0) {
      **(undefined1 **)(param_1 + 0x44) = 0;
    }
    pcVar3 = pcRam2cd86af4;
    pcVar2 = pcRam2cd86af0;
    cVar1 = *param_2;
    iStack_90 = 0;
    while (cVar1 != '\0') {
      (*pcVar2)(param_2,&iStack_90);
      uVar5 = (*pcVar3)();
      FUN_0c192cf0(param_1,uVar5);
      cVar1 = param_2[iStack_90];
    }
  }
  if ((*(int *)(param_1 + 0x38) != 0) &&
     (pcVar6 = (char *)FUN_0c188b00(*(undefined4 *)(param_1 + 0x34)), *pcVar6 == '\0')) {
    FUN_0c13fc14(param_1);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x80) << 0x1d) < 0) {
    FUN_0c17a334(*(undefined4 *)(param_1 + 0x44));
    iVar4 = FUN_0c17a290(param_2);
    *(int *)(param_1 + 0x44) = iVar4;
    if (iVar4 == 0) {
      return;
    }
    if (*(int *)(param_1 + 0x54) == 0) {
      if ((int)((uint)*(byte *)(param_1 + 0x80) << 0x1d) < 0) {
        FUN_0c192750(param_1);
      }
    }
    else {
      FUN_0c1723e0(&iStack_90);
      uStack_8c = 0x1c07dfc9;
      uStack_68 = 0;
      uStack_5c = *(undefined4 *)(param_1 + 0x54);
      uStack_70 = 0x1c05e7a9;
      uStack_64 = 0xcf000000;
      uStack_60 = 0x3f800000;
      uStack_80 = 0x1c07e559;
      iStack_90 = param_1;
      FUN_0c172428(&iStack_90);
    }
  }
  (*(code *)0x2c6af1)(param_1,0x21,0);
  return;
}


