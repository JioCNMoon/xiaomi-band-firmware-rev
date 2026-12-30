// FUN_0c2f742e @ 0xc2f742e  (thumb)

uint FUN_0c2f742e(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 0x30);
  iVar5 = *(byte *)(iVar6 + 5) + 0xc;
  iVar4 = iVar6 + iVar5;
  uVar1 = *(byte *)(iVar6 + iVar5) & 0xf;
  uVar2 = FUN_0c2f6336(*(byte *)(iVar4 + 3) + 6 + (ushort)*(byte *)(iVar4 + 2) * 0x100 + uVar1 * -4,
                       iVar4 + 0xc,8);
  uVar3 = FUN_0c2f73fa(uVar2,iVar6,uVar1 * 4);
  if (uVar3 == 0) {
    uVar3 = 0xffff;
  }
  else {
    uVar3 = (uVar3 & 0xff) << 8 | uVar3 >> 8 & 0xff;
  }
  return uVar3;
}


