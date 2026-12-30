// FUN_0c359344 @ 0xc359344  (thumb)

void FUN_0c359344(int *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  if (iVar3 == 0) {
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70b2e0,0x399,0x2c70b31f,0x2c70b2f3,0x2c5e8ede,0x2c70a906);
    FUN_0c064b8a(0x2c70a95b,0x399,0);
  }
  *(undefined4 *)(iVar3 + 0x44) = 0;
  *(undefined4 *)(iVar3 + 0x54) = 0;
  iVar2 = *(int *)(iVar3 + 0x4c);
  if (iVar2 == 9) {
    FUN_0c358f40(*(undefined4 *)(iVar3 + 0x60),iVar3);
  }
  else if (iVar2 < 10) {
    if (iVar2 - 7U < 2) {
      *(undefined4 *)(iVar3 + 0x48) = 0xffffffff;
      pcVar1 = (char *)FUN_0c358c84(*(undefined4 *)(iVar3 + 0x60),iVar3);
      *(char **)(iVar3 + 0x6c) = pcVar1;
      if ((pcVar1 != (char *)0x0) && (*pcVar1 == '\x01')) {
        FUN_0c358d7c(*(undefined4 *)(iVar3 + 0x60),iVar3,pcVar1 + 0x20);
      }
    }
  }
  else if (iVar2 == 10) {
    FUN_0c358bcc(*(undefined4 *)(iVar3 + 0x60),iVar3);
  }
  return;
}


