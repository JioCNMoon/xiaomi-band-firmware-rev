// FUN_0c2cc53c @ 0xc2cc53c  (thumb)

int FUN_0c2cc53c(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 auStack_80 [104];
  
  if ((*(int *)(param_1 + 0x10) << 0x1d < 0) &&
     ((iVar7 = FUN_0c111fb4(param_2,auStack_80), iVar7 == 0 ||
      (piVar5 = (int *)FUN_0c1245bc(), *piVar5 != 2)))) {
    puVar6 = (undefined4 *)FUN_0c1245bc();
    *puVar6 = 0x11;
    return -1;
  }
  if (*(char *)(param_1 + 0xb0) == '5') {
LAB_0c2cc620:
    iVar7 = FUN_0c2cc4b4(param_1,param_2);
    if (iVar7 == 1) goto LAB_0c2cc62e;
  }
  else {
    iVar7 = param_1 + 0x78;
    uVar2 = FUN_0c2ccc0c(iVar7);
    if ((uVar2 & 0xf000) == 0x4000) goto LAB_0c2cc620;
    cVar1 = *(char *)(param_1 + 0xb0);
    if (cVar1 == '\0') {
      if ((*(char *)(param_1 + 0x14) != '\0') &&
         (iVar3 = func_0x0c4c85b0(param_1 + 0x14), *(char *)(iVar3 + param_1 + 0x13) == '/'))
      goto LAB_0c2cc620;
LAB_0c2cc58a:
      uVar2 = FUN_0c2ccc0c(iVar7);
      if ((uVar2 & 0xf000) == 0xa000) goto LAB_0c2cc6b2;
      if ((*(char *)(param_1 + 0xb0) == '3') ||
         (uVar2 = FUN_0c2ccc0c(iVar7), (uVar2 & 0xf000) == 0x2000)) {
        iVar7 = FUN_0c2cc3cc(param_1,param_2);
      }
      else {
        if ((*(char *)(param_1 + 0xb0) != '4') &&
           (uVar2 = FUN_0c2ccc0c(iVar7), (uVar2 & 0xf000) != 0x6000)) {
          if (*(char *)(param_1 + 0xb0) != '6') {
            uVar2 = FUN_0c2ccc0c(iVar7);
            if ((uVar2 & 0xf000) != 0x1000) {
              iVar7 = FUN_0c2cc160(param_1,param_2);
              goto LAB_0c2cc62c;
            }
            if ((*(char *)(param_1 + 0xb0) != '6') &&
               (uVar2 = FUN_0c2ccc0c(iVar7), (uVar2 & 0xf000) != 0x1000)) {
              puVar6 = (undefined4 *)FUN_0c1245bc();
              *puVar6 = 0x16;
              return -1;
            }
          }
          iVar7 = param_2;
          if (param_2 == 0) {
            iVar7 = Eyb(param_1);
          }
          uVar4 = FUN_0c2cbdd8(param_1);
          iVar7 = FUN_0c126d6c(iVar7,uVar4);
          if (iVar7 == -1) {
            return -1;
          }
          goto LAB_0c2cc62e;
        }
        iVar7 = FUN_0c2cc440(param_1,param_2);
      }
    }
    else {
      if (cVar1 == '1') {
        iVar7 = FUN_0c2cc2dc(param_1,param_2);
        goto LAB_0c2cc62c;
      }
      if (cVar1 != '2') goto LAB_0c2cc58a;
LAB_0c2cc6b2:
      iVar7 = FUN_0c2cc35c(param_1,param_2);
    }
  }
LAB_0c2cc62c:
  if (iVar7 != 0) {
    return iVar7;
  }
LAB_0c2cc62e:
  Eyb(param_1);
  iVar7 = func_0x0c4c85b0();
  iVar3 = func_0x0c4c85b0(param_2);
  iVar3 = async_complete_screen_state_change(1,iVar3 + 1 + iVar7 + 1);
  if (iVar3 == 0) {
    return -1;
  }
  uVar4 = Eyb(param_1);
  func_0x0c4c7f10(iVar3,uVar4);
  func_0x0c4c7f10(iVar3 + iVar7 + 1,param_2);
  iVar7 = FUN_0c2ccf94(*(undefined4 *)(param_1 + 0x21c),iVar3);
  if (iVar7 != 0) {
    iVar7 = 1;
  }
  return -iVar7;
}


