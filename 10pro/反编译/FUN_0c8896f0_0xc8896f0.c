// FUN_0c8896f0 @ 0xc8896f0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c889758) */

void FUN_0c8896f0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_r5;
  uint unaff_r6;
  uint uVar5;
  
  if (unaff_r6 < 0xfffffff0) {
    uVar4 = unaff_r6 + 0x10 & 0xfffffff0;
    uVar1 = FUN_0c689664(uVar4);
    *(uint *)(unaff_r5 + 8) = uVar4 | 1;
    *(uint *)(unaff_r5 + 0xc) = unaff_r6;
    *(undefined4 *)(unaff_r5 + 0x10) = uVar1;
    func_0x0c4c7d80();
    return;
  }
  iVar2 = heapcheck();
  uRam00000010 = 0x2cdb2110;
  uRam00000014 = *(undefined4 *)(iVar2 + 4);
  if ((int)((uint)*(byte *)(iVar2 + 8) << 0x1f) < 0) {
    uVar4 = *(uint *)(iVar2 + 0xc);
    uVar1 = *(undefined4 *)(iVar2 + 0x10);
    if (uVar4 < 0xb) {
      uVar3 = 0x19;
      uRam00000018 = CONCAT31(uRam00000018._1_3_,(char)(uVar4 << 1));
    }
    else {
      if (0xffffffef < uVar4) {
        iVar2 = heapcheck();
        if ((int)((uint)*(byte *)(iVar2 + 8) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(iVar2 + 0x10),*(uint *)(iVar2 + 8) & 0xfffffffe);
          return;
        }
        return;
      }
      uVar5 = uVar4 + 0x10 & 0xfffffff0;
      uVar3 = FUN_0c689664(uVar5);
      uRam00000018 = uVar5 | 1;
      uRam0000001c = uVar4;
      uRam00000020 = uVar3;
    }
    func_0x0c4c7d80(uVar3,uVar1,uVar4 + 1);
    return;
  }
  uRam00000018 = *(undefined4 *)(iVar2 + 8);
  uRam0000001c = *(undefined4 *)(iVar2 + 0xc);
  uRam00000020 = *(undefined4 *)(iVar2 + 0x10);
  return;
}


