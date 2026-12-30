// FUN_0c6b2520 @ 0xc6b2520  (thumb)

int FUN_0c6b2520(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  code *unaff_r8;
  undefined4 in_cr4;
  float fVar5;
  undefined8 uVar6;
  
  *(int *)(param_1 * 2) = param_1;
  uVar6 = (*unaff_r8)();
  uVar4 = (uint)((ulonglong)uVar6 >> 0x20);
  uVar1 = (int)uVar6 + 700;
  coprocessor_storelong(1,in_cr4,uVar1);
  uVar1 = uVar1 >> (uVar4 & 0x1f) | uVar1 << 0x20 - (uVar4 & 0x1f);
  iVar2 = FUN_0c36f054(0x920,uVar4 >> (uVar4 & 0x1f) | uVar4 << 0x20 - (uVar4 & 0x1f));
  if (iVar2 != 0) {
    bthci_send(iVar2,0,0x920);
    iVar3 = FUN_0c6b2344(iVar2,1);
    if (iVar3 < 1) {
      if (uVar1 == 0) {
        return iVar2;
      }
      fVar5 = *(float *)(uVar1 + 4);
      *(char *)(iVar2 + 0x91c) = (0.0 < fVar5) * (char)(int)fVar5;
      return iVar2;
    }
  }
  return 0;
}


