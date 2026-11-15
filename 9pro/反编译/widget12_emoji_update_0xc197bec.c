// widget12_emoji_update @ 0xc197bec  (thumb)

undefined4 widget12_emoji_update(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar3 = *(uint *)(*(int *)(iVar2 + 0x4c) + 0x18);
  if (uVar3 < *(uint *)(param_1 + 8)) {
    uVar1 = 0;
  }
  else {
    uVar4 = (uint)*(ushort *)(iVar2 + 8);
    *(uint *)(param_1 + 8) = (uVar3 / uVar4) * uVar4 + uVar4;
    uVar3 = *(uint *)(param_1 + 0xc);
    uVar4 = *(uint *)(*(int *)(iVar2 + 0x54) + 0x24);
    bVar6 = uVar4 <= uVar3;
    if (bVar6) {
      uVar3 = 1;
    }
    *(uint *)(param_1 + 0xc) = uVar4;
    if (!bVar6) {
      uVar3 = uVar4 - uVar3;
    }
    uVar4 = *(uint *)(*(int *)(iVar2 + 0x54) + 0x34);
    if (*(uint *)(param_1 + 0x10) < uVar4) {
      uVar5 = uVar4 - *(uint *)(param_1 + 0x10);
    }
    else {
      uVar5 = 1;
    }
    fVar7 = ((float)uVar5 / (float)uVar3) * 3.6;
    fVar8 = ((float)uVar3 / (float)uVar5) * 1000.0;
    uVar3 = (uint)(0.0 < fVar8) * (int)fVar8;
    *(uint *)(param_1 + 0x10) = uVar4;
    if (uVar3 < 0x28) {
      uVar3 = 0x28;
    }
    *(undefined1 *)(iVar2 + 0x5c) = 2;
    iVar2 = *(int *)(param_1 + 4);
    bVar6 = fVar7 < 90.0 == NAN(fVar7);
    *(undefined4 *)(iVar2 + 0x68) = *(undefined4 *)(*(int *)(iVar2 + 0x4c) + 0x18);
    uVar1 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x54) + 0x24);
    *(uint *)(iVar2 + 0x70) =
         (uint)(fVar7 != 90.0 && bVar6) * 0x42b40000 + (uint)(fVar7 == 90.0 || !bVar6) * (int)fVar7;
    *(undefined4 *)(iVar2 + 0x60) = uVar1;
    uVar1 = 1;
    *(uint *)(iVar2 + 0x6c) = uVar3;
  }
  return uVar1;
}


