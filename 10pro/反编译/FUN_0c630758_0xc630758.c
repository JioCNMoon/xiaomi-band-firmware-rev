// FUN_0c630758 @ 0xc630758  (thumb)

int FUN_0c630758(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  int iStack_1ac;
  undefined4 *puStack_1a8;
  undefined1 auStack_1a0 [20];
  undefined1 auStack_18c [28];
  undefined1 auStack_170 [20];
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
  
  iVar5 = 0;
  uStack_1dc = uRam2cd48208;
  uStack_1d8 = uRam2cd4820c;
  uStack_1d4 = uRam2cd48210;
  uStack_1d0 = uRam2cd48214;
  uStack_1cc = uRam2cd48218;
  uStack_1c8 = uRam2cd4821c;
  uStack_1c4 = uRam2cd48220;
  uStack_1c0 = uRam2cd48224;
  uStack_1bc = uRam2cd48228;
  uStack_1b8 = uRam2cd4822c;
  uStack_1b4 = uRam2cd48230;
  uStack_1b0 = uRam2cd48234;
  func_0x0c4c8980(&iStack_1ac,0,0x5c);
  func_0x0c4c8980(&iStack_150,0,0x130);
  uStack_138 = 100;
  uStack_13c = 0xf;
LAB_0c6307ae:
  iVar1 = devices_view_sport_idle(param_1,param_2,0x2cc08598,&uStack_1dc,0);
  if (iVar1 != -1) {
    switch(iVar1) {
    case 0x62:
      puVar2 = (undefined4 *)q0F();
      iVar1 = FUN_0c12bcd8(*puVar2);
      uStack_15c = iVar1 << 10;
      goto LAB_0c6307ae;
    case 100:
      piVar3 = (int *)q0F();
      iVar5 = *piVar3;
      goto LAB_0c6307ae;
    case 0x69:
      goto code_r0x0c630806;
    case 0x6b:
      puVar2 = (undefined4 *)q0F();
      iVar1 = FUN_0c12bcd8(*puVar2);
      uStack_144 = iVar1 * 0x400;
      if (uStack_144 != 0) goto LAB_0c6307ae;
      break;
    case 0x72:
      goto code_r0x0c6307dc;
    }
LAB_0c630800:
    FUN_0c63060c(*param_2);
    goto code_r0x0c630806;
  }
  if ((uStack_15c != 0) && (uStack_15c < uStack_144)) goto LAB_0c630800;
  if (iVar5 == 0) {
    puStack_148 = &UNK_0c6f04a1;
    iStack_14c = 1;
    iStack_150 = 0;
  }
  else {
    puStack_148 = &UNK_0c6f04a1;
    iStack_14c = FUN_0c110a98(iVar5,3);
    iStack_150 = iStack_14c;
    if (iStack_14c < 0) {
      uVar4 = FUN_0c12bc8c(2);
      FUN_0c12b9ac(uVar4,0x2cc085a0,iVar5);
      piVar3 = (int *)FUN_0c1245bc();
      return -*piVar3;
    }
  }
  piStack_140 = &iStack_1ac;
  piVar3 = (int *)FUN_0c135bfc();
  puStack_1a8 = param_2 + *piVar3;
  if (uStack_15c != 0) {
    iVar5 = FUN_0c1261ec(auStack_1a0,0);
    if (iVar5 < 0) {
      uVar4 = FUN_0c12bc8c(2);
      FUN_0c12b54c(0x2cc085b8,1,0x1a,uVar4);
      goto LAB_0c630886;
    }
    iVar5 = FUN_0c144db4(auStack_18c,0);
    if (0 < iVar5) {
      uVar4 = FUN_0c12bc8c(2);
      FUN_0c12b54c(0x2cc085d4,1,0x20,uVar4);
      iVar5 = -iVar5;
      FUN_0c126314(auStack_1a0);
      goto LAB_0c630886;
    }
    iVar5 = FUN_0c129968(auStack_170,0);
    if (0 < iVar5) {
      uVar4 = FUN_0c12bc8c(2);
      FUN_0c12b54c(0x2cc085f8,1,0x1f,uVar4);
      FUN_0c144de4(auStack_18c);
      iVar5 = -iVar5;
      FUN_0c126314(auStack_1a0);
      goto LAB_0c630886;
    }
    iVar5 = FUN_0c129a10(&uStack_158,0,&UNK_0c6f06dd,&iStack_1ac);
    if (iVar5 < 0) {
      FUN_0c129998(auStack_170);
      FUN_0c144de4(auStack_18c);
      FUN_0c126314(auStack_1a0);
    }
  }
  iVar5 = FUN_0c1807a0(&iStack_150);
  if (uStack_15c != 0) {
    FUN_0c129b1c(auStack_18c);
    uStack_154 = 1;
    FUN_0c144fa0(auStack_170);
    FUN_0c144f08(auStack_18c);
    FUN_0c144c48(uStack_158,0);
    FUN_0c129998(auStack_170);
    FUN_0c144de4(auStack_18c);
    FUN_0c126314(auStack_1a0);
  }
LAB_0c630886:
  if (0 < iStack_1ac) {
    FUN_0c0f9e48();
  }
  if (0 < iStack_150) {
    FUN_0c0f9e48();
  }
  return iVar5;
code_r0x0c6307dc:
  puVar2 = (undefined4 *)q0F();
  uStack_138 = FUN_0c12bcd8(*puVar2);
  goto LAB_0c6307ae;
code_r0x0c630806:
  puVar2 = (undefined4 *)q0F();
  uStack_13c = FUN_0c12bcd8(*puVar2);
  goto LAB_0c6307ae;
}


