// FUN_0c21011c @ 0xc21011c  (thumb)

undefined8 FUN_0c21011c(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  uVar4 = *(uint *)(param_1 + 0xd4);
  uVar5 = uVar4 ^ uVar4 >> 0xc;
  uVar4 = *(uint *)(param_1 + 0xd0) ^ (*(uint *)(param_1 + 0xd0) >> 0xc | uVar4 << 0x14);
  uVar2 = uVar4 ^ uVar4 << 0x19;
  uVar5 = uVar5 ^ (uVar5 << 0x19 | uVar4 >> 7);
  uVar2 = uVar2 ^ (uVar2 >> 0x1b | uVar5 << 5);
  uVar5 = uVar5 ^ uVar5 >> 0x1b;
  *(uint *)(param_1 + 0xd0) = uVar2;
  *(uint *)(param_1 + 0xd4) = uVar5;
  uVar4 = uVar5 * 0x4f6cdd1d + uVar2 * 0x2545f491 + (int)((ulonglong)uVar2 * 0x4f6cdd1d >> 0x20);
  uVar6 = FUN_0ca9d09c((uint)((ulonglong)uVar2 * 0x4f6cdd1d) >> 0xc | uVar4 * 0x100000,
                       uVar4 >> 0xc | 0x3ff00000,0,0x3ff00000);
  uVar4 = (uint)((ulonglong)uVar6 >> 0x20);
  iVar1 = (int)uVar6;
  uVar2 = uVar4 & 0x7fffffff;
  if (uVar2 < 0x7ff00000 || 0x7ff00000 - uVar2 < (uint)(iVar1 == 0)) {
    iVar3 = uVar4 + 0x8007fff4;
  }
  else {
    iVar1 = 0;
    iVar3 = -0xc;
  }
  return CONCAT44(iVar3,iVar1);
}


