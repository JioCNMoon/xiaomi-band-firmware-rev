// FUN_0c761bfc @ 0xc761bfc  (thumb)

int FUN_0c761bfc(char *param_1,uint param_2,ushort *param_3,ushort *param_4,char *param_5)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  short sVar4;
  char cVar5;
  
  if ((param_2 < 3) || (*param_3 = *(ushort *)(param_1 + 1), param_2 < 5)) {
    cVar5 = '\x04';
    goto LAB_0c761c66;
  }
  uVar2 = *(ushort *)(param_1 + 3);
  *param_4 = uVar2;
  uVar1 = *param_3;
  if (uVar2 < uVar1) {
    *param_5 = '\x01';
    return 0;
  }
  if (uVar1 == 0) {
    *param_5 = '\x01';
    return 0;
  }
  cVar5 = *param_1;
  sVar4 = uVar1 - 1;
  if (cVar5 == '\x04') {
    if (param_2 != 5) {
LAB_0c761c82:
      *param_5 = '\n';
      return 0;
    }
    iVar3 = FUN_0c760b7c(0,sVar4,uVar2);
  }
  else if (cVar5 == '\x06') {
    if (param_2 < 7) goto LAB_0c761c82;
    iVar3 = FUN_0c760cd0(0,sVar4,uVar2,param_1 + 5,param_1 + 7,param_2 - 7 & 0xffff);
  }
  else {
    if (param_2 == 7) {
      if ((cVar5 == '\x10') && (1 < *(ushort *)(param_1 + 5) - 0x2800)) {
LAB_0c761c66:
        *param_5 = cVar5;
        return 0;
      }
    }
    else {
      if (param_2 != 0x15) goto LAB_0c761c82;
      if ((cVar5 == '\x10') &&
         ((((iVar3 = FUN_0c130b48(param_1 + 5,0x2cda0468,0xc), iVar3 != 0 ||
            (param_1[0x13] != cRam2cda0476)) || (param_1[0x14] != cRam2cda0477)) ||
          ((*(short *)(param_1 + 0x11) != 0x2800 && (*(short *)(param_1 + 0x11) != 0x2801))))))
      goto LAB_0c761c66;
    }
    iVar3 = FUN_0c760ba8(0,sVar4,uVar2,param_1 + 5,param_2 - 5 & 0xff);
  }
  if (iVar3 == 0) {
    cVar5 = '\n';
  }
  else {
    cVar5 = '\0';
  }
  *param_5 = cVar5;
  return iVar3;
}


