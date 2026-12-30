// FUN_0c93928c @ 0xc93928c  (thumb)

void FUN_0c93928c(void)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int unaff_r5;
  uint uVar10;
  undefined1 *unaff_r7;
  uint *unaff_r11;
  bool bVar11;
  bool bVar12;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  
  FUN_0c688864();
  if ((int)((uint)(byte)unaff_r11[0x11] << 0x1f) < 0) {
    FUN_0c688864(unaff_r11[0x13],unaff_r11[0x11] & 0xfffffffe);
    if ((int)((uint)(byte)unaff_r11[10] << 0x1f) < 0) goto LAB_0c9392b4;
LAB_0c9387b6:
    bVar1 = (byte)unaff_r11[3];
  }
  else {
    if (-1 < (int)((uint)(byte)unaff_r11[10] << 0x1f)) goto LAB_0c9387b6;
LAB_0c9392b4:
    FUN_0c688864(unaff_r11[0xc],unaff_r11[10] & 0xfffffffe);
    bVar1 = (byte)unaff_r11[3];
  }
  uVar7 = uRam2013d864;
  uVar8 = uRam2013d868;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r11[5],unaff_r11[3] & 0xfffffffe);
    uVar7 = uRam2013d864;
    uVar8 = uRam2013d868;
  }
  uRam2013d864 = uVar7;
  uRam2013d868 = uVar8;
  if ((int)(uRam2013d860 << 0x1f) < 0) {
    uVar10 = 0x2013d860;
    if (uVar7 < 0xb) {
      *(byte *)unaff_r11 = (byte)(uVar7 << 1);
      puVar4 = unaff_r7 + 0x19;
    }
    else {
      bVar12 = 0xffffffee < uVar7;
      bVar11 = uVar7 == 0xffffffef;
      if (0xffffffef < uVar7) {
        piVar5 = (int *)heapcheck();
        iVar3 = uRam0000001f;
        piVar9 = piRam0000001b;
        uVar8 = uRam00000017;
        iVar6 = uRam00000013;
        if (!bVar12 || bVar11) {
          if (bVar12) {
            uRam00000013 = uVar10;
            uRam00000017 = uVar10;
            piRam0000001b = (int *)uVar10;
            uRam0000001f = uVar10;
            uRam00000023 = uVar7;
            FUN_0c68871c(0x13,&UNK_0c9f72a5);
            FUN_0c15cef4(0x2013d860,0x2cca78bc,0xe);
            FUN_0c68871c(0x2013d860,0xc21cead);
            return;
          }
          piVar5 = (int *)0x13;
          uStack_10 = uVar7;
          unaff_r7 = auStack_28;
          uStack_14 = uRam00000023;
          uRam00000023 = 0x3f800000;
          uRam00000013 = 0;
          uRam0000001f = 0;
          iStack_24 = iVar6;
          uStack_20 = uRam00000017;
          uRam00000017 = 0;
          piStack_1c = piRam0000001b;
          piRam0000001b = (int *)0x0;
          iStack_18 = iVar3;
          if (iVar3 == 0) goto LAB_0c9394e2;
          uVar10 = piVar9[1];
          unaff_r5 = iVar6;
          if ((uVar8 & uVar8 - 1) == 0) {
            uVar10 = uVar10 & uVar8 - 1;
            unaff_r7 = auStack_28;
          }
          else {
            unaff_r7 = auStack_28;
            if (uVar8 <= uVar10) {
              uVar10 = uVar10 - uVar8 * (uVar10 / uVar8);
              unaff_r7 = auStack_28;
            }
          }
        }
        *(undefined1 **)(unaff_r5 + uVar10 * 4) = unaff_r7 + 0xc;
        if (piVar5[3] != 0) {
          uVar7 = piVar5[1];
          uVar8 = *(uint *)(piVar5[2] + 4);
          if ((uVar7 & uVar7 - 1) == 0) {
            uVar8 = uVar8 & uVar7 - 1;
          }
          else if (uVar7 <= uVar8) {
            uVar8 = uVar8 - uVar7 * (uVar8 / uVar7);
          }
          *(int **)(*piVar5 + uVar8 * 4) = piVar5 + 2;
        }
        piVar9 = *(int **)(unaff_r7 + 0xc);
LAB_0c9394e2:
        if (piVar9 != (int *)0x0) {
          bVar1 = *(byte *)(piVar9 + 5);
          piVar5 = (int *)*piVar9;
          while( true ) {
            piVar2 = piVar5;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(piVar9[7],piVar9[5] & 0xfffffffe);
              FUN_0c688864(piVar9,0x24);
            }
            else {
              FUN_0c688864(piVar9,0x24);
            }
            if (piVar2 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar2 + 5);
            piVar5 = (int *)*piVar2;
            piVar9 = piVar2;
          }
        }
        iVar6 = *(int *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r7 + 4) = 0;
        if (iVar6 != 0) {
          FUN_0c688864(iVar6,*(int *)(unaff_r7 + 8) << 2);
        }
        return;
      }
      uVar10 = uVar7 + 0x10 & 0xfffffff0;
      puVar4 = (undefined1 *)FUN_0c689664(uVar10);
      *unaff_r11 = uVar10 | 1;
      unaff_r11[1] = uVar7;
      unaff_r11[2] = (uint)puVar4;
    }
    func_0x0ca00680(puVar4,uVar8,uVar7 + 1);
  }
  else {
    *unaff_r11 = uRam2013d860;
    unaff_r11[1] = uVar7;
    unaff_r11[2] = uVar8;
  }
  FUN_0c8cb898();
  FUN_0c937964();
  if (-1 < (int)((uint)(byte)*unaff_r11 << 0x1f)) {
    return;
  }
  FUN_0c688864(unaff_r11[2],*unaff_r11 & 0xfffffffe);
  return;
}


