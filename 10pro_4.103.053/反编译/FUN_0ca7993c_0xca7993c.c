// FUN_0ca7993c @ 0xca7993c  (thumb)

int FUN_0ca7993c(char *param_1,int param_2,uint param_3,undefined4 param_4,uint param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [48];
  
  if (0x400 < param_3) {
    return -0x36;
  }
  if (0x100 < param_5) {
    return -0x38;
  }
  func_0x0cbbb510(auStack_50,0,0x30);
  if ((*(int *)(param_1 + 0x1c) < *(int *)(param_1 + 0x10)) || (*(int *)(param_1 + 0x14) != 0)) {
    iVar2 = FUN_0ca797d0(param_1,param_4,param_5,0);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  else if ((param_5 != 0) &&
          ((iVar2 = FUN_0ca795d0(auStack_50,param_4,param_5), iVar2 != 0 ||
           (iVar2 = FUN_0ca79450(param_1,auStack_50), iVar2 != 0)))) goto LAB_0ca79a70;
  if (param_3 != 0) {
    do {
      cVar1 = param_1[0xf];
      param_1[0xf] = cVar1 + '\x01';
      if ((((((char)(cVar1 + '\x01') == '\0') &&
            (cVar1 = param_1[0xe], param_1[0xe] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0'))
           && (cVar1 = param_1[0xd], param_1[0xd] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0'))
          && (((cVar1 = param_1[0xc], param_1[0xc] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0'
               && (cVar1 = param_1[0xb], param_1[0xb] = cVar1 + '\x01',
                  (char)(cVar1 + '\x01') == '\0')) &&
              ((cVar1 = param_1[10], param_1[10] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0' &&
               ((cVar1 = param_1[9], param_1[9] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0' &&
                (cVar1 = param_1[8], param_1[8] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0'))))
              )))) &&
         ((cVar1 = param_1[7], param_1[7] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0' &&
          (((((cVar1 = param_1[6], param_1[6] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0' &&
              (cVar1 = param_1[5], param_1[5] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0')) &&
             (cVar1 = param_1[4], param_1[4] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0')) &&
            ((cVar1 = param_1[3], param_1[3] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0' &&
             (cVar1 = param_1[2], param_1[2] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0')))) &&
           (cVar1 = param_1[1], param_1[1] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0')))))) {
        *param_1 = *param_1 + '\x01';
      }
      iVar2 = FUN_0ca6effc(param_1 + 0x20,1,param_1,auStack_60);
      if (iVar2 != 0) goto LAB_0ca79a70;
      uVar3 = param_3;
      if (0xf < param_3) {
        uVar3 = 0x10;
      }
      func_0x0cbbb388(param_2,auStack_60,uVar3);
      param_3 = param_3 - uVar3;
      param_2 = param_2 + uVar3;
    } while (param_3 != 0);
  }
  iVar2 = FUN_0ca79450(param_1,auStack_50);
  if (iVar2 == 0) {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  }
LAB_0ca79a70:
  FUN_0ca87d4c(auStack_50,0x30);
  FUN_0ca87d4c(auStack_60,0x10);
  return iVar2;
}


