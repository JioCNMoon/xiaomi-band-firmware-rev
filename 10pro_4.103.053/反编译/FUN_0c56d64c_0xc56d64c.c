// FUN_0c56d64c @ 0xc56d64c  (thumb)

void FUN_0c56d64c(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint *puVar1;
  byte bVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  bool bVar10;
  uint *puStack_138;
  uint *puStack_134;
  int iStack_130;
  uint auStack_12c [2];
  undefined4 uStack_124;
  undefined4 uStack_120;
  uint uStack_11c;
  int iStack_118;
  
  uVar5 = func_0x0c5975d8(param_2);
  if (uVar5 < 0xb) {
    uStack_120 = CONCAT31(uStack_120._1_3_,(char)(uVar5 << 1));
    iVar7 = (int)&uStack_120 + 1;
    if (uVar5 != 0) goto LAB_0c56d79c;
  }
  else {
    uVar9 = uVar5 + 0x10 & 0xfffffff0;
    iVar7 = FUN_0c9c1e5c(uVar9);
    uStack_120 = uVar9 | 1;
    uStack_11c = uVar5;
    iStack_118 = iVar7;
LAB_0c56d79c:
    iVar7 = func_0x0c595e30(iVar7,param_2,uVar5);
  }
  *(undefined1 *)(iVar7 + uVar5) = 0;
  auStack_12c[0] = 0x5f02;
  FUN_0c561c88(&puStack_138,&uStack_120,auStack_12c);
  if ((int)(auStack_12c[0] << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_124,auStack_12c[0] & 0xfffffffe);
  }
  if ((int)(uStack_120 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_118,uStack_120 & 0xfffffffe);
    if (puStack_138 != puStack_134) goto LAB_0c56d6a4;
  }
  else if (puStack_138 != puStack_134) {
LAB_0c56d6a4:
    if ((int)((uint)(byte)*puStack_138 << 0x1f) < 0) {
      pbVar6 = (byte *)puStack_138[2];
    }
    else {
      pbVar6 = (byte *)((int)puStack_138 + 1);
    }
    uVar5 = FUN_0ca48634(pbVar6,0,10);
    puVar3 = puStack_138;
    if ((uVar5 == 0) || (*param_3 < uVar5)) {
      puVar4 = puStack_138;
      puVar1 = puStack_134;
      if (puStack_138 == (uint *)0x0) {
        return;
      }
      while (puStack_138 = puStack_134, puVar8 = puVar1, puVar3 != puVar1) {
        while (puStack_138 = puVar4, puVar1 = puVar8 + -3, puVar4 = puStack_138,
              puStack_134 = puStack_138, (int)((uint)(byte)*puVar1 << 0x1f) < 0) {
          FUN_0c9c1eac(puVar8[-1],*puVar1 & 0xfffffffe);
          puVar8 = puVar1;
          puVar4 = puStack_138;
          if (puVar3 == puVar1) goto LAB_0c56d6d8;
        }
      }
    }
    else {
      func_0x0c596e18(&uStack_120,0,0x100);
      FUN_0ca46938(&uStack_120,0xff,0x2cc2c19c,param_1,param_2);
      FUN_0ca46c70(&uStack_120);
      puVar1 = puStack_138;
      bVar10 = puStack_138 == (uint *)0x0;
      puVar3 = puStack_138;
      puStack_138 = puStack_134;
      if (bVar10) {
        return;
      }
      while (puVar1 != puStack_134) {
        puVar4 = puStack_134 + -3;
        bVar2 = (byte)*puVar4;
        while (puStack_138 = puVar3, -1 < (int)((uint)bVar2 << 0x1f)) {
          if (puVar1 == puVar4) goto LAB_0c56d6d8;
          puVar4 = puVar4 + -3;
          bVar2 = (byte)*puVar4;
        }
        FUN_0c9c1eac(puVar4[2],*puVar4 & 0xfffffffe);
        puVar3 = puStack_138;
        puStack_134 = puVar4;
      }
    }
    goto LAB_0c56d6d8;
  }
  if (puStack_138 == (uint *)0x0) {
    return;
  }
LAB_0c56d6d8:
  FUN_0c9c1eac(puStack_138,iStack_130 - (int)puStack_138);
  return;
}


