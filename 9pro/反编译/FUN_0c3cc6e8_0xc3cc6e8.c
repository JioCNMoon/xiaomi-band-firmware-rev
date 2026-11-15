//  @ 0xc3cc6e8  (thumb)

void FUN_0c3cc6e8(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  
  iVar2 = iRam200b5c9c;
  cVar1 = cRam200b5c99;
  cVar6 = cRam200b5c98;
  for (iVar3 = iRam200b5cb4; iVar3 != 0x200b5cb0; iVar3 = *(int *)(iVar3 + 4)) {
    if (*(char *)(iVar3 + 0x12) != '\0') {
      cVar6 = cRam200b5c98 != '\0' || *(char *)(iVar3 + 0x12) == '\x01';
    }
  }
  iVar3 = FUN_0c3c892c();
  if (iVar3 != 0) {
    if (cRam200b5d7c != cVar6) {
      if (cVar6 == '\0') {
        FUN_0c3cc5e8(0x2c74fa01);
      }
      else {
        FUN_0c3cb1f0();
      }
    }
    if (cRam200b5d7d != cVar1) {
      if (cVar1 == '\0') {
        func_0x0c09996e(0x200b5f08);
        FUN_0c3cc5e8(0x2c74fa08);
      }
      else {
        FUN_0c3cb1f0(0x2c74fa08);
        lRam200b5f00 = func_0x0c3e1a1c();
        lRam200b5f00 = lRam200b5f00 + (ulonglong)(uint)(iVar2 * 1000);
        if ((uRam200b5f34 & 4) == 0) {
          func_0x0c094de8(uRam200b5bd0);
          func_0x0c099a74(0x200b5f08,&UNK_0c44c8dd,iVar2 * 1000,0,0,0);
        }
      }
    }
  }
  uVar5 = 0x2c68ec59;
  if (cVar6 == '\0') {
    uVar4 = 0x2c6af372;
  }
  else {
    uVar4 = 0x2c68ec59;
  }
  if (cVar1 == '\0') {
    uVar5 = 0x2c6af372;
  }
  cRam200b5d7d = cVar1;
  iRam200b5d80 = iVar2;
  cRam200b5d7c = cVar6;
  func_0x0c06b0e8(6,0x2c74fa18,0x2c6eee02,0x2c750f24,uVar4,uVar5,iVar2);
  return;
}


