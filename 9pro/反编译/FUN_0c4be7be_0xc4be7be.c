// FUN_0c4be7be @ 0xc4be7be  (thumb)

int FUN_0c4be7be(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  bool bVar6;
  
  iVar1 = func_0x0c434888();
  pcVar2 = (char *)(param_1 + iVar1);
  for (iVar5 = 0; iVar3 = iVar1 - iVar5, iVar5 < iVar1; iVar5 = iVar5 + 1) {
    pcVar2 = pcVar2 + -1;
    if ((*pcVar2 != '\n') && (*pcVar2 != '\r')) break;
  }
  iVar1 = iVar3 + 1;
  bVar6 = iVar3 + -0xfe < 0;
  if (iVar1 < 0x100) {
    iVar5 = 10;
  }
  uVar4 = (undefined1)iVar5;
  if (iVar1 == 0xff || bVar6 != SBORROW4(iVar1,0xff)) {
    *(undefined1 *)(param_1 + iVar3) = uVar4;
    uVar4 = 0;
    param_1 = param_1 + iVar3;
  }
  if (iVar1 == 0xff || bVar6 != SBORROW4(iVar1,0xff)) {
    *(undefined1 *)(param_1 + 1) = uVar4;
  }
  else {
    iVar1 = 0xff;
  }
  return iVar1;
}


