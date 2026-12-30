// FUN_0c0dc614 @ 0xc0dc614  (thumb)

uint FUN_0c0dc614(int param_1,int *param_2,int param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  bool bVar10;
  
  uVar2 = param_2[2];
  pbVar9 = *(byte **)(param_1 + 0xa8);
  uVar7 = param_4;
  if (param_4 <= param_2[3] + uVar2) {
LAB_0c0dc630:
    if (uVar7 <= uVar2) {
      func_0x0c4c8db0(*param_2,param_3,uVar7);
      param_2[2] = param_2[2] - uVar7;
      *param_2 = *param_2 + uVar7;
      return uVar7;
    }
    if (uVar2 != 0) {
      func_0x0c4c8db0(*param_2,param_3,uVar2);
      uVar2 = param_2[2];
    }
    func_0x0c4c8db0(param_2[1],uVar2 + param_3,uVar7 - uVar2);
    iVar3 = param_2[2];
    param_2[1] = param_2[1] + (uVar7 - iVar3);
    param_2[2] = 0;
    param_2[3] = (param_2[3] + iVar3) - uVar7;
    *param_2 = 0;
    return uVar7;
  }
  FUN_0c0ec01c();
  iVar3 = param_2[2];
  *(int *)((uint)*pbVar9 * 4 + 0x200ec328) = iVar3;
  uVar2 = iVar3 + param_2[3];
  *(int *)((uint)*pbVar9 * 4 + 0x200ec31c) = param_2[3];
  bVar1 = *pbVar9;
  *(int *)((uint)bVar1 * 4 + 0x200ec310) = *param_2;
  *(int *)((uint)bVar1 * 4 + 0x200ec304) = param_2[1];
  if (((param_4 <= uVar2) ||
      (FUN_0c130d20(1,0x2cb231dc,param_4,uVar2,pbVar9[0x11],(int)*(short *)(param_1 + 0x70),
                    (int)*(short *)(param_1 + 0x72)), uVar7 = uVar2,
      **(char **)(param_1 + 0xa8) == *pcRam200c7b90)) ||
     (puVar6 = (undefined4 *)(uint)pbVar9[0x11], puVar6 == (undefined4 *)0x0)) {
    uVar2 = param_2[2];
    goto LAB_0c0dc630;
  }
  uVar4 = 0x2cb22bec;
  FUN_0c124180(0x2cb231b4,0x681);
  *puVar6 = puVar6;
  puVar6[1] = param_4;
  *puVar6 = param_2;
  puVar6[1] = uVar4;
  puVar6[2] = uVar4;
  puVar6[3] = puVar6 + 2;
  puVar6[4] = param_2;
  pbVar9 = pbRam000000b6;
  *(undefined4 *)((uint)*pbRam000000b6 * 4 + 0x200ec328) = uRam000000a6;
  *(undefined4 *)((uint)*pbVar9 * 4 + 0x200ec31c) = uRam000000aa;
  uVar7 = (uint)*pbVar9;
  *(undefined4 *)(uVar7 * 4 + 0x200ec310) = uRam0000009e;
  *(undefined4 *)(uVar7 * 4 + 0x200ec304) = uRam000000a2;
  pbVar9[0x19] = 0;
  uVar2 = *(uint *)(pbVar9 + 0x20);
  if (pbVar9[0xf] == 0) {
    iRam000000ae = FUN_0c0dc614(0xe,0x9e,*(undefined4 *)(pbVar9 + 0x28),
                                *(undefined4 *)(pbVar9 + 0x1c));
    goto LAB_0c0dc7ae;
  }
  uVar8 = *(uint *)(pbVar9 + 0x24);
  iVar3 = FUN_0c1600ec(uVar7);
  iVar5 = *(int *)(pbVar9 + 0x28);
  uVar7 = iVar3 - iVar5;
  if (uVar7 < uVar2) {
    if (uVar7 <= uVar8) {
      if (uVar7 > uVar8 || uVar8 == uVar7) {
        *(uint *)(pbVar9 + 0x24) = uVar8 - uVar2 * (uVar8 / uVar2);
        goto LAB_0c0dc7a2;
      }
      if (*(int *)(pbVar9 + 0x14) == 0) {
        pbVar9[0x11] = 1;
      }
      pbVar9[0x14] = 2;
      pbVar9[0x15] = 0;
      pbVar9[0x16] = 0;
      pbVar9[0x17] = 0;
      iVar3 = FUN_0c0dc614(0xe,0x9e,iVar5 + uVar8,uVar2 - uVar8);
      iRam000000ae = FUN_0c0dc614(0xe,0x9e,*(undefined4 *)(pbVar9 + 0x28),uVar7);
      iRam000000ae = iVar3 + iRam000000ae;
    }
    else {
      iVar3 = *(int *)(pbVar9 + 0x14);
      bVar10 = iVar3 == 2;
      if (bVar10) {
        iVar3 = 1;
      }
      if (bVar10) {
        pbVar9[0x11] = (byte)iVar3;
      }
      pbVar9[0x14] = 1;
      pbVar9[0x15] = 0;
      pbVar9[0x16] = 0;
      pbVar9[0x17] = 0;
      iRam000000ae = FUN_0c0dc614(0xe,0x9e,iVar5 + uVar8,uVar7 - uVar8);
    }
    *(uint *)(pbVar9 + 0x24) = (uVar8 + iRam000000ae) - uVar2 * ((uVar8 + iRam000000ae) / uVar2);
    if (iRam000000ae != 0) {
      pbVar9[0x11] = 0;
    }
  }
  else {
LAB_0c0dc7a2:
    iRam000000ae = 0;
  }
LAB_0c0dc7ae:
  uRam000000a6 = *(undefined4 *)((uint)*pbVar9 * 4 + 0x200ec328);
  uRam000000aa = *(undefined4 *)((uint)*pbVar9 * 4 + 0x200ec31c);
  uRam0000009e = *(undefined4 *)((uint)*pbVar9 * 4 + 0x200ec310);
  uRam000000a2 = *(undefined4 *)((uint)*pbVar9 * 4 + 0x200ec304);
  uVar7 = FUN_0c0ec0c0(0xe);
  return uVar7;
}


