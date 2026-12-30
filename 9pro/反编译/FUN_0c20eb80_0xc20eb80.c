// FUN_0c20eb80 @ 0xc20eb80  (thumb)

void FUN_0c20eb80(void)

{
  int iVar1;
  undefined4 in_r3;
  int iVar2;
  
  if (((iRam200cabbc != 0) && (iVar1 = *(int *)(iRam200cabbc + 0x1c) << 0x1f, iVar1 < 0)) &&
     (iVar2 = *(int *)(iRam200caa84 + 0x1c) << 0x1f, -1 < iVar2)) {
    FUN_0c1bbaba(iRam200cabbc,1,iVar1,iVar2,in_r3);
    FUN_0c1bba44(iRam200caa84,1);
  }
  return;
}


