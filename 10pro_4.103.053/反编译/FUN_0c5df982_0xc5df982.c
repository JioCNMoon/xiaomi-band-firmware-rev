// FUN_0c5df982 @ 0xc5df982  (thumb)

uint FUN_0c5df982(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined2 *puVar11;
  uint uStack_140;
  int iStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  undefined2 auStack_130 [127];
  undefined1 uStack_31;
  char cStack_30;
  int iStack_2c;
  
  uVar9 = FUN_0ca47fd4();
  puVar5 = (undefined4 *)((ulonglong)uVar9 >> 0x20);
  uVar8 = *(undefined4 *)((int)uVar9 + 0x2c);
  if (puVar5[2] == 0) {
    iVar7 = -0x800000;
  }
  else {
    iVar7 = puVar5[2] + -0x800000;
  }
  uVar10 = FUN_0ca9dd58(*puVar5,puVar5[1],1000,0);
  uVar2 = func_0x0c595d40(0,uVar8,puVar5[6],(int)uVar10,(int)((ulonglong)uVar10 >> 0x20),iVar7,iVar7
                          ,iVar7,iVar7,puVar5[6],0);
  if (1 < uVar2) {
    FUN_0ca4ef40(4,0,0x2cc3da68,0x2cc3d9e4,uVar2);
  }
  func_0x0c596e18(auStack_130,0,0x108);
  uVar3 = FUN_0ca46938(auStack_130,0xff,0x2cc355d4,puVar5[2]);
  if (uVar3 < 0xffU - iStack_2c) {
    iStack_2c = iStack_2c + uVar3;
    uVar3 = 0xff - iStack_2c;
    if (cStack_30 == '\0') {
      if (uVar3 < 2) goto LAB_0c5dfb64;
      iVar4 = iStack_2c + 1;
      puVar11 = (undefined2 *)((int)auStack_130 + iStack_2c);
      iStack_2c = iVar4;
      *puVar11 = 0x2c;
      uVar3 = 0xff - iVar4;
    }
    else {
LAB_0c5dfb48:
      cStack_30 = '\0';
      iVar4 = iStack_2c;
    }
    uVar3 = FUN_0ca46938((int)auStack_130 + iVar4,uVar3,0x2cca9584,*(undefined2 *)(puVar5 + 7));
    if (uVar3 < 0xffU - iStack_2c) {
      iStack_2c = iStack_2c + uVar3;
      uVar3 = 0xff - iStack_2c;
      if (cStack_30 == '\0') {
        if (uVar3 < 2) goto LAB_0c5dfb64;
        iVar4 = iStack_2c + 1;
        puVar11 = (undefined2 *)((int)auStack_130 + iStack_2c);
        iStack_2c = iVar4;
        *puVar11 = 0x2c;
        uVar3 = 0xff - iVar4;
      }
      else {
LAB_0c5dfb74:
        cStack_30 = '\0';
        iVar4 = iStack_2c;
      }
      uVar3 = FUN_0ca46938((int)auStack_130 + iVar4,uVar3,0x2cc355d4,puVar5[6]);
      if (uVar3 < 0xffU - iStack_2c) {
        iStack_2c = iStack_2c + uVar3;
        goto LAB_0c5dfaa6;
      }
    }
    else {
      iStack_2c = 0xff;
      uStack_31 = 1;
      if (cStack_30 != '\0') {
        uVar3 = 0;
        goto LAB_0c5dfb74;
      }
    }
  }
  else {
    uStack_31 = 1;
    iStack_2c = 0xff;
    if (cStack_30 != '\0') {
      uVar3 = 0;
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
  puVar11 = auStack_130;
  uVar1 = iStack_138 / 1000000;
  uVar3 = uStack_140 * 0x7d;
  iVar4 = iStack_13c +
          ((((iStack_13c << 5 | uStack_140 >> 0x1b) - iStack_13c) -
           (uint)(uStack_140 * 0x20 < uStack_140)) * 4 | uStack_140 * 0x1f >> 0x1e) +
          (uint)CARRY4(uStack_140 * 0x7c,uStack_140);
  uVar6 = uStack_140 * 1000;
  uVar10 = FUN_0ca9dd58(*puVar5,puVar5[1],1000,0);
  FUN_0c5a24ac((int)uVar9,0,0x2cc3da7c,5,uVar6 + uVar1,
               (iVar4 * 8 | uVar3 >> 0x1d) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar6,uVar1),5,
               iVar7,uVar10,puVar11);
  return uVar2;
}


