// FUN_0c0bed48 @ 0xc0bed48  (thumb)

void FUN_0c0bed48(int param_1,int param_2,int param_3,ushort param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  int iVar4;
  uint uVar5;
  int *unaff_r7;
  int iVar6;
  int iVar7;
  int iVar8;
  ushort unaff_r11;
  
  uVar3 = (uint)param_4;
  unaff_r7[10] = param_2;
  iVar4 = *(int *)(unaff_r5 + 4);
  iVar8 = unaff_r7[8] - unaff_r7[10];
  unaff_r7[9] = *(int *)(param_1 + 4);
  iVar2 = *(int *)(unaff_r4 + 0x58);
  unaff_r7[2] = param_3 << 3;
  unaff_r7[7] = *(int *)(iVar2 + param_3 * 8);
  unaff_r7[6] = uVar3 << 3;
  unaff_r7[0xb] = *(int *)(iVar2 + uVar3 * 8);
  iVar7 = unaff_r7[7] - unaff_r7[0xb];
  unaff_r7[5] = *(int *)(iVar2 + uVar3 * 8 + 4);
  iVar6 = *(int *)(iVar2 + param_3 * 8 + 4) - unaff_r7[5];
  iVar2 = unaff_r7[9] - iVar4;
  *unaff_r7 = iVar2;
  iVar2 = FUN_0c0b52e8(iVar7,iVar2,0x40);
  iVar1 = FUN_0c0b52e8(iVar6,iVar8,0x40);
  uVar3 = iVar2 + iVar1;
  iVar2 = FUN_0c0b52e8(iVar7,iVar8,0x40);
  unaff_r7[1] = iVar2;
  iVar2 = FUN_0c0b52e8(iVar6,iVar4 - unaff_r7[9],0x40);
  iVar2 = unaff_r7[1] + iVar2;
  iVar1 = ((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)) * 0x13;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  uVar5 = (uint)unaff_r11;
  if (iVar1 - iVar2 == 0 || iVar1 < iVar2) {
    iVar1 = unaff_r7[6];
    iVar2 = unaff_r7[8] + unaff_r7[10] + unaff_r7[7] + unaff_r7[0xb];
    if (iVar2 < 0) {
      iVar2 = iVar2 + 3;
    }
    *(int *)(*(int *)(unaff_r4 + 0x7c) + uVar5 * 8) = iVar2 >> 2;
    iVar2 = *(int *)(iVar1 + *(int *)(unaff_r4 + 0x58) + 4) +
            *(int *)(*(int *)(unaff_r4 + 0x58) + unaff_r7[2] + 4) +
            *(int *)(unaff_r7[3] + *(int *)(unaff_r4 + 0x34) + 4) +
            *(int *)(*(int *)(unaff_r4 + 0x34) + unaff_r7[4] + 4);
    if (iVar2 < 0) {
      iVar2 = iVar2 + 3;
    }
    *(int *)(*(int *)(unaff_r4 + 0x7c) + uVar5 * 8 + 4) = iVar2 >> 2;
  }
  else {
    iVar2 = FUN_0c0b52e8(unaff_r7[10] - unaff_r7[0xb],*unaff_r7,0x40);
    unaff_r7[10] = iVar2;
    iVar2 = FUN_0c0b52e8(unaff_r7[9] - unaff_r7[5],iVar8,0x40);
    iVar4 = unaff_r7[10];
    iVar1 = FUN_0c0b52e8(iVar4 + iVar2,iVar7,uVar3);
    iVar2 = FUN_0c0b52e8(iVar4 + iVar2,iVar6,uVar3);
    *(int *)(*(int *)(unaff_r4 + 0x7c) + uVar5 * 8) = unaff_r7[0xb] + iVar1;
    *(int *)(*(int *)(unaff_r4 + 0x7c) + uVar5 * 8 + 4) =
         iVar2 + *(int *)(*(int *)(unaff_r4 + 0x58) + unaff_r7[6] + 4);
  }
  *(byte *)(*(int *)(unaff_r4 + 0x84) + uVar5) = *(byte *)(*(int *)(unaff_r4 + 0x84) + uVar5) | 0x18
  ;
  return;
}


