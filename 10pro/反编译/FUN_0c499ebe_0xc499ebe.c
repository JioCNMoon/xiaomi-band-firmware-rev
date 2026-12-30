// FUN_0c499ebe @ 0xc499ebe  (thumb)

void FUN_0c499ebe(void)

{
  byte bVar1;
  int iVar2;
  int in_r3;
  
  bVar1 = *(byte *)(in_r3 + 4);
  if ((bVar1 & 2) == 0) {
    uRam201126bc = func_0x0c4c7f80(uRam20112648);
    FUN_0c499e40();
    if (iRam201125f0 != 0) {
      isArray(iRam201125f0,bVar1 & 2);
      iVar2 = iRam201125f0;
      func_0x0c4c9288(iRam201125f0,0x80);
      func_0x0c4c91b0(*(undefined4 *)(iVar2 + 0x50),2);
    }
    return;
  }
  FUN_0c499e40();
  return;
}


