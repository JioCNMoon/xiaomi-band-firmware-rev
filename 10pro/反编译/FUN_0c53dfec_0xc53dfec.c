// FUN_0c53dfec @ 0xc53dfec  (thumb)

void FUN_0c53dfec(int param_1,int param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  char cVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  if (param_1 == 0) {
    uVar4 = 0x2cb9e780;
LAB_0c53e122:
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f850,uVar4);
    return;
  }
  if (param_2 == 0) {
    uVar4 = 0x2cbe0244;
    goto LAB_0c53e122;
  }
  iVar6 = *(int *)(param_2 + 0x18);
  pcVar3 = (char *)func_0x0c4c9050(param_4);
  if (pcVar3 == (char *)0x0) {
LAB_0c53e182:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc53e186);
    (*pcVar1)();
  }
  if (param_3 != 0) {
    iVar5 = 0;
    do {
      pcVar3 = (char *)func_0x0c4c8810(param_4,pcVar3);
      if (pcVar3 == (char *)0x0) goto LAB_0c53e182;
      iVar5 = iVar5 + 1;
    } while (param_3 != iVar5);
  }
  if ((pcVar3[2] == '\0') && (*(int *)(pcVar3 + 8) == 0)) {
    if (*piRam20119b9c == 0) {
      FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f894,0x2cbcd238);
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_0c9d6b50(*piRam20119b9c,uRam20119ba0,*(undefined4 *)(pcVar3 + 4));
    }
    *(undefined4 *)(pcVar3 + 8) = uVar4;
  }
  *(char **)(param_2 + 0x18) = pcVar3;
  cVar2 = *pcVar3;
  if (cVar2 == '\x01') {
    FUN_0c130d20(6,0x2cbcd3a4,0x2cb988f8,0x2cd2f83c);
  }
  else if (cVar2 != '\x02') {
    if (cVar2 != '\0') goto LAB_0c53e04e;
    FUN_0c130d20(6,0x2cbcd3a4,0x2cb988f8,0x2cd2f83c);
  }
  func_0x0c4c86e0(param_2,0);
  func_0x0c4c8de8();
  if (pcVar3[2] == '\0') {
    FUN_0c53cf2c();
  }
  else {
    FUN_0c53c950(param_2,pcVar3);
  }
LAB_0c53e04e:
  if (*(char *)(iVar6 + 2) == '\0') {
    if (*(int *)(iVar6 + 8) != 0) {
      if (*piRam20119b9c == 0) {
        FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f8e0,0x2cbcd238);
      }
      else {
        FUN_0c9d6b7c(*piRam20119b9c,uRam20119ba0,*(undefined4 *)(*(int *)(iVar6 + 8) + 0x34));
      }
      if (*piRam20119b9c == 0) {
        FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f8e0,0x2cbcd238);
      }
      else {
        FUN_0c9d6b7c(*piRam20119b9c,uRam20119ba0,**(undefined4 **)(iVar6 + 8));
      }
      *(undefined4 *)(iVar6 + 8) = 0;
    }
    if (*(int *)(iVar6 + 0xc) != 0) {
      func_0x0c4c90d0(iVar6 + 0x10);
      if (*piRam20119b9c == 0) {
        FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f8e0,0x2cbcd238);
      }
      else {
        FUN_0c9d6b7c(*piRam20119b9c,uRam20119ba0,**(undefined4 **)(iVar6 + 0xc));
      }
      *(undefined4 *)(iVar6 + 0xc) = 0;
    }
  }
  func_0x0c4c8090(param_2);
  return;
}


