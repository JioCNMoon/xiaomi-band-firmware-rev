// FUN_0c8e5248 @ 0xc8e5248  (thumb)

void FUN_0c8e5248(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  byte *unaff_r4;
  byte *pbVar10;
  byte *pbVar11;
  undefined4 unaff_r5;
  uint unaff_r6;
  undefined1 *unaff_r7;
  char cVar12;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  uVar5 = FUN_0c689664();
  *(uint *)(unaff_r7 + 0x1a4) = unaff_r6 | 1;
  *(undefined4 *)(unaff_r7 + 0x1a8) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x1ac) = uVar5;
  func_0x0ca00680();
  uVar3 = FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  pbVar8 = (byte *)(uint)*unaff_r4;
  if ((int)pbVar8 << 0x1f < 0) {
    pbVar11 = *(byte **)(unaff_r4 + 4);
    uVar5 = *(undefined4 *)(unaff_r4 + 8);
    if (pbVar11 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbVar11 << 1);
      puVar4 = unaff_r7 + 0x1a5;
    }
    else {
      if ((byte *)0xffffffef < pbVar11) goto LAB_0c8e57c2;
      puVar4 = (undefined1 *)FUN_0c689664((uint)(pbVar11 + 0x10) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)(pbVar11 + 0x10) & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar11;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar4;
    }
    func_0x0ca00680(puVar4,uVar5,pbVar11 + 1);
  }
  else {
    uVar5 = *(undefined4 *)(unaff_r4 + 4);
    uVar7 = *(undefined4 *)(unaff_r4 + 8);
    puVar9 = *(undefined4 **)(unaff_r7 + 0xc);
    *puVar9 = *(undefined4 *)unaff_r4;
    puVar9[1] = uVar5;
    puVar9[2] = uVar7;
  }
  uVar5 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar5);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  pbVar8 = (byte *)(uint)*unaff_r4;
  uVar3 = (int)pbVar8 << 0x1f;
  if ((int)uVar3 < 0) {
    pbVar11 = *(byte **)(unaff_r4 + 4);
    uVar5 = *(undefined4 *)(unaff_r4 + 8);
    if (pbVar11 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbVar11 << 1);
      puVar4 = unaff_r7 + 0x1a5;
    }
    else {
      if ((byte *)0xffffffef < pbVar11) {
LAB_0c8e57c2:
        cVar12 = (int)(pbVar11 + 0x11) < 0;
        heapcheck();
        iVar2 = iRam0000001f;
        pbVar10 = pbRam0000001b;
        uVar1 = uRam00000017;
        iVar6 = iRam00000013;
        if (cVar12 != '\0') goto LAB_0c8e5854;
        unaff_r7 = auStack_28;
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        iStack_24 = iVar6;
        uStack_20 = uRam00000017;
        uRam00000017 = 0;
        pbStack_1c = pbRam0000001b;
        pbRam0000001b = (byte *)0x0;
        iStack_18 = iVar2;
        if (iVar2 != 0) {
          uVar3 = *(uint *)(pbVar10 + 4);
          if ((uVar1 & uVar1 - 1) == 0) {
            uVar3 = uVar3 & uVar1 - 1;
          }
          else if (uVar1 <= uVar3) {
            uVar3 = uVar3 - uVar1 * (uVar3 / uVar1);
          }
          *(byte ***)(iVar6 + uVar3 * 4) = &pbStack_1c;
          if (iRam0000001f != 0) {
            uVar3 = *(uint *)(pbRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar3 = uVar3 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar3) {
              uVar3 = uVar3 - uRam00000017 * (uVar3 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar3 * 4) = 0x1b;
          }
        }
        if (pbVar10 != (byte *)0x0) {
          pbVar8 = pbVar10 + 8;
          pbVar11 = *(byte **)pbVar10;
          unaff_r7 = auStack_28;
          puVar4 = auStack_28;
          if ((int)((uint)pbVar10[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(pbVar10,0x24), pbVar11 != (byte *)0x0) {
            while( true ) {
              pbVar8 = pbVar11 + 8;
              uVar3 = (uint)pbVar11[0x14];
              unaff_r4 = pbVar11;
              pbVar11 = *(byte **)pbVar11;
LAB_0c8e5854:
              pbVar10 = unaff_r4;
              puVar4 = unaff_r7;
              if (-1 < (int)(uVar3 << 0x1f)) break;
LAB_0c8e5858:
              unaff_r7 = puVar4;
              FUN_0c688864(*(undefined4 *)(pbVar8 + 0x14),*(uint *)(pbVar8 + 0xc) & 0xfffffffe);
              FUN_0c688864(pbVar10,0x24);
              if (pbVar11 == (byte *)0x0) goto LAB_0c8e5870;
            }
          }
        }
LAB_0c8e5870:
        iVar6 = *(int *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r7 + 4) = 0;
        if (iVar6 != 0) {
          FUN_0c688864(iVar6,*(int *)(unaff_r7 + 8) << 2);
        }
        return;
      }
      puVar4 = (undefined1 *)FUN_0c689664((uint)(pbVar11 + 0x10) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)(pbVar11 + 0x10) & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar11;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar4;
    }
    func_0x0ca00680(puVar4,uVar5,pbVar11 + 1);
  }
  else {
    uVar5 = *(undefined4 *)(unaff_r4 + 4);
    uVar7 = *(undefined4 *)(unaff_r4 + 8);
    puVar9 = *(undefined4 **)(unaff_r7 + 0xc);
    *puVar9 = *(undefined4 *)unaff_r4;
    puVar9[1] = uVar5;
    puVar9[2] = uVar7;
  }
  uVar5 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar5);
  if (-1 < (int)((uint)(byte)unaff_r7[0x1a4] << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  return;
}


