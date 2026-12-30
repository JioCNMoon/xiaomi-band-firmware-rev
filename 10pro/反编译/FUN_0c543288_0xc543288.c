// FUN_0c543288 @ 0xc543288  (thumb)

void FUN_0c543288(void)

{
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  bool bVar11;
  undefined4 auStack_164 [84];
  
  FUN_0c130d20(6,0x2cb85f48,0x2cbd229c,0x2cd3571c);
  iVar4 = iRam20119f0c;
  if (iRam20119f0c == 0) {
    FUN_0c130d20(6,0x2cbce440,0x2cbd229c,0x2cd3571c);
    return;
  }
  iVar3 = FUN_0c9fe6fc(0x2cbce344,0x2cbce470);
  if (iVar3 - 1U < 0x1ea) {
    iVar4 = FUN_0c9fe910(0x2cbce344,0x2cbce470,iVar4 + 0x198e,0x1ea);
    if (iVar4 - 1U < 0x1ea) {
      return;
    }
    FUN_0c130d20(3,0x2cbce41c,0x2cbd229c,0x2cd35708,0x2cbce470);
  }
  else {
    FUN_0c130d20(3,0x2cbce400,0x2cbd229c,0x2cd35708,0x2cbce470);
  }
  iVar4 = FUN_0c5430f8(0x2cbce464,iRam20119f0c + 0x198c,1);
  bVar2 = *(byte *)(iRam20119f0c + 0x198c);
  FUN_0c130d20(6,0x2cbce4a8,0x2cbd229c,0x2cd3571c,bVar2);
  if ((iVar4 == 0) && (bVar2 != 0)) {
    iVar4 = FUN_0c9fe6fc(0x2cbce344,0x2cbce4c4);
    if (iVar4 - 1U < 0x14a) {
      iVar4 = FUN_0c9fe910(0x2cbce344,0x2cbce4c4,auStack_164,0x14a);
      if (iVar4 - 1U < 0x14a) {
        puVar7 = auStack_164;
        iVar4 = iRam20119f0c + 0x194d;
        puVar8 = (undefined4 *)(iRam20119f0c + 0x19af);
        puVar10 = (undefined4 *)(iRam20119f0c + 0x1b99);
        do {
          uVar9 = *(undefined4 *)((int)puVar7 + 0x25);
          bVar11 = puVar8 == (undefined4 *)((short)(ushort)bVar2 * 0x62 + iVar4);
          uVar5 = *(undefined4 *)((int)puVar7 + 0x29);
          uVar6 = *(undefined4 *)((int)puVar7 + 0x2d);
          *puVar8 = *(undefined4 *)((int)puVar7 + 0x21);
          puVar8[1] = uVar9;
          puVar8[2] = uVar5;
          puVar8[3] = uVar6;
          uVar9 = *(undefined4 *)((int)puVar7 + 0x35);
          uVar5 = *(undefined4 *)((int)puVar7 + 0x39);
          uVar6 = *(undefined4 *)((int)puVar7 + 0x3d);
          puVar8[4] = *(undefined4 *)((int)puVar7 + 0x31);
          puVar8[5] = uVar9;
          puVar8[6] = uVar5;
          puVar8[7] = uVar6;
          uVar9 = puVar7[1];
          uVar5 = puVar7[2];
          uVar6 = puVar7[3];
          *(undefined4 *)((int)puVar8 + -0x21) = *puVar7;
          *(undefined4 *)((int)puVar8 + -0x1d) = uVar9;
          *(undefined4 *)((int)puVar8 + -0x19) = uVar5;
          *(undefined4 *)((int)puVar8 + -0x15) = uVar6;
          puVar1 = puVar7 + 4;
          uVar9 = puVar7[5];
          uVar5 = puVar7[6];
          uVar6 = puVar7[7];
          puVar7 = (undefined4 *)((int)puVar7 + 0x42);
          *(undefined4 *)((int)puVar8 + -0x11) = *puVar1;
          *(undefined4 *)((int)puVar8 + -0xd) = uVar9;
          *(undefined4 *)((int)puVar8 + -9) = uVar5;
          *(undefined4 *)((int)puVar8 + -5) = uVar6;
          puVar8 = (undefined4 *)((int)puVar8 + 0x62);
          if (bVar11) break;
        } while (puVar8 != puVar10);
        FUN_0c543180();
      }
      else {
        FUN_0c130d20(3,0x2cbce41c,0x2cbd229c,0x2cd35708,0x2cbce4c4);
      }
    }
    else {
      FUN_0c130d20(3,0x2cbce400,0x2cbd229c,0x2cd35708,0x2cbce4c4);
    }
  }
  return;
}


