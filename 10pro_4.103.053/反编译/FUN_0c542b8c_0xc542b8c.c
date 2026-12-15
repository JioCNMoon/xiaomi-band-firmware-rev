// FUN_0c542b8c @ 0xc542b8c  (thumb)

void FUN_0c542b8c(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  bVar1 = *param_1;
  while (uVar2 = (uint)bVar1, uVar2 != 0) {
    iVar3 = FUN_0ca3e0ac(uVar2);
    if ((iVar3 == 0) && (9 < uVar2 - 0x30)) {
      *param_1 = 0x5f;
    }
    param_1 = param_1 + 1;
    bVar1 = *param_1;
  }
  return;
}


