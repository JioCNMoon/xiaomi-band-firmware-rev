// FUN_0c630e3c @ 0xc630e3c  (thumb)

int FUN_0c630e3c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_218 [96];
  int iStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined1 auStack_1a4 [20];
  undefined1 auStack_190 [28];
  undefined1 auStack_174 [20];
  uint uStack_160;
  uint uStack_15c;
  undefined4 uStack_158;
  undefined1 uStack_154;
  int iStack_150;
  int iStack_14c;
  undefined *puStack_148;
  uint uStack_144;
  int *piStack_140;
  undefined1 uStack_13c;
  undefined4 uStack_138;
  
  iVar6 = 0;
  func_0x0c4c8db0(auStack_218,0x2cd48238,0x60);
  func_0x0c4c8980(&iStack_1b8,0,0x68);
  func_0x0c4c8980(&iStack_150,0,0x130);
  uStack_138 = 100;
  uStack_13c = 0xf;
  while (iVar1 = devices_view_sport_idle(param_1,param_2,0x2cc08828,auStack_218,0), iVar1 != -1) {
    iVar1 = iVar1 + -0x62;
    switch(iVar1) {
    case 0:
      puVar2 = (undefined4 *)q0F();
      iVar1 = FUN_0c12bcd8(*puVar2);
      uStack_160 = iVar1 << 10;
      break;
    default:
      goto LAB_0c6310bc;
    case 2:
      piVar3 = (int *)q0F();
      iVar6 = *piVar3;
      break;
    case 4:
      puVar2 = (undefined4 *)q0F();
      uStack_1b4 = *puVar2;
      break;
    case 7:
      puVar2 = (undefined4 *)q0F();
      uStack_13c = FUN_0c12bcd8(*puVar2);
      break;
    case 9:
      puVar2 = (undefined4 *)q0F();
      iVar1 = FUN_0c12bcd8(*puVar2);
      uStack_144 = iVar1 << 10;
      break;
    case 0xe:
      puVar2 = (undefined4 *)q0F();
      uStack_1ac = *puVar2;
      break;
    case 0x10:
      puVar2 = (undefined4 *)q0F();
      uStack_138 = FUN_0c12bcd8(*puVar2);
      break;
    case 0x11:
      puVar2 = (undefined4 *)q0F();
      uStack_1a8 = *puVar2;
      break;
    case 0x12:
      puVar2 = (undefined4 *)q0F();
      iVar1 = FUN_0c12bcd8(*puVar2);
      uStack_15c = iVar1 << 10;
    }
  }
  iVar1 = -1;
  if (uStack_160 == 0) {
LAB_0c630faa:
    piStack_140 = &iStack_1b8;
    puStack_148 = &UNK_0c6f0bed;
    if (iVar6 == 0) {
      iVar4 = 1;
      iStack_150 = 0;
    }
    else {
      iVar4 = FUN_0c110a98(iVar6,3);
      iStack_150 = iVar4;
      if (iVar4 < 0) {
        uVar5 = FUN_0c12bc8c(2);
        FUN_0c12b9ac(uVar5,0x2cc085a0,iVar6);
        goto LAB_0c630fec;
      }
    }
    iStack_14c = iVar4;
    iVar1 = FUN_0c180460(&iStack_150);
    if (0 < iStack_150) {
      FUN_0c0f9e48(iStack_150);
    }
LAB_0c630fec:
    if (uStack_160 != 0) {
      FUN_0c129b1c(auStack_190);
      uStack_154 = 1;
      FUN_0c144fa0(auStack_174);
      FUN_0c144f08(auStack_190);
      FUN_0c144c48(uStack_158,0);
      FUN_0c129998(auStack_174);
      FUN_0c144de4(auStack_190);
      FUN_0c126314(auStack_1a4);
    }
    if (0 < iStack_1b8) {
      FUN_0c0f9e48();
    }
    return iVar1;
  }
  iVar1 = -1;
  if ((uStack_160 < uStack_15c) || (uStack_160 < uStack_144)) {
LAB_0c6310bc:
    FUN_0c6309f0(*param_2);
LAB_0c6310c2:
    FUN_0c129998(auStack_174);
  }
  else {
    iVar1 = FUN_0c1261ec(auStack_1a4,0);
    if (iVar1 < 0) {
      uVar5 = FUN_0c12bc8c(2);
      FUN_0c12b54c(0x2cc085b8,1,0x1a,uVar5);
      return iVar1;
    }
    iVar1 = FUN_0c144db4(auStack_190,0);
    if (0 < iVar1) {
      uVar5 = FUN_0c12bc8c(2);
      FUN_0c12b54c(0x2cc085d4,1,0x20,uVar5);
      goto LAB_0c631066;
    }
    iVar1 = FUN_0c129968(auStack_174,0);
    if (iVar1 < 1) {
      iVar1 = FUN_0c129a10(&uStack_158,0,&UNK_0c6f0b01,&iStack_1b8);
      if (iVar1 < 1) {
        if (iVar1 != 0) {
          return iVar1;
        }
        goto LAB_0c630faa;
      }
      goto LAB_0c6310c2;
    }
    uVar5 = FUN_0c12bc8c(2);
    FUN_0c12b54c(0x2cc085f8,1,0x1f,uVar5);
  }
  FUN_0c144de4(auStack_190);
LAB_0c631066:
  FUN_0c126314(auStack_1a4);
  return -iVar1;
}


