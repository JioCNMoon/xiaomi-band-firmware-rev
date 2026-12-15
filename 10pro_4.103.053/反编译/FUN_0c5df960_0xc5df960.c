// FUN_0c5df960 @ 0xc5df960  (thumb)

uint FUN_0c5df960(int param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined2 *puVar12;
  uint uStack_140;
  int iStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  undefined2 auStack_130 [127];
  undefined1 uStack_31;
  char cStack_30;
  int iStack_2c;
  
  bVar1 = *(byte *)(param_1 + 0xd);
  if (bVar1 < 0x3d) {
    uVar3 = 1;
    if ((1 << (bVar1 & 0x1f) & param_2[bVar1 >> 5]) == 0) {
      uVar3 = (uint)(*param_2 << 0x13) >> 0x1f;
    }
    return uVar3;
  }
  uVar10 = FUN_0ca47fd4();
  puVar6 = (undefined4 *)((ulonglong)uVar10 >> 0x20);
  uVar9 = *(undefined4 *)((int)uVar10 + 0x2c);
  if (puVar6[2] == 0) {
    iVar8 = -0x800000;
  }
  else {
    iVar8 = puVar6[2] + -0x800000;
  }
  uVar11 = FUN_0ca9dd58(*puVar6,puVar6[1],1000,0);
  uVar3 = func_0x0c595d40(0,uVar9,puVar6[6],(int)uVar11,(int)((ulonglong)uVar11 >> 0x20),iVar8,iVar8
                          ,iVar8,iVar8,puVar6[6],0);
  if (1 < uVar3) {
    FUN_0ca4ef40(4,0,0x2cc3da68,0x2cc3d9e4,uVar3);
  }
  func_0x0c596e18(auStack_130,0,0x108);
  uVar4 = FUN_0ca46938(auStack_130,0xff,0x2cc355d4,puVar6[2]);
  if (uVar4 < 0xffU - iStack_2c) {
    iStack_2c = iStack_2c + uVar4;
    uVar4 = 0xff - iStack_2c;
    if (cStack_30 == '\0') {
      if (uVar4 < 2) goto LAB_0c5dfb64;
      iVar5 = iStack_2c + 1;
      puVar12 = (undefined2 *)((int)auStack_130 + iStack_2c);
      iStack_2c = iVar5;
      *puVar12 = 0x2c;
      uVar4 = 0xff - iVar5;
    }
    else {
LAB_0c5dfb48:
      cStack_30 = '\0';
      iVar5 = iStack_2c;
    }
    uVar4 = FUN_0ca46938((int)auStack_130 + iVar5,uVar4,0x2cca9584,*(undefined2 *)(puVar6 + 7));
    if (uVar4 < 0xffU - iStack_2c) {
      iStack_2c = iStack_2c + uVar4;
      uVar4 = 0xff - iStack_2c;
      if (cStack_30 == '\0') {
        if (uVar4 < 2) goto LAB_0c5dfb64;
        iVar5 = iStack_2c + 1;
        puVar12 = (undefined2 *)((int)auStack_130 + iStack_2c);
        iStack_2c = iVar5;
        *puVar12 = 0x2c;
        uVar4 = 0xff - iVar5;
      }
      else {
LAB_0c5dfb74:
        cStack_30 = '\0';
        iVar5 = iStack_2c;
      }
      uVar4 = FUN_0ca46938((int)auStack_130 + iVar5,uVar4,0x2cc355d4,puVar6[6]);
      if (uVar4 < 0xffU - iStack_2c) {
        iStack_2c = iStack_2c + uVar4;
        goto LAB_0c5dfaa6;
      }
    }
    else {
      iStack_2c = 0xff;
      uStack_31 = 1;
      if (cStack_30 != '\0') {
        uVar4 = 0;
        goto LAB_0c5dfb74;
      }
    }
  }
  else {
    uStack_31 = 1;
    iStack_2c = 0xff;
    if (cStack_30 != '\0') {
      uVar4 = 0;
      goto LAB_0c5dfb48;
    }
  }
LAB_0c5dfb64:
  iStack_2c = 0xff;
  uStack_31 = 1;
LAB_0c5dfaa6:
  uStack_140 = 0;
  iStack_13c = 0;
  iStack_138 = 0;
  uStack_134 = 0;
  FUN_0ca61a5c(1,&uStack_140);
  puVar12 = auStack_130;
  uVar2 = iStack_138 / 1000000;
  uVar4 = uStack_140 * 0x7d;
  iVar5 = iStack_13c +
          ((((iStack_13c << 5 | uStack_140 >> 0x1b) - iStack_13c) -
           (uint)(uStack_140 * 0x20 < uStack_140)) * 4 | uStack_140 * 0x1f >> 0x1e) +
          (uint)CARRY4(uStack_140 * 0x7c,uStack_140);
  uVar7 = uStack_140 * 1000;
  uVar11 = FUN_0ca9dd58(*puVar6,puVar6[1],1000,0);
  FUN_0c5a24ac((int)uVar10,0,0x2cc3da7c,5,uVar7 + uVar2,
               (iVar5 * 8 | uVar4 >> 0x1d) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar7,uVar2),5,
               iVar8,uVar11,puVar12);
  return uVar3;
}


