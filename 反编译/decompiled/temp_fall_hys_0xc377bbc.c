/* temp_fall_hys @ 0xc377bbc */

void temp_fall_hys(void)

{
  uint *puVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 *unaff_r7;
  uint *unaff_r9;
  
  func_0x0c6888b8();
  puVar6 = (uint *)*unaff_r7;
  if (puVar6 == (uint *)unaff_r7[1]) {
    puVar5 = puVar6;
    if (puVar6 == (uint *)0x0) {
      return;
    }
  }
  else {
    if ((int)((uint)(byte)*puVar6 << 0x1f) < 0) {
      pbVar3 = (byte *)puVar6[2];
    }
    else {
      pbVar3 = (byte *)((int)puVar6 + 1);
    }
    uVar4 = func_0x0c12c344(pbVar3,0,10);
    if ((uVar4 == 0) || (*unaff_r9 < uVar4)) {
      puVar5 = (uint *)*unaff_r7;
      if (puVar5 == (uint *)0x0) {
        return;
      }
      puVar6 = (uint *)unaff_r7[1];
      if (puVar5 == puVar6) goto code_r0x0c377b38;
      do {
        while (puVar1 = puVar6 + -3, (int)((uint)(byte)*puVar1 << 0x1f) < 0) {
          func_0x0c6888b8(puVar6[-1],*puVar1 & 0xfffffffe);
          puVar6 = puVar1;
          if (puVar5 == puVar1) goto code_r0x0c377b36;
        }
        puVar6 = puVar1;
      } while (puVar5 != puVar1);
    }
    else {
      func_0x0c4c89d4();
      func_0x0c12a910();
      func_0x0c12ac34();
      puVar5 = (uint *)*unaff_r7;
      if (puVar5 == (uint *)0x0) {
        return;
      }
      puVar6 = (uint *)unaff_r7[1];
      if (puVar5 == puVar6) goto code_r0x0c377b38;
      do {
        puVar6 = puVar6 + -3;
        bVar2 = (byte)*puVar6;
        while (-1 < (int)((uint)bVar2 << 0x1f)) {
          if (puVar5 == puVar6) goto code_r0x0c377b36;
          puVar6 = puVar6 + -3;
          bVar2 = (byte)*puVar6;
        }
        func_0x0c6888b8(puVar6[2],*puVar6 & 0xfffffffe);
      } while (puVar5 != puVar6);
    }
code_r0x0c377b36:
    puVar6 = (uint *)*unaff_r7;
  }
code_r0x0c377b38:
  unaff_r7[1] = puVar5;
  func_0x0c6888b8(puVar6,unaff_r7[2] - (int)puVar6);
  return;
}

