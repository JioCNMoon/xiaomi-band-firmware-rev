// FUN_0c9e77d0 @ 0xc9e77d0  (thumb)

int FUN_0c9e77d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  
  iVar1 = FUN_0c60c160(param_1,1,0x2ccb95f4,param_4,param_4);
  if (*(char *)(iVar1 + 0xc) != '\0') {
    FUN_0c60b864(param_1,0x2cc05c24);
  }
  iVar2 = FUN_0c6090a4(param_1);
  if (iVar2 == 1) {
    iVar1 = FUN_0c60b864(param_1,0x2ccb9710);
    return iVar1;
  }
  FUN_0c60c250(param_1,iVar2 + 0x13,0x2cb3b1d0);
  iVar7 = 2;
  while( true ) {
    iVar3 = FUN_0c6093a8(param_1,iVar7);
    iVar8 = iVar7;
    while (iVar3 != 3) {
      pcVar4 = (char *)FUN_0c60c2cc(param_1,iVar8,0);
      cVar6 = *pcVar4;
      if (cVar6 == '*') {
        cVar6 = pcVar4[1];
      }
      if (cVar6 != 'a') {
        iVar1 = FUN_0c60b8d8(param_1,iVar8,0x2cc05ca0);
        return iVar1;
      }
      QUALITY_8X(param_1,iVar1);
      if (iVar8 == iVar2) goto LAB_0c9e7872;
      iVar8 = iVar8 + 1;
      iVar3 = FUN_0c6093a8(param_1,iVar8);
    }
    uVar5 = FUN_0c60c3e8(param_1,iVar8);
    iVar3 = RGBA2_FORMAT(param_1,iVar1,uVar5);
    iVar7 = iVar8 + 1;
    if (iVar8 == iVar2) break;
    if (iVar3 == 0) {
LAB_0c9e7862:
      FUN_0c6090bc(param_1,0xfffffffe);
      FUN_0c609d88(param_1);
LAB_0c9e7872:
      return iVar8 + -1;
    }
  }
  if (iVar3 != 0) goto LAB_0c9e7872;
  goto LAB_0c9e7862;
}


