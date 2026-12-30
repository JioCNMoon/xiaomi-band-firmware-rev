// FUN_0c66f83a @ 0xc66f83a  (thumb)

void FUN_0c66f83a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  iVar1 = FUN_0c673ad8(uRam2012884d,param_3,param_3,param_4,param_4);
  if (iVar1 == 0) {
    uVar2 = 8;
  }
  else {
    uVar2 = (uint)*(byte *)(iVar1 + 0xb);
  }
  uVar5 = (int)((bRam2012885b - 6) * 8) / (int)uVar2;
  iVar1 = (bRam201288a4 + 0x2e) * 4;
  *(ushort *)(iVar1 + 0x2012884c) = (bRam2012885b + 2) * 8;
  uVar4 = uVar5 & 7;
  if (uVar4 != 0) {
    uVar4 = 1;
  }
  *(char *)(iVar1 + 0x2012884f) = (char)uVar2;
  iVar3 = ((uVar5 << 0x18) >> 0x1b) + uVar4;
  *(char *)(iVar1 + 0x2012884e) = (char)uVar5;
  if (iVar3 != 0) {
    iVar1 = 0;
    iVar6 = 0x20128848;
    do {
      *(char *)(iVar6 + 0xd1) = (char)iVar1;
      iVar1 = iVar1 + 1;
      *(byte *)(iVar6 + 0xd0) = bRam201288a4;
      *(undefined1 *)(iVar6 + 0xd4) = 0;
      iVar6 = iVar6 + 5;
    } while (iVar3 != iVar1);
  }
  uRam201288ad = (char)iVar3;
  bRam201288a4 = 1;
  return;
}


