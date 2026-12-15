// FUN_0c99bb40 @ 0xc99bb40  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

int FUN_0c99bb40(uint param_1,uint param_2,uint *param_3,int param_4,uint param_5,uint param_6,
                uint *param_7,int param_8,ushort param_9,int param_10)

{
  char cVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined2 uStack_46;
  ushort uStack_44;
  undefined2 uStack_42;
  uint auStack_40 [7];
  
  uStack_46 = 0;
  uStack_42 = 0x102;
  if (cRam2011e530 == '\0') {
    return 4;
  }
  if ((((param_4 == 0) || (param_5 == 0)) || (param_6 == 0)) ||
     (((param_7 == (uint *)0x0 || (param_8 == 0)) || (3 < param_1)))) {
    return 9;
  }
  if (cRam200ec1ca != '\x01') {
    return 1;
  }
  if (param_1 == 2) {
    cVar1 = *(char *)(param_4 + param_5 + -1);
    uStack_44 = CONCAT11(uStack_44._1_1_,cVar1);
    if (cVar1 == '\0') {
      auStack_40[0] = 0xc996f6d;
      auStack_40[1] = 0xc996f89;
      auStack_40[2] = 0xc996fa5;
      auStack_40[3] = 0xc996fe9;
      auStack_40[4] = 0;
      auStack_40[5] = 0;
      iVar2 = FUN_0c9959e4(auStack_40);
      if (iVar2 != 0) {
        return 3;
      }
    }
    if ((param_5 & 0xffff) < 5) {
      uVar6 = 0;
    }
    else {
      uVar6 = (param_5 & 0xffff) - 6 & 0xffff;
    }
    iVar2 = FUN_0c995e4c(&uStack_44,uVar6,param_4,param_7,param_8);
    if ((char)uStack_44 == '\t') {
      FUN_0c995a30();
    }
    *(char *)(param_8 + (uint)(ushort)*param_7) = (char)uStack_44;
    *(ushort *)param_7 = (ushort)*param_7 + 1;
    return iVar2;
  }
  if (param_2 == 0) {
    return 9;
  }
  if (param_3 == (uint *)0x0) {
    return 9;
  }
  if (param_9 == 0) {
    return 9;
  }
  if (param_10 == 0) {
    return 9;
  }
  if (param_2 < param_5) {
    return 9;
  }
  uVar6 = *param_3;
  if (param_2 < uVar6) {
    return 9;
  }
  if (param_6 < *param_7) {
    return 9;
  }
  if (param_6 < 0x21c) {
    return 9;
  }
  if (0x1e8 < param_9) {
    return 9;
  }
  if (puRam2011e260 != (undefined2 *)0x0) {
    if (uVar6 != 0) {
      FUN_0c995b54(param_6 & 0xffff,param_7,param_8,uRam2011e25e,puRam2011e260,bRam2011e25c);
    }
    FUN_0c9917bc(puRam2011e260);
    uRam2011e25e = 0;
    puRam2011e260 = (undefined2 *)0x0;
  }
  iVar2 = FUN_0c9917ac(0x1ee);
  if (iVar2 == 0) {
    return 3;
  }
  puVar3 = (undefined2 *)FUN_0c9917ac(0x103);
  if (puVar3 == (undefined2 *)0x0) {
    FUN_0c9917bc(iVar2);
    return 3;
  }
  iVar7 = iVar2 + 5;
  if ((uVar6 == 0) && (cRam2011e414 != '\x01')) {
    if (bRam200ec1c8 != 9) {
      bRam200ec1c8 = 8;
      FUN_0c99ba88(&bRam200ec1c8,0,iVar2,&uStack_42,puVar3,param_1);
    }
    uStack_42 = 0x102;
    bRam200ec1c8 = 0;
    FUN_0c9917f4(iVar7,param_10,param_9);
    uStack_44 = param_9 + 5;
    iVar5 = FUN_0c99ba88(&bRam200ec1c8,param_9 + 5,iVar2,&uStack_42,puVar3,param_1);
    if (iVar5 != 0) {
      FUN_0c995b54(param_6 & 0xffff,param_7,param_8,uStack_42,puVar3,bRam200ec1c8);
      auStack_40[0] = 0;
      goto LAB_0c99be76;
    }
  }
  auStack_40[0] = 0;
  if (param_5 == param_2) {
    do {
      while( true ) {
        uStack_42 = 0;
        bRam2011e25c = bRam200ec1c8;
        uStack_44 = 0x1e8;
        iVar4 = FUN_0c995a4c(param_4,param_5,auStack_40,iVar7,&uStack_44,&uStack_46);
        if (iVar4 == 0) break;
        if ((cRam2011e414 == '\0') && (*(char *)(iVar2 + 5) == '@')) {
          cRam2011e414 = '\x01';
        }
        if ((auStack_40[0] != param_2) || (iVar4 == 3)) {
          iVar4 = 3;
          *puVar3 = 0x8769;
          uStack_42 = 2;
        }
LAB_0c99be3c:
        iVar5 = FUN_0c995b54(param_6 & 0xffff,param_7,param_8,uStack_42,puVar3,bRam2011e25c);
        if ((((iVar5 != 0) || (iVar5 = iVar4, 7 < bRam200ec1c8)) || (param_5 <= auStack_40[0])) ||
           (iVar4 != 0)) goto LAB_0c99be76;
      }
      if (*(char *)(iVar2 + 5) != '\x7f') {
        if ((cRam2011e414 == '\0') && (*(char *)(iVar2 + 5) == '@')) {
          cRam2011e414 = '\x01';
        }
LAB_0c99be1a:
        uVar6 = uStack_44 + 5;
        uStack_42 = 0x102;
        uStack_44 = (ushort)uVar6;
        iVar4 = FUN_0c99ba88(&bRam200ec1c8,uVar6 & 0xffff,iVar2,&uStack_42,puVar3,param_1);
        goto LAB_0c99be3c;
      }
      if ((*(char *)(iVar2 + 6) != '!') || (cRam2011e414 != '\x01')) goto LAB_0c99be1a;
      cRam2011e414 = '\0';
      bRam200ec1c8 = 8;
      auStack_40[0] = auStack_40[0] - uStack_44;
      FUN_0c99ba88(&bRam200ec1c8,0,iVar2,&uStack_42,puVar3,param_1);
      bRam200ec1c8 = 0;
      uStack_42 = 0x1e8;
      FUN_0c9917f4(iVar7,param_10,param_9);
      iVar5 = FUN_0c99ba88(&bRam200ec1c8,param_9 + 5,iVar2,&uStack_42,puVar3,param_1);
      if (iVar5 != 0) goto LAB_0c99c14e;
    } while (auStack_40[0] < param_5);
  }
  else {
    do {
      while( true ) {
        uStack_42 = 0;
        bRam2011e25c = bRam200ec1c8;
        uStack_44 = 0x1e8;
        iVar4 = FUN_0c995a4c(param_4,param_5,auStack_40,iVar7,&uStack_44,&uStack_46);
        if (iVar4 == 0) break;
        if ((cRam2011e414 == '\0') && (*(char *)(iVar2 + 5) == '@')) {
          cRam2011e414 = '\x01';
        }
        if (iVar4 == 3) {
          *puVar3 = 0x8769;
          uStack_42 = 2;
        }
LAB_0c99bcdc:
        iVar5 = FUN_0c995b54(param_6 & 0xffff,param_7,param_8,uStack_42,puVar3,bRam2011e25c);
        if ((((iVar5 != 0) || (iVar5 = iVar4, 7 < bRam200ec1c8)) || (param_5 <= auStack_40[0])) ||
           (iVar4 != 0)) goto LAB_0c99be76;
      }
      if (*(char *)(iVar2 + 5) != '\x7f') {
        if ((cRam2011e414 == '\0') && (*(char *)(iVar2 + 5) == '@')) {
          cRam2011e414 = '\x01';
        }
LAB_0c99bcba:
        uVar6 = uStack_44 + 5;
        uStack_42 = 0x102;
        uStack_44 = (ushort)uVar6;
        iVar4 = FUN_0c99ba88(&bRam200ec1c8,uVar6 & 0xffff,iVar2,&uStack_42,puVar3,param_1);
        goto LAB_0c99bcdc;
      }
      if ((*(char *)(iVar2 + 6) != '!') || (cRam2011e414 != '\x01')) goto LAB_0c99bcba;
      cRam2011e414 = '\0';
      bRam200ec1c8 = 8;
      auStack_40[0] = auStack_40[0] - uStack_44;
      FUN_0c99ba88(&bRam200ec1c8,0,iVar2,&uStack_42,puVar3,param_1);
      bRam200ec1c8 = 0;
      uStack_42 = 0x1e8;
      FUN_0c9917f4(iVar7,param_10,param_9);
      iVar5 = FUN_0c99ba88(&bRam200ec1c8,param_9 + 5,iVar2,&uStack_42,puVar3,param_1);
      if (iVar5 != 0) goto LAB_0c99c14e;
    } while (auStack_40[0] < param_5);
  }
  uVar6 = auStack_40[0] + *param_3;
  *param_3 = uVar6;
joined_r0x0c99bfe6:
  if (param_2 == uVar6) {
    if (bRam200ec1c8 < 8) {
      iVar5 = 0;
LAB_0c99c124:
      bRam200ec1c8 = 8;
      FUN_0c99ba88(&bRam200ec1c8,0,iVar2,&uStack_42,puVar3,param_1);
      goto LAB_0c99c0e8;
    }
    cRam2011e414 = '\0';
  }
  iVar5 = 0;
LAB_0c99bfee:
  FUN_0c9917bc(puVar3);
LAB_0c99beaa:
  FUN_0c9917bc(iVar2);
  return iVar5;
LAB_0c99c14e:
  FUN_0c995b54(param_6 & 0xffff,param_7,param_8,uStack_42,puVar3,bRam200ec1c8);
LAB_0c99be76:
  uVar6 = auStack_40[0] + *param_3;
  *param_3 = uVar6;
  if (iVar5 == 0xfa) goto joined_r0x0c99bfe6;
  if (uVar6 == param_2) {
    if (bRam200ec1c8 < 8) goto LAB_0c99c124;
LAB_0c99c0e8:
    cRam2011e414 = '\0';
  }
  else if (iVar5 == 3) {
    if (bRam200ec1c8 < 8) goto LAB_0c99c124;
    cRam2011e414 = '\0';
    goto LAB_0c99bfee;
  }
  if (iVar5 == 0xe0) {
    uRam2011e25e = uStack_42;
    puRam2011e260 = puVar3;
    goto LAB_0c99beaa;
  }
  goto LAB_0c99bfee;
}


