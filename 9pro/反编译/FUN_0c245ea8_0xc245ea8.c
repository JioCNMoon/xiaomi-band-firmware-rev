// FUN_0c245ea8 @ 0xc245ea8  (thumb)

void FUN_0c245ea8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_0c06b0e8(6,0x2c648194,0x2c6a600e,0x2c6abcbc);
  iVar3 = *(int *)(param_1 + 4);
  iVar1 = FUN_0c245cd4(iVar3,4);
  if ((iVar1 == 0) && (*(char *)(iVar3 + 0x35) != '\0')) {
    iVar4 = *(int *)(iVar3 + 0x30);
    *(undefined1 *)(iVar3 + 0x35) = 0;
    iVar1 = iRam200cbb88;
    if (iVar4 != 0) {
      if (iRam200cbb88 == 0) {
        FUN_0c064b8a(0x2c6a6091,0x153,0);
      }
      FUN_0c094f54(*(int *)(iVar1 + 4) + 200);
      iVar2 = attributionStringToKid(iVar1,iVar4);
      if (iVar2 != 0) {
        FUN_0c364ae4(iVar4,0);
        if (iVar4 == *(int *)(*(int *)(iVar1 + 4) + 0x100)) {
          *(undefined4 *)(*(int *)(iVar1 + 4) + 0x100) = 0;
        }
      }
      FUN_0c094f70(*(int *)(iVar1 + 4) + 200);
    }
    FUN_0c245cd4(iVar3,6);
  }
  return;
}


