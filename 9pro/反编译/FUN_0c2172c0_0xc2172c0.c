// FUN_0c2172c0 @ 0xc2172c0  (thumb)

void FUN_0c2172c0(void)

{
  int iVar1;
  undefined4 in_r3;
  int iVar2;
  
  if (((iRam200cad4c != 0) && (iRam200caeb4 != 0)) &&
     (iVar1 = *(int *)(iRam200cad4c + 0x1c) << 0x1f, -1 < iVar1)) {
    iVar2 = *(int *)(iRam200caeb8 + 0x1c) << 0x1f;
    if (iVar2 < 0) {
      FUN_0c1bbaba(iRam200caeb8,1,iVar1,iVar2,in_r3);
      FUN_0c1bba44(iRam200cad4c,1);
    }
  }
  return;
}


