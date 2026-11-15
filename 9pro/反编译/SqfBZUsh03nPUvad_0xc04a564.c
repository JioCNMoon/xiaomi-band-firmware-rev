// SqfBZUsh03nPUvad @ 0xc04a564  (thumb)

int SqfBZUsh03nPUvad(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 * 0x100 + 0x20096784;
  uVar1 = FUN_0c049e40(iVar3);
  if (*(int *)(param_1 * 0x18 + 0x200b39f0) == 0) {
    for (iVar2 = 0; (*(int *)(param_1 * 0x100 + 0x2009669c + iVar2 * 8) == 0 && (iVar2 != 3));
        iVar2 = iVar2 + 1) {
    }
  }
  else {
    iVar2 = 0;
  }
  FUN_0c049e6c(iVar3,uVar1);
  return (int)(char)iVar2;
}


