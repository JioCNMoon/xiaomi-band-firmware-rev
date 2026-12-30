// FUN_0c2ce11c @ 0xc2ce11c  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c2ce11c(int param_1,char param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)FUN_0c07110c(1,0x10);
  if (param_1 << 0x16 < 0) {
    uVar3 = 0xe9;
  }
  else if (param_2 == '\x03') {
    uVar3 = 0xe3;
  }
  else {
    uVar3 = 0xe9;
  }
  *puVar1 = uVar3;
  puVar1[3] = 1;
  iVar2 = iRam200c90c8;
  puVar1[1] = 0;
  *(undefined2 *)(puVar1 + 2) = 0;
  iVar2 = FUN_0c11f9fc(iVar2 + 0xf8,0,puVar1);
  if (iVar2 < 0) {
    FUN_0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e12ee,0x2c62b487);
    FUN_0c070790(puVar1);
  }
  return;
}


