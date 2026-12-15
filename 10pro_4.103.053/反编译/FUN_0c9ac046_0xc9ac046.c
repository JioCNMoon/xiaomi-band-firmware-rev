// FUN_0c9ac046 @ 0xc9ac046  (thumb)

void FUN_0c9ac046(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  iVar1 = FUN_0c9b07a0(uRam2011f3b5,param_3,param_3,param_4,param_4);
  if (iVar1 == 0) {
    uVar2 = 8;
  }
  else {
    uVar2 = (uint)*(byte *)(iVar1 + 0xb);
  }
  uVar5 = (int)((bRam2011f3c3 - 6) * 8) / (int)uVar2;
  iVar1 = (bRam2011f40c + 0x2e) * 4;
  *(ushort *)(iVar1 + 0x2011f3b4) = (bRam2011f3c3 + 2) * 8;
  uVar4 = uVar5 & 7;
  if (uVar4 != 0) {
    uVar4 = 1;
  }
  *(char *)(iVar1 + 0x2011f3b7) = (char)uVar2;
  iVar3 = ((uVar5 << 0x18) >> 0x1b) + uVar4;
  *(char *)(iVar1 + 0x2011f3b6) = (char)uVar5;
  if (iVar3 != 0) {
    iVar1 = 0;
    iVar6 = 0x2011f3b0;
    do {
      *(char *)(iVar6 + 0xd1) = (char)iVar1;
      iVar1 = iVar1 + 1;
      *(byte *)(iVar6 + 0xd0) = bRam2011f40c;
      *(undefined1 *)(iVar6 + 0xd4) = 0;
      iVar6 = iVar6 + 5;
    } while (iVar3 != iVar1);
  }
  uRam2011f415 = (char)iVar3;
  bRam2011f40c = 1;
  return;
}


