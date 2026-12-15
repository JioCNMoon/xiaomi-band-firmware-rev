// FUN_0c5280fc @ 0xc5280fc  (thumb)

void FUN_0c5280fc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_0ca3dfe4(0x2cc29034,0x1f6,0);
  iVar3 = (int)((ulonglong)uVar4 >> 0x20);
  if (iVar3 != 0) {
    iVar1 = (int)uVar4;
    do {
      iVar2 = iVar1 + 0x10;
      *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) | 4;
      iVar1 = iVar2;
    } while (iVar2 != (int)uVar4 + iVar3 * 0x10);
  }
  return;
}


