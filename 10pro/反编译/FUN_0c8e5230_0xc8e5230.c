// FUN_0c8e5230 @ 0xc8e5230  (thumb)

void FUN_0c8e5230(undefined4 param_1,undefined4 param_2,uint param_3,byte *param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  byte *unaff_r4;
  byte *pbVar8;
  byte *pbVar9;
  undefined1 *unaff_r7;
  undefined4 uVar10;
  char cVar11;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  pbVar9 = *(byte **)(unaff_r4 + 4);
  uVar10 = *(undefined4 *)(unaff_r4 + 8);
  if (pbVar9 < (byte *)0xb) {
    unaff_r7[0x1a4] = (char)((int)pbVar9 << 1);
    puVar2 = unaff_r7 + 0x1a5;
  }
  else {
    cVar11 = (int)(pbVar9 + 0x11) < 0;
    if ((byte *)0xffffffef < pbVar9) goto LAB_0c8e57c2;
    puVar2 = (undefined1 *)FUN_0c689664((uint)(pbVar9 + 0x10) & 0xfffffff0);
    *(uint *)(unaff_r7 + 0x1a4) = (uint)(pbVar9 + 0x10) & 0xfffffff0 | 1;
    *(byte **)(unaff_r7 + 0x1a8) = pbVar9;
    *(undefined1 **)(unaff_r7 + 0x1ac) = puVar2;
  }
  func_0x0ca00680(puVar2,uVar10,pbVar9 + 1);
  param_3 = FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  param_4 = (byte *)(uint)*unaff_r4;
  if ((int)param_4 << 0x1f < 0) {
    pbVar9 = *(byte **)(unaff_r4 + 4);
    uVar10 = *(undefined4 *)(unaff_r4 + 8);
    if (pbVar9 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbVar9 << 1);
      puVar2 = unaff_r7 + 0x1a5;
    }
    else {
      cVar11 = (int)(pbVar9 + 0x11) < 0;
      if ((byte *)0xffffffef < pbVar9) goto LAB_0c8e57c2;
      puVar2 = (undefined1 *)FUN_0c689664((uint)(pbVar9 + 0x10) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)(pbVar9 + 0x10) & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar9;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar2;
    }
    func_0x0ca00680(puVar2,uVar10,pbVar9 + 1);
  }
  else {
    uVar10 = *(undefined4 *)(unaff_r4 + 4);
    uVar4 = *(undefined4 *)(unaff_r4 + 8);
    puVar5 = *(undefined4 **)(unaff_r7 + 0xc);
    *puVar5 = *(undefined4 *)unaff_r4;
    puVar5[1] = uVar10;
    puVar5[2] = uVar4;
  }
  uVar10 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar10);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  param_4 = (byte *)(uint)*unaff_r4;
  param_3 = (int)param_4 << 0x1f;
  if ((int)param_3 < 0) {
    pbVar9 = *(byte **)(unaff_r4 + 4);
    uVar10 = *(undefined4 *)(unaff_r4 + 8);
    if (pbVar9 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbVar9 << 1);
      puVar2 = unaff_r7 + 0x1a5;
    }
    else {
      cVar11 = (int)(pbVar9 + 0x11) < 0;
      if ((byte *)0xffffffef < pbVar9) {
LAB_0c8e57c2:
        heapcheck();
        iVar1 = iRam0000001f;
        pbVar8 = pbRam0000001b;
        uVar7 = uRam00000017;
        iVar3 = iRam00000013;
        if (cVar11 != '\0') goto LAB_0c8e5854;
        unaff_r7 = auStack_28;
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        iStack_24 = iVar3;
        uStack_20 = uRam00000017;
        uRam00000017 = 0;
        pbStack_1c = pbRam0000001b;
        pbRam0000001b = (byte *)0x0;
        iStack_18 = iVar1;
        if (iVar1 != 0) {
          uVar6 = *(uint *)(pbVar8 + 4);
          if ((uVar7 & uVar7 - 1) == 0) {
            uVar6 = uVar6 & uVar7 - 1;
          }
          else if (uVar7 <= uVar6) {
            uVar6 = uVar6 - uVar7 * (uVar6 / uVar7);
          }
          *(byte ***)(iVar3 + uVar6 * 4) = &pbStack_1c;
          if (iRam0000001f != 0) {
            uVar7 = *(uint *)(pbRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar7 = uVar7 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar7) {
              uVar7 = uVar7 - uRam00000017 * (uVar7 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar7 * 4) = 0x1b;
          }
        }
        if (pbVar8 != (byte *)0x0) {
          param_4 = pbVar8 + 8;
          pbVar9 = *(byte **)pbVar8;
          unaff_r7 = auStack_28;
          puVar2 = auStack_28;
          if ((int)((uint)pbVar8[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(pbVar8,0x24), pbVar9 != (byte *)0x0) {
            while( true ) {
              param_4 = pbVar9 + 8;
              param_3 = (uint)pbVar9[0x14];
              unaff_r4 = pbVar9;
              pbVar9 = *(byte **)pbVar9;
LAB_0c8e5854:
              pbVar8 = unaff_r4;
              puVar2 = unaff_r7;
              if (-1 < (int)(param_3 << 0x1f)) break;
LAB_0c8e5858:
              unaff_r7 = puVar2;
              FUN_0c688864(*(undefined4 *)(param_4 + 0x14),*(uint *)(param_4 + 0xc) & 0xfffffffe);
              FUN_0c688864(pbVar8,0x24);
              if (pbVar9 == (byte *)0x0) goto LAB_0c8e5870;
            }
          }
        }
LAB_0c8e5870:
        iVar3 = *(int *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r7 + 4) = 0;
        if (iVar3 != 0) {
          FUN_0c688864(iVar3,*(int *)(unaff_r7 + 8) << 2);
        }
        return;
      }
      puVar2 = (undefined1 *)FUN_0c689664((uint)(pbVar9 + 0x10) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)(pbVar9 + 0x10) & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar9;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar2;
    }
    func_0x0ca00680(puVar2,uVar10,pbVar9 + 1);
  }
  else {
    uVar10 = *(undefined4 *)(unaff_r4 + 4);
    uVar4 = *(undefined4 *)(unaff_r4 + 8);
    puVar5 = *(undefined4 **)(unaff_r7 + 0xc);
    *puVar5 = *(undefined4 *)unaff_r4;
    puVar5[1] = uVar10;
    puVar5[2] = uVar4;
  }
  uVar10 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar10);
  if (-1 < (int)((uint)(byte)unaff_r7[0x1a4] << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  return;
}


