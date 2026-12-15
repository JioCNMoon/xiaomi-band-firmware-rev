// FUN_0c6b88dc @ 0xc6b88dc  (thumb)

void FUN_0c6b88dc(void)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (iRam20108d54 == 0) {
LAB_0c6b89b2:
    FUN_0ca4ef40(3,0,0x2cc6a1f4,0x2cc68e54,0x2cdd0af8);
    return;
  }
  if (iRam20108d4c == 0) {
    FUN_0ca4ef40(3,0,0x2cc6a1d0,0x2cc68e54,0x2cdd0b48);
    goto LAB_0c6b89b2;
  }
  if (*(int *)(iRam20108d4c + 0xa8) != 0) {
    FUN_0ca4ef40(3,0,0x2cc6a1f4,0x2cc68e54,0x2cdd0b48);
    goto LAB_0c6b89b2;
  }
  if (cRam20108d65 != '\0') {
    FUN_0ca4ef40(4,0,0x2cc6a258,0x2cc68e54,0x2cdd0af8);
    return;
  }
  if (cRam20108d47 == '\0') {
LAB_0c6b8908:
    if (iRam20108d38 != 0) {
LAB_0c6b8990:
      bVar2 = func_0x0c596490(iRam20108d38,0x8000000);
      bVar2 = bVar2 ^ 1;
      iVar3 = iRam20108d38;
      goto LAB_0c6b8912;
    }
  }
  else if (iRam20108d38 != 0) {
    if (iRam20108d60 == 0) {
      cRam20108d47 = '\0';
      FUN_0c6b7bf8(uRam20108d46);
      goto LAB_0c6b8908;
    }
    goto LAB_0c6b8990;
  }
  bVar2 = 1;
  iVar3 = 0;
LAB_0c6b8912:
  iVar3 = FUN_0c6b8c5c(uRam20108d48,iVar3 == 0,bVar2,0);
  if (iVar3 != 1) {
    cRam20108d65 = 1;
    FUN_0ca4ef40(6,0,0x2cc6a288,0x2cc68e54,0x2cdd0af8,iVar3,uRam20108d48);
    if (iVar3 == 3) {
      FUN_0c6b801c();
    }
    if (iRam20108d38 != 0) {
      FUN_0c899e50(iRam20108d38,1);
      FUN_0c895534(iRam20108d38);
      func_0x0c5964b8(iRam20108d38,0x8000000);
      uVar1 = uRam20108d46;
      uVar4 = FUN_0c899f14(iRam20108d38);
      FUN_0ca4ef40(6,0,0x2cc6a2bc,0x2cc68e54,0x2cdd0af8,uVar1,uVar4);
    }
    cRam20108d65 = '\0';
  }
  return;
}


