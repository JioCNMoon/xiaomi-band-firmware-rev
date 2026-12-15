// FUN_0c5df98c @ 0xc5df98c  (thumb)

uint FUN_0c5df98c(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined2 *puVar9;
  uint uStack_138;
  int iStack_134;
  int iStack_130;
  undefined4 uStack_12c;
  undefined2 auStack_128 [127];
  undefined1 uStack_29;
  char cStack_28;
  int iStack_24;
  
  uVar7 = *(undefined4 *)(param_1 + 0x2c);
  if (param_2[2] == 0) {
    iVar6 = -0x800000;
  }
  else {
    iVar6 = param_2[2] + -0x800000;
  }
  uVar8 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
  uVar2 = func_0x0c595d40(0,uVar7,param_2[6],(int)uVar8,(int)((ulonglong)uVar8 >> 0x20),iVar6,iVar6,
                          iVar6,iVar6,param_2[6],0);
  if (1 < uVar2) {
    FUN_0ca4ef40(4,0,0x2cc3da68,0x2cc3d9e4,uVar2);
  }
  func_0x0c596e18(auStack_128,0,0x108);
  uVar3 = FUN_0ca46938(auStack_128,0xff,0x2cc355d4,param_2[2]);
  if (uVar3 < 0xffU - iStack_24) {
    iStack_24 = iStack_24 + uVar3;
    uVar3 = 0xff - iStack_24;
    if (cStack_28 == '\0') {
      if (uVar3 < 2) goto LAB_0c5dfb64;
      iVar4 = iStack_24 + 1;
      puVar9 = (undefined2 *)((int)auStack_128 + iStack_24);
      iStack_24 = iVar4;
      *puVar9 = 0x2c;
      uVar3 = 0xff - iVar4;
    }
    else {
LAB_0c5dfb48:
      cStack_28 = '\0';
      iVar4 = iStack_24;
    }
    uVar3 = FUN_0ca46938((int)auStack_128 + iVar4,uVar3,0x2cca9584,*(undefined2 *)(param_2 + 7));
    if (uVar3 < 0xffU - iStack_24) {
      iStack_24 = iStack_24 + uVar3;
      uVar3 = 0xff - iStack_24;
      if (cStack_28 == '\0') {
        if (uVar3 < 2) goto LAB_0c5dfb64;
        iVar4 = iStack_24 + 1;
        puVar9 = (undefined2 *)((int)auStack_128 + iStack_24);
        iStack_24 = iVar4;
        *puVar9 = 0x2c;
        uVar3 = 0xff - iVar4;
      }
      else {
LAB_0c5dfb74:
        cStack_28 = '\0';
        iVar4 = iStack_24;
      }
      uVar3 = FUN_0ca46938((int)auStack_128 + iVar4,uVar3,0x2cc355d4,param_2[6]);
      if (uVar3 < 0xffU - iStack_24) {
        iStack_24 = iStack_24 + uVar3;
        goto LAB_0c5dfaa6;
      }
    }
    else {
      iStack_24 = 0xff;
      uStack_29 = 1;
      if (cStack_28 != '\0') {
        uVar3 = 0;
        goto LAB_0c5dfb74;
      }
    }
  }
  else {
    uStack_29 = 1;
    iStack_24 = 0xff;
    if (cStack_28 != '\0') {
      uVar3 = 0;
      goto LAB_0c5dfb48;
    }
  }
LAB_0c5dfb64:
  iStack_24 = 0xff;
  uStack_29 = 1;
LAB_0c5dfaa6:
  uStack_138 = 0;
  iStack_134 = 0;
  iStack_130 = 0;
  uStack_12c = 0;
  FUN_0ca61a5c(1,&uStack_138);
  puVar9 = auStack_128;
  uVar1 = iStack_130 / 1000000;
  uVar3 = uStack_138 * 0x7d;
  iVar4 = iStack_134 +
          ((((iStack_134 << 5 | uStack_138 >> 0x1b) - iStack_134) -
           (uint)(uStack_138 * 0x20 < uStack_138)) * 4 | uStack_138 * 0x1f >> 0x1e) +
          (uint)CARRY4(uStack_138 * 0x7c,uStack_138);
  uVar5 = uStack_138 * 1000;
  uVar8 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
  FUN_0c5a24ac(param_1,0,0x2cc3da7c,5,uVar5 + uVar1,
               (iVar4 * 8 | uVar3 >> 0x1d) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar5,uVar1),5,
               iVar6,uVar8,puVar9);
  return uVar2;
}


