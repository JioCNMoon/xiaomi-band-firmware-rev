// FUN_0c243978 @ 0xc243978  (thumb)

void FUN_0c243978(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    iVar4 = *(int *)(param_1 + 0xc) * 0x47 + iRam200cc12c;
    cVar1 = (char)*(int *)(param_1 + 0xc);
    if (*(char *)(iVar4 + 0x46) == '\x02') {
      cRam200a4a6c = cVar1;
      FUN_0c240458(iVar4);
    }
    else if (*(char *)(iVar4 + 0x46) == '\0') {
      iVar2 = FUN_0c243864(iVar4);
      if (iVar2 == 0) {
        FUN_0c06b0e8(6,0x2c6aa152,0x2c6ba2a4,0x2c6abd50);
      }
      else {
        cRam200a4a6c = cVar1;
        uVar3 = FUN_0c2eaefc(iVar4);
        FUN_0c06b0e8(6,0x2c6aa10e,0x2c6ba2a4,0x2c6abd50,(int)cVar1,iVar4 + 6,uVar3);
      }
    }
  }
  return;
}


