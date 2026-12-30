// FUN_0c4a27ec @ 0xc4a27ec  (thumb)

uint * FUN_0c4a27ec(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint extraout_r1;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  
  piVar1 = piRam200e93d4;
  uVar12 = 0x200e93d4;
  uVar9 = param_1 + 3U & 0xfffffffc;
  if ((uVar9 != 0) && (piRam200e93d4 != (int *)0x0)) {
    uVar2 = FUN_0c49c5ec();
    if (uVar9 <= (uint)piVar1[2]) {
      puVar10 = (uint *)0x0;
      uVar4 = 0xffffffff;
      puVar7 = (uint *)0x0;
      puVar6 = (uint *)(piVar1 + 5);
      for (puVar8 = (uint *)piVar1[6]; puVar8 != (uint *)0x0; puVar8 = (uint *)puVar8[1]) {
        if (puVar6 < puVar8) goto LAB_0c49c66e;
        func_0x0c434630(0x11,0x2c7a2f62,puVar6 + 1);
        uVar5 = 0x1cb;
        while( true ) {
          puVar6 = (uint *)0x2c6797c4;
          FUN_0c064b8a(0x2c7a303d,uVar5);
          uVar4 = extraout_r1;
LAB_0c49c66e:
          if ((int)(*puVar8 << 0x1f) < 0) break;
          func_0x0c434630(0x11,0x2c7a2f62,puVar8,*puVar8 << 0x1f,uVar12);
          uVar5 = 0x1cc;
        }
        uVar11 = FUN_0c49c1f0(puVar8,uVar4);
        uVar4 = (uint)((ulonglong)uVar11 >> 0x20);
        uVar3 = (uint)uVar11;
        if (((uVar9 <= uVar3) && (uVar3 < uVar4)) &&
           (uVar4 = uVar3, puVar7 = puVar8, puVar10 = puVar6, uVar9 == uVar3)) goto LAB_0c49c6a8;
        puVar6 = puVar8;
      }
      puVar8 = puVar7;
      puVar6 = puVar10;
      if (puVar7 == (uint *)0x0) {
        FUN_0c49c5f6(piVar1,uVar2);
        return (uint *)0x0;
      }
LAB_0c49c6a8:
      puVar6[1] = puVar8[1];
      *puVar8 = *puVar8 & 0xfffffffe;
      uVar11 = FUN_0c49c1f0(puVar8,puVar8);
      piVar1[2] = piVar1[2] - (int)uVar11;
      FUN_0c49c330(piVar1,(int)((ulonglong)uVar11 >> 0x20),uVar9,puVar6);
      if ((uint)piVar1[2] < (uint)piVar1[3]) {
        piVar1[3] = piVar1[2];
      }
      FUN_0c49c5f6(piVar1,uVar2);
      return puVar8 + 1;
    }
    if (*piVar1 != 0) {
      func_0x0c4347c8();
    }
  }
  return (uint *)0x0;
}


