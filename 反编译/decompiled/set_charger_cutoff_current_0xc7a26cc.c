/* set_charger_cutoff_current @ 0xc7a26cc */

uint set_charger_cutoff_current
               (undefined4 param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int unaff_r5;
  uint *unaff_r7;
  uint *puVar11;
  uint uVar12;
  int in_r12;
  bool bVar13;
  undefined8 uVar14;
  
  puVar11 = (uint *)(in_r12 + 0x48);
  puVar8 = (uint *)*puVar11;
  *(undefined1 *)(param_4 + unaff_r5) = param_3;
  if (puVar8 == (uint *)0x0) {
    bVar2 = (byte)unaff_r7[3];
  }
  else {
    uVar12 = unaff_r7[5];
    bVar2 = (byte)unaff_r7[3];
    uVar10 = uVar12;
    uVar6 = unaff_r7[4];
    if ((bVar2 & 1) == 0) {
      uVar10 = (int)unaff_r7 + 0xd;
      uVar6 = (uint)(bVar2 >> 1);
    }
    *unaff_r7 = unaff_r7[4];
    unaff_r7[1] = (uint)puVar11;
    do {
      while( true ) {
        puVar7 = puVar8;
        if ((int)((uint)(byte)puVar7[4] << 0x1f) < 0) {
          uVar9 = puVar7[5];
          uVar3 = puVar7[6];
        }
        else {
          uVar9 = (uint)(byte)((byte)puVar7[4] >> 1);
          uVar3 = (int)puVar7 + 0x11;
        }
        uVar5 = uVar6;
        if (uVar9 <= uVar6) {
          uVar5 = uVar9;
        }
        uVar14 = func_0x0c130b9c(uVar3,uVar10,uVar5);
        uVar3 = (uint)((ulonglong)uVar14 >> 0x20);
        if ((int)uVar14 == 0) break;
        if ((int)uVar14 < 0) goto code_r0x0c7a267c;
code_r0x0c7a2620:
        puVar8 = (uint *)*puVar7;
        puVar11 = puVar7;
        if ((uint *)*puVar7 == (uint *)0x0) goto code_r0x0c7a2628;
      }
      if (uVar6 <= uVar9) goto code_r0x0c7a2620;
code_r0x0c7a267c:
      puVar8 = (uint *)puVar7[1];
    } while ((uint *)puVar7[1] != (uint *)0x0);
code_r0x0c7a2628:
    uVar10 = *unaff_r7;
    if ((uint *)unaff_r7[1] != puVar11) {
      bVar1 = (byte)puVar11[4];
      bVar13 = (bVar1 & 1) == 0;
      if (bVar13) {
        uVar3 = (int)puVar11 + 0x11;
        bVar1 = bVar1 >> 1;
      }
      uVar9 = (uint)bVar1;
      if (!bVar13) {
        uVar9 = puVar11[5];
        uVar3 = puVar11[6];
      }
      if ((bVar2 & 1) == 0) {
        uVar10 = uVar9;
        if (uVar6 <= uVar9) {
          uVar10 = uVar6;
        }
        iVar4 = func_0x0c130b9c((int)unaff_r7 + 0xd,uVar3,uVar10);
        uVar10 = uVar6;
        if (iVar4 == 0) goto code_r0x0c7a2666;
code_r0x0c7a2696:
        if (-1 < iVar4) {
code_r0x0c7a266a:
          if ((bVar2 & 1) != 0) {
            func_0x0c6888b8(uVar12,unaff_r7[3] & 0xfffffffe);
          }
          return puVar11[7];
        }
      }
      else {
        uVar6 = uVar9;
        if (uVar10 <= uVar9) {
          uVar6 = uVar10;
        }
        iVar4 = func_0x0c130b9c(uVar12,uVar3,uVar6);
        if (iVar4 != 0) goto code_r0x0c7a2696;
code_r0x0c7a2666:
        if (uVar9 <= uVar10) goto code_r0x0c7a266a;
      }
      if ((bVar2 & 1) == 0) {
        return 0;
      }
      goto code_r0x0c7a26ea;
    }
  }
  if ((bVar2 & 1) == 0) {
    return 0;
  }
  uVar12 = unaff_r7[5];
code_r0x0c7a26ea:
  func_0x0c6888b8(uVar12,unaff_r7[3] & 0xfffffffe);
  return 0;
}

