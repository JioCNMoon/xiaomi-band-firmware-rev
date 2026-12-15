// FUN_0c3f5044 @ 0xc3f5044  (thumb)

undefined1 FUN_0c3f5044(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte *unaff_r6;
  bool bVar5;
  
  bVar5 = -1 < (int)((uint)*param_1 << 0x1f);
  if (bVar5) {
    uVar4 = (uint)(*param_1 >> 1);
  }
  else {
    uVar4 = *(uint *)(param_1 + 4);
    unaff_r6 = *(byte **)(param_1 + 8);
  }
  if (bVar5) {
    unaff_r6 = param_1 + 1;
  }
  if ((uVar4 - 6 < 0xc) && (uVar4 == *(byte *)(uVar4 + 0x2cdaa97c))) {
    pbVar3 = *(byte **)(uVar4 * 8 + 0x2cdaa8ec);
    bVar1 = *pbVar3;
    if ((*unaff_r6 == bVar1) &&
       (iVar2 = FUN_0ca4ed90(unaff_r6 + 1,pbVar3 + 1,uVar4 - 1,bVar1,param_4), iVar2 == 0)) {
      return *(undefined1 *)(uVar4 * 8 + 0x2cdaa8f0);
    }
  }
  return 0;
}


