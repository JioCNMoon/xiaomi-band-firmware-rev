// FUN_0c2172fc @ 0xc2172fc  (thumb)

void FUN_0c2172fc(void)

{
  int iVar1;
  undefined4 in_r3;
  int iVar2;
  
  if (((iRam200cad4c != 0) && (iVar1 = *(int *)(iRam200cad4c + 0x1c) << 0x1f, iVar1 < 0)) &&
     (iVar2 = *(int *)(iRam200caeb8 + 0x1c) << 0x1f, -1 < iVar2)) {
    FUN_0c1bbaba(iRam200cad4c,1,iVar1,iVar2,in_r3);
    FUN_0c1bba44(iRam200caeb8,1);
  }
  return;
}


