// FUN_0c2172bc @ 0xc2172bc  (thumb)

int FUN_0c2172bc(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  int iVar3;
  
  iVar1 = 0xc;
  if (((iRam200cad4c != 0) && (iRam200caeb4 != 0)) &&
     (iVar2 = *(int *)(iRam200cad4c + 0x1c) << 0x1f, -1 < iVar2)) {
    iVar3 = *(int *)(iRam200caeb8 + 0x1c) << 0x1f;
    iVar1 = iRam200caeb8;
    if (iVar3 < 0) {
      FUN_0c1bbaba(iRam200caeb8,1,iVar2,iVar3,in_r3);
      iVar1 = FUN_0c1bba44(iRam200cad4c,1);
    }
  }
  return iVar1;
}


