// FUN_0ca23608 @ 0xca23608  (thumb)

int FUN_0ca23608(int param_1,code *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 0;
  iVar5 = 0;
  while( true ) {
    if (*(ushort *)(param_1 + 0x58) <= uVar4) {
      return 0;
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x5c) + iVar5);
    iVar2 = FUN_0ca42594(iVar3);
    if (iVar2 < 0) {
      return iVar2;
    }
    *(char *)(iVar3 + 0x19) = *(char *)(iVar3 + 0x19) + '\x01';
    if (*(char *)(iVar3 + 0x18) == '\0') {
      iVar2 = FUN_0ca23608(iVar3,param_2,param_3);
      if (iVar2 < 0) {
        return -0x7d;
      }
      iVar2 = (*param_2)(param_1,uVar4,param_3);
    }
    else {
      iVar2 = (*param_2)(param_1,uVar4,param_3);
    }
    if (iVar2 == 1) break;
    if (iVar2 == 3) {
      cVar1 = *(char *)(iVar3 + 0x19);
      if (cVar1 == '\0') goto LAB_0ca236da;
      if (((*(char *)(iVar3 + 0x18) == '\0') || (cVar1 != '\x01')) ||
         (*(char *)(iVar3 + 0x58) != '\0')) {
        *(char *)(iVar3 + 0x19) = cVar1 + -1;
        FUN_0ca42720(iVar3);
      }
      else {
        FUN_0ca21f6c(iVar3);
      }
    }
    else if (iVar2 == 0) {
      cVar1 = *(char *)(iVar3 + 0x19);
      if (cVar1 == '\0') {
LAB_0ca236da:
        FUN_0ca3dfe4(0x2ccf9c48,0x1a9,0);
        return 0;
      }
      if (((*(char *)(iVar3 + 0x18) == '\0') || (cVar1 != '\x01')) ||
         (*(char *)(iVar3 + 0x58) != '\0')) {
        *(char *)(iVar3 + 0x19) = cVar1 + -1;
        FUN_0ca42720(iVar3);
      }
      else {
        FUN_0ca21f6c(iVar3);
      }
      uVar4 = uVar4 + 1;
      iVar5 = uVar4 * 8;
    }
  }
  cVar1 = *(char *)(iVar3 + 0x19);
  if (cVar1 != '\0') {
    if (((*(char *)(iVar3 + 0x18) == '\0') || (cVar1 != '\x01')) ||
       (*(char *)(iVar3 + 0x58) != '\0')) {
      *(char *)(iVar3 + 0x19) = cVar1 + -1;
      FUN_0ca42720(iVar3);
    }
    else {
      FUN_0ca21f6c(iVar3);
    }
    return -0x7d;
  }
  goto LAB_0ca236da;
}


