// FUN_0c34d4c8 @ 0xc34d4c8  (thumb)

void FUN_0c34d4c8(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  
  iVar10 = param_1;
  iVar11 = param_1;
  pbVar12 = (byte *)(param_1 + 0x1a59);
  do {
    pbVar1 = pbVar12 + 1;
    bVar2 = *pbVar1;
    uVar6 = (uint)bVar2;
    if ((uVar6 != 0) && (*(char *)(iVar11 + 0x35) != '\0')) {
      uVar7 = *(uint *)(param_1 + 0xe8);
      uVar9 = *(uint *)(param_1 + 0xe0);
      iVar4 = *(int *)(param_1 + 0xec);
      iVar13 = *(int *)(param_1 + 0xe4);
      uVar3 = FUN_0c67e7f8(uVar9 - uVar7,(iVar13 - iVar4) - (uint)(uVar9 < uVar7),uVar6,0);
      uVar5 = uVar3 * (uVar6 - 1);
      iVar8 = iVar10;
      do {
        *(uint *)(iVar8 + 0x148) = uVar9 - uVar5;
        *(uint *)(iVar8 + 0x14c) = iVar13 - (uint)(uVar9 < uVar5);
        iVar8 = iVar8 + 0x28;
        uVar5 = uVar5 - uVar3;
      } while (iVar8 != (short)(ushort)bVar2 * 0x28 + iVar10);
      uVar5 = *(uint *)(iVar11 + 0x28);
      if (uVar5 < uVar3) {
        uVar3 = uVar3 - uVar5;
      }
      else {
        uVar3 = uVar5 - uVar3;
      }
      if (uVar5 / 0x14 < uVar3) {
        if (*(char *)(param_1 + 0x1a5f) == '\0') {
          FUN_0c130d20(6,0x2cb6e100,pbVar12 + (-0x1a59 - param_1),uVar3,uVar9,iVar13,uVar7,iVar4,
                       uVar6);
          uVar5 = *(uint *)(iVar11 + 0x28);
          uVar6 = (uint)*pbVar1;
          goto LAB_0c34d5d2;
        }
      }
      else {
LAB_0c34d5d2:
        if ((uVar5 >> 3 < uVar3) && (*(char *)(param_1 + 0x1a5f) == '\0')) {
          uVar3 = *(uint *)(param_1 + 0x1a68);
          if ((uVar3 == 0 && *(int *)(param_1 + 0x1a6c) == 0) ||
             ((uint)(*(uint *)(param_1 + 0xe0) - uVar3 < 0xd693a401) <=
              -((*(int *)(param_1 + 0xe4) - *(int *)(param_1 + 0x1a6c)) -
               (uint)(*(uint *)(param_1 + 0xe0) < uVar3)))) {
            YUV_TILED_INPUT(0x393a6cfd,0x2cb6cac8,0x2b,pbVar12 + (-0x1a59 - param_1),0x2cb6e144);
            *(undefined4 *)(param_1 + 0x1a68) = *(undefined4 *)(param_1 + 0xe0);
            *(undefined4 *)(param_1 + 0x1a6c) = *(undefined4 *)(param_1 + 0xe4);
            uVar6 = (uint)*pbVar1;
          }
        }
      }
      (**(code **)(iVar11 + 0x10))(*(undefined4 *)(iVar11 + 0x1c),iVar10 + 0x148,uVar6 * 0x28);
    }
    iVar11 = iVar11 + 0x38;
    iVar10 = iVar10 + 0x640;
    pbVar12 = pbVar1;
    if ((byte *)(param_1 + 0x1a5d) == pbVar1) {
      *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0xe0);
      *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_1 + 0xe4);
      return;
    }
  } while( true );
}


