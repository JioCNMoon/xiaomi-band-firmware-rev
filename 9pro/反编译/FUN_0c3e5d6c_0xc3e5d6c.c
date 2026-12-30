// FUN_0c3e5d6c @ 0xc3e5d6c  (thumb)

int FUN_0c3e5d6c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  
  uVar1 = FUN_0c417e60();
  iVar2 = FUN_0c0ffd04(param_1);
  if (iVar2 == 1) {
    iVar3 = FUN_0c100968(param_1,0x2c759640);
  }
  else {
    FUN_0c1009a8(param_1,iVar2 + 0x13,0x2c64bdd5);
    iVar4 = 2;
    do {
      iVar3 = iVar4;
      iVar4 = FUN_0c0ffea4(param_1,iVar3);
      if (iVar4 == 3) {
        uVar5 = calculate_whether_have_fes(param_1,iVar3);
        iVar6 = FUN_0c3e5cbc(param_1,uVar1,uVar5);
      }
      else {
        pcVar7 = (char *)FUN_0c0fff94(param_1,iVar3,0);
        if (*pcVar7 == '*') {
          pcVar7 = pcVar7 + 1;
        }
        if (*pcVar7 != 'a') {
          iVar2 = FUN_0c105334(param_1,iVar3,0x2c64bde8);
          return iVar2;
        }
        FUN_0c3e5d16(param_1,uVar1);
        iVar6 = 1;
      }
      if (iVar3 + 1 == iVar2 + 1) {
        if (iVar6 != 0) goto LAB_0c3e5dd8;
        break;
      }
      iVar4 = iVar3 + 1;
    } while (iVar6 != 0);
    FUN_0c0ffd16(param_1,0xfffffffe);
    FUN_0c106ea8(param_1);
LAB_0c3e5dd8:
    iVar3 = iVar3 + -1;
  }
  return iVar3;
}


