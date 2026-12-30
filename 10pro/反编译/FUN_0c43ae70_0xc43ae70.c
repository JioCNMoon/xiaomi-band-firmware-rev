// FUN_0c43ae70 @ 0xc43ae70  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c43ae70(void)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  uint unaff_r4;
  undefined8 *unaff_r7;
  
  pbVar3 = (byte *)FUN_0c43a138();
  bVar2 = (byte)unaff_r4;
  *pbVar3 = bVar2;
  pbVar3 = _FUN_0c43aee0;
  if (unaff_r4 == 0) {
    iVar4 = FUN_0c43a138();
    iVar5 = FUN_0c43a138();
    pbVar3 = _FUN_0c43aee0;
    *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar4 + 4);
    iVar4 = FUN_0c43a138();
    bVar1 = *pbVar3;
    *(byte *)(iVar4 + 0xc) = bVar2;
    if (bVar1 != 0) {
      FUN_0c4033fc(0x200000);
      *pbVar3 = bVar2;
    }
  }
  else if (unaff_r4 != *_FUN_0c43aee0) {
    if (*_FUN_0c43aee0 == 0) {
      *(undefined4 *)((int)unaff_r7 + 0x14) = 0;
      *(undefined4 *)(unaff_r7 + 3) = 0;
      *(undefined4 *)(unaff_r7 + 1) = 0x2cb94a84;
      *(undefined4 *)((int)unaff_r7 + 0x1c) = 0;
      *unaff_r7 = 0x300200000;
      *(undefined **)((int)unaff_r7 + 0xc) = &UNK_0c4c3319;
      *(undefined **)(unaff_r7 + 2) = &UNK_0c4c32ed;
      Waitobj();
      *pbVar3 = bVar2;
    }
    else {
      *_FUN_0c43aee0 = bVar2;
    }
  }
  return;
}


