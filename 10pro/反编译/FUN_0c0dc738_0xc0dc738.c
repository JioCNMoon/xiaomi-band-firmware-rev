// FUN_0c0dc738 @ 0xc0dc738  (thumb)

void FUN_0c0dc738(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  bool bVar8;
  
  pbVar6 = *(byte **)(param_1 + 0xa8);
  *(undefined4 *)((uint)*pbVar6 * 4 + 0x200ec328) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)((uint)*pbVar6 * 4 + 0x200ec31c) = *(undefined4 *)(param_1 + 0x9c);
  uVar4 = (uint)*pbVar6;
  *(undefined4 *)(uVar4 * 4 + 0x200ec310) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(uVar4 * 4 + 0x200ec304) = *(undefined4 *)(param_1 + 0x94);
  pbVar6[0x19] = 0;
  uVar7 = *(uint *)(pbVar6 + 0x20);
  iVar2 = param_1 + 0x90;
  if (pbVar6[0xf] == 0) {
    iVar1 = FUN_0c0dc614(param_1,iVar2,*(undefined4 *)(pbVar6 + 0x28),*(undefined4 *)(pbVar6 + 0x1c)
                        );
    goto LAB_0c0dc7ae;
  }
  uVar5 = *(uint *)(pbVar6 + 0x24);
  iVar1 = FUN_0c1600ec(uVar4);
  iVar3 = *(int *)(pbVar6 + 0x28);
  uVar4 = iVar1 - iVar3;
  if (uVar4 < uVar7) {
    if (uVar4 <= uVar5) {
      if (uVar4 > uVar5 || uVar5 == uVar4) {
        *(uint *)(pbVar6 + 0x24) = uVar5 - uVar7 * (uVar5 / uVar7);
        goto LAB_0c0dc7a2;
      }
      if (*(int *)(pbVar6 + 0x14) == 0) {
        pbVar6[0x11] = 1;
      }
      pbVar6[0x14] = 2;
      pbVar6[0x15] = 0;
      pbVar6[0x16] = 0;
      pbVar6[0x17] = 0;
      iVar1 = FUN_0c0dc614(param_1,iVar2,iVar3 + uVar5,uVar7 - uVar5);
      iVar2 = FUN_0c0dc614(param_1,iVar2,*(undefined4 *)(pbVar6 + 0x28),uVar4);
      iVar1 = iVar1 + iVar2;
    }
    else {
      iVar1 = *(int *)(pbVar6 + 0x14);
      bVar8 = iVar1 == 2;
      if (bVar8) {
        iVar1 = 1;
      }
      if (bVar8) {
        pbVar6[0x11] = (byte)iVar1;
      }
      pbVar6[0x14] = 1;
      pbVar6[0x15] = 0;
      pbVar6[0x16] = 0;
      pbVar6[0x17] = 0;
      iVar1 = FUN_0c0dc614(param_1,iVar2,iVar3 + uVar5,uVar4 - uVar5);
    }
    *(uint *)(pbVar6 + 0x24) = (uVar5 + iVar1) - uVar7 * ((uVar5 + iVar1) / uVar7);
    if (iVar1 != 0) {
      pbVar6[0x11] = 0;
    }
  }
  else {
LAB_0c0dc7a2:
    iVar1 = 0;
  }
LAB_0c0dc7ae:
  *(int *)(param_1 + 0xa0) = iVar1;
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)((uint)*pbVar6 * 4 + 0x200ec328);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)((uint)*pbVar6 * 4 + 0x200ec31c);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)((uint)*pbVar6 * 4 + 0x200ec310);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)((uint)*pbVar6 * 4 + 0x200ec304);
  FUN_0c0ec0c0(param_1);
  return;
}


