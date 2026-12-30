// FUN_0c325f54 @ 0xc325f54  (thumb)

void FUN_0c325f54(undefined4 param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iStack_1c;
  
  if (iRam200d52d4 << 0x15 < 0) {
    param_2 = param_2 + -1;
    iVar1 = FUN_0c321abc(param_3,1,&iStack_1c);
    if (iVar1 == 0) {
      cVar3 = param_2;
      if (param_2 != '\0') {
        cVar3 = '\x01';
      }
      iVar1 = FUN_0c32124c(param_3,0,cVar3);
      iVar2 = FUN_0c30e954(8);
      if (param_2 != '\0') {
        *(ushort *)(iVar2 + 4) = *(ushort *)(iVar2 + 4) | 1;
      }
      *(undefined1 *)(iVar2 + 2) = 1;
      FUN_0c30e976(iVar1 + 0x10);
      if (iRam200d5300 == iVar1) {
        FUN_0c325b88();
      }
    }
    else {
      if (param_2 != '\0') {
        *(byte *)(iVar1 + 0xc) = *(byte *)(iVar1 + 0xc) | 1;
      }
      if (*(char *)(iStack_1c + 3) == '\x02') {
        FUN_0c31ef3c();
      }
    }
  }
  FUN_0c070790(param_3);
  return;
}


