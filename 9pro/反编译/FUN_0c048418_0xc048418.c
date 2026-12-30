// FUN_0c048418 @ 0xc048418  (thumb)

int FUN_0c048418(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1[4];
  iVar3 = *(int *)(iVar4 + 0x1c);
  iVar2 = param_4;
  if ((iVar3 == 0) || (iVar2 = (int)*(short *)(iVar4 + 0xc), iVar2 < 1)) {
    FUN_0c064b8a(0x2c5dad00,0xf9,0,iVar2,param_4);
  }
  iVar2 = ftp_entry_path(iVar3);
  if (-1 < iVar2) {
    if (*(short *)(iVar4 + 0xc) < 2) {
      if ((-1 < (int)((uint)*(byte *)(iVar3 + 0x34) << 0x1f)) ||
         (*(short *)(iVar3 + 0x28) == *(short *)(iVar3 + 0x2a))) {
        *(undefined4 *)(iVar3 + 0x28) = 0;
        *(undefined2 *)(iVar3 + 0x32) = 0;
        if ((int)((uint)*(byte *)(iVar3 + 0x34) << 0x1e) < 0) {
          VrbvtpJaVqmlQnok(iVar3);
          return 0;
        }
      }
    }
    else {
      if ((*param_1 << 0x1e < 0) &&
         (cVar1 = *(char *)(iVar3 + 0x32) + -1, *(char *)(iVar3 + 0x32) = cVar1, cVar1 == '\0')) {
        FUN_0c2fa58c(iVar3 + 0x3c,4,0x10);
        while (*(short *)(iVar3 + 0x10) < 1) {
          FUN_0c03caf8(iVar3 + 0x10);
        }
      }
      if (((*param_1 << 0x1f < 0) &&
          (cVar1 = *(char *)(iVar3 + 0x33) + -1, *(char *)(iVar3 + 0x33) = cVar1, cVar1 == '\0')) &&
         (-1 < (int)((uint)*(byte *)(iVar3 + 0x34) << 0x1f))) {
        FUN_0c2fa58c(iVar3 + 0x3c,4,8);
        while (*(short *)(iVar3 + 0x1c) < 1) {
          FUN_0c03caf8(iVar3 + 0x1c);
        }
      }
    }
    FUN_0c069e8c(iVar3);
    return 0;
  }
  return iVar2;
}


