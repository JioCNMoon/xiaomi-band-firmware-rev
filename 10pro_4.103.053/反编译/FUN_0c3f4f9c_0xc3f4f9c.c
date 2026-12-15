// FUN_0c3f4f9c @ 0xc3f4f9c  (thumb)

undefined1 FUN_0c3f4f9c(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *unaff_r6;
  bool bVar6;
  
  bVar6 = -1 < (int)((uint)*param_1 << 0x1f);
  if (bVar6) {
    uVar3 = (uint)(*param_1 >> 1);
  }
  else {
    uVar3 = *(uint *)(param_1 + 4);
    unaff_r6 = *(byte **)(param_1 + 8);
  }
  if (bVar6) {
    unaff_r6 = param_1 + 1;
  }
  if (uVar3 - 4 < 6) {
    uVar4 = (uint)*unaff_r6;
    uVar5 = *(byte *)(uVar4 + 0x2cdaa7cc) + uVar3;
    if ((((uVar5 < 0xf) && (uVar3 == *(byte *)(uVar5 + 0x2cdaa7bc))) &&
        (pbVar2 = *(byte **)(uVar5 * 8 + 0x2cdaa744), *pbVar2 == uVar4)) &&
       (iVar1 = FUN_0ca4ed90(unaff_r6 + 1,pbVar2 + 1,uVar3 - 1,uVar4,param_4), iVar1 == 0)) {
      return *(undefined1 *)(uVar5 * 8 + 0x2cdaa748);
    }
  }
  return 0;
}


