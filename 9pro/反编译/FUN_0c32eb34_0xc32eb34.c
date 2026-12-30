// FUN_0c32eb34 @ 0xc32eb34  (thumb)

uint FUN_0c32eb34(char *param_1,uint param_2,ushort *param_3,ushort *param_4,char *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  
  if ((param_2 < 3) || (*param_3 = *(ushort *)(param_1 + 1), param_2 < 5)) {
    uVar1 = 0;
    cVar4 = '\x04';
    goto LAB_0c32eb4a;
  }
  uVar3 = (uint)*(ushort *)(param_1 + 3);
  *param_4 = *(ushort *)(param_1 + 3);
  uVar1 = (uint)*param_3;
  if (uVar3 < uVar1) {
    uVar1 = 0;
  }
  else if (uVar1 != 0) {
    cVar4 = *param_1;
    uVar5 = uVar1 - 1 & 0xffff;
    if (cVar4 == '\x04') {
      if (param_2 == 5) {
        uVar1 = FUN_0c32722c(0,uVar5,uVar3);
        goto LAB_0c32eba2;
      }
    }
    else {
      if (cVar4 != '\x06') {
        if (param_2 == 7) {
          if ((cVar4 == '\x10') && (1 < *(ushort *)(param_1 + 5) - 0x2800)) goto LAB_0c32ebe6;
        }
        else {
          if (param_2 != 0x15) goto LAB_0c32eb8c;
          if (cVar4 == '\x10') {
            iVar2 = FUN_0c06674e(param_1 + 5,0x2c6f7ffc,0xc);
            if (iVar2 != 0) {
LAB_0c32ebe6:
              uVar1 = 0;
              goto LAB_0c32eb4a;
            }
            iVar2 = FUN_0c06674e(param_1 + 0x13,0x2c6f800a,2);
            if ((iVar2 != 0) || (*(short *)(param_1 + 0x11) != 0x2800)) {
              iVar2 = FUN_0c06674e(param_1 + 0x13,0x2c6f800a,2);
              if (iVar2 != 0) goto LAB_0c32ebe6;
              uVar1 = 0;
              if (*(short *)(param_1 + 0x11) != 0x2801) goto LAB_0c32eb4a;
            }
          }
        }
        uVar1 = FUN_0c32e310(0,uVar5,uVar3,param_1 + 5,param_2 - 5 & 0xff);
LAB_0c32eba2:
        if (uVar1 == 0) {
          cVar4 = '\n';
        }
        else {
          cVar4 = '\0';
        }
        goto LAB_0c32eb4a;
      }
      if (6 < param_2) {
        uVar1 = FUN_0c32e410(0,uVar5,uVar3,param_1 + 5,param_1 + 7,param_2 - 7 & 0xffff);
        goto LAB_0c32eba2;
      }
    }
LAB_0c32eb8c:
    uVar1 = 0;
    cVar4 = '\n';
    goto LAB_0c32eb4a;
  }
  cVar4 = '\x01';
LAB_0c32eb4a:
  *param_5 = cVar4;
  return uVar1;
}


