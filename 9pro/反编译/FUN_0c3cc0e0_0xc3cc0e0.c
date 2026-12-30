// FUN_0c3cc0e0 @ 0xc3cc0e0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3cc0e0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar2 = FUN_0c3c8910();
  puVar1 = _FUN_0c3cc168;
  uVar5 = CONCAT44(iVar2,iVar2);
  if (iVar2 == 0) {
    FUN_0c3c77bc();
  }
  else if (iVar2 != 2) {
    if (*(char *)(_FUN_0c3cc168 + 0x9a) != '\0') {
      iRam200d6b00 = (iRam200d6b00 + 1) % 10;
      uVar5 = FUN_0c3cc054();
    }
    FUN_0c3cb080((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    FUN_0c3e19dc();
    iVar2 = 60000;
    FUN_0c486984();
    uVar3 = 0x30;
    iVar4 = -iVar2 + 0xeac4;
    if (iVar4 < 0x7531) {
      uVar3 = 0;
    }
    if (iVar4 != 30000 && -iVar2 + 0x7594 < 0 == SBORROW4(iVar4,30000)) {
      uVar3 = 1;
    }
    *(undefined1 *)(puVar1 + 0x9a) = uVar3;
    FUN_0c094de8(*puVar1);
    FUN_0c099a74(0x200b5de0,&UNK_0c44c0e1,iVar4,0,60000,0);
    return;
  }
  FUN_0c09996e(0x200b5de0);
  return;
}


