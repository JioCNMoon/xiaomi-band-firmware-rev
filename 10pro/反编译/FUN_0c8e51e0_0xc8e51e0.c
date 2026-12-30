// FUN_0c8e51e0 @ 0xc8e51e0  (thumb)

void FUN_0c8e51e0(undefined4 param_1,undefined4 param_2,uint param_3,byte *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  byte *unaff_r4;
  byte *pbVar9;
  byte *unaff_r5;
  undefined1 *unaff_r7;
  char cVar10;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  if (unaff_r5 < (byte *)0xb) {
    unaff_r7[0x1a4] = (char)((int)unaff_r5 << 1);
    puVar3 = unaff_r7 + 0x1a5;
  }
  else {
    pbVar9 = unaff_r5 + 0x11;
    if ((byte *)0xffffffef < unaff_r5) goto LAB_0c8e57c2;
    puVar3 = (undefined1 *)FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
    *(uint *)(unaff_r7 + 0x1a4) = (uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1;
    *(byte **)(unaff_r7 + 0x1a8) = unaff_r5;
    *(undefined1 **)(unaff_r7 + 0x1ac) = puVar3;
  }
  func_0x0ca00680(puVar3);
  uVar2 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar2);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  param_4 = (byte *)(uint)*unaff_r4;
  param_3 = (int)param_4 << 0x1f;
  if ((int)param_3 < 0) {
    unaff_r5 = *(byte **)(unaff_r4 + 4);
    uVar2 = *(undefined4 *)(unaff_r4 + 8);
    if (unaff_r5 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)unaff_r5 << 1);
      puVar3 = unaff_r7 + 0x1a5;
    }
    else {
      pbVar9 = unaff_r5 + 0x11;
      if ((byte *)0xffffffef < unaff_r5) {
LAB_0c8e57c2:
        cVar10 = (int)pbVar9 < 0;
        heapcheck();
        iVar1 = iRam0000001f;
        pbVar9 = pbRam0000001b;
        uVar8 = uRam00000017;
        iVar4 = iRam00000013;
        if (cVar10 != '\0') goto LAB_0c8e5854;
        unaff_r7 = auStack_28;
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        iStack_24 = iVar4;
        uStack_20 = uRam00000017;
        uRam00000017 = 0;
        pbStack_1c = pbRam0000001b;
        pbRam0000001b = (byte *)0x0;
        iStack_18 = iVar1;
        if (iVar1 != 0) {
          uVar7 = *(uint *)(pbVar9 + 4);
          if ((uVar8 & uVar8 - 1) == 0) {
            uVar7 = uVar7 & uVar8 - 1;
          }
          else if (uVar8 <= uVar7) {
            uVar7 = uVar7 - uVar8 * (uVar7 / uVar8);
          }
          *(byte ***)(iVar4 + uVar7 * 4) = &pbStack_1c;
          if (iRam0000001f != 0) {
            uVar8 = *(uint *)(pbRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar8 = uVar8 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar8) {
              uVar8 = uVar8 - uRam00000017 * (uVar8 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar8 * 4) = 0x1b;
          }
        }
        if (pbVar9 != (byte *)0x0) {
          param_4 = pbVar9 + 8;
          unaff_r5 = *(byte **)pbVar9;
          unaff_r7 = auStack_28;
          puVar3 = auStack_28;
          if ((int)((uint)pbVar9[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(pbVar9,0x24), unaff_r5 != (byte *)0x0) {
            while( true ) {
              param_4 = unaff_r5 + 8;
              param_3 = (uint)unaff_r5[0x14];
              unaff_r4 = unaff_r5;
              unaff_r5 = *(byte **)unaff_r5;
LAB_0c8e5854:
              pbVar9 = unaff_r4;
              puVar3 = unaff_r7;
              if (-1 < (int)(param_3 << 0x1f)) break;
LAB_0c8e5858:
              unaff_r7 = puVar3;
              FUN_0c688864(*(undefined4 *)(param_4 + 0x14),*(uint *)(param_4 + 0xc) & 0xfffffffe);
              FUN_0c688864(pbVar9,0x24);
              if (unaff_r5 == (byte *)0x0) goto LAB_0c8e5870;
            }
          }
        }
LAB_0c8e5870:
        iVar4 = *(int *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r7 + 4) = 0;
        if (iVar4 != 0) {
          FUN_0c688864(iVar4,*(int *)(unaff_r7 + 8) << 2);
        }
        return;
      }
      puVar3 = (undefined1 *)FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = unaff_r5;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar3;
    }
    func_0x0ca00680(puVar3,uVar2,unaff_r5 + 1);
  }
  else {
    uVar2 = *(undefined4 *)(unaff_r4 + 4);
    uVar5 = *(undefined4 *)(unaff_r4 + 8);
    puVar6 = *(undefined4 **)(unaff_r7 + 0xc);
    *puVar6 = *(undefined4 *)unaff_r4;
    puVar6[1] = uVar2;
    puVar6[2] = uVar5;
  }
  uVar2 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar2);
  if (-1 < (int)((uint)(byte)unaff_r7[0x1a4] << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  return;
}


