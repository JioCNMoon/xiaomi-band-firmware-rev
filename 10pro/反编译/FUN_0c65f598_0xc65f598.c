// FUN_0c65f598 @ 0xc65f598  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

int FUN_0c65f598(uint param_1,undefined *param_2,uint *param_3,int param_4,undefined *param_5,
                uint param_6,uint *param_7,int param_8,ushort param_9,int param_10)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined *puVar6;
  int iVar7;
  undefined2 uStack_46;
  ushort uStack_44;
  undefined2 uStack_42;
  undefined *puStack_40;
  undefined *puStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_46 = 0;
  uStack_42 = 0x102;
  if (cRam201279c5 == '\0') {
    return 4;
  }
  if ((((param_4 == 0) || (param_5 == (undefined *)0x0)) || (param_6 == 0)) ||
     (((param_7 == (uint *)0x0 || (param_8 == 0)) || (3 < param_1)))) {
    return 9;
  }
  if (cRam200e09a6 != '\x01') {
    return 1;
  }
  if (param_1 == 2) {
    uStack_44 = CONCAT11(uStack_44._1_1_,param_5[param_4 + -1]);
    if (param_5[param_4 + -1] == '\0') {
      puStack_40 = &UNK_0c71c331;
      puStack_3c = &UNK_0c71c34d;
      puStack_38 = &UNK_0c71c369;
      puStack_34 = &UNK_0c71c3ad;
      uStack_30 = 0;
      uStack_2c = 0;
      iVar1 = FUN_0c65adf4(&puStack_40);
      if (iVar1 != 0) {
        return 3;
      }
    }
    if (((uint)param_5 & 0xffff) < 5) {
      uVar5 = 0;
    }
    else {
      uVar5 = ((uint)param_5 & 0xffff) - 6 & 0xffff;
    }
    iVar1 = FUN_0c65b254(&uStack_44,uVar5,param_4,param_7,param_8);
    if ((char)uStack_44 == '\t') {
      FUN_0c65ae40();
    }
    *(char *)(param_8 + (uint)(ushort)*param_7) = (char)uStack_44;
    *(ushort *)param_7 = (ushort)*param_7 + 1;
    return iVar1;
  }
  if (param_2 == (undefined *)0x0) {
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
  puVar6 = (undefined *)*param_3;
  if (param_2 < puVar6) {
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
  if (puRam2012776c != (undefined2 *)0x0) {
    if (puVar6 != (undefined *)0x0) {
      FUN_0c65af5c(param_6 & 0xffff,param_7,param_8,uRam2012776a,puRam2012776c,bRam20127768);
    }
    FUN_0c6560e0(puRam2012776c);
    uRam2012776a = 0;
    puRam2012776c = (undefined2 *)0x0;
  }
  iVar1 = FUN_0c6560d4(0x1ee);
  if (iVar1 == 0) {
    return 3;
  }
  puVar2 = (undefined2 *)FUN_0c6560d4(0x103);
  if (puVar2 == (undefined2 *)0x0) {
    FUN_0c6560e0(iVar1);
    return 3;
  }
  iVar7 = iVar1 + 5;
  if ((puVar6 == (undefined *)0x0) && (cRam201278d8 != '\x01')) {
    if (bRam200e096c != 9) {
      bRam200e096c = 8;
      FUN_0c65f4e0(&bRam200e096c,0,iVar1,&uStack_42,puVar2,param_1);
    }
    uStack_42 = 0x102;
    bRam200e096c = 0;
    FUN_0c656108(iVar7,param_10,param_9);
    uStack_44 = param_9 + 5;
    iVar4 = FUN_0c65f4e0(&bRam200e096c,param_9 + 5,iVar1,&uStack_42,puVar2,param_1);
    if (iVar4 != 0) {
      FUN_0c65af5c(param_6 & 0xffff,param_7,param_8,uStack_42,puVar2,bRam200e096c);
      puStack_40 = (undefined *)0x0;
      goto LAB_0c65f8ce;
    }
  }
  puStack_40 = (undefined *)0x0;
  if (param_5 == param_2) {
    do {
      while( true ) {
        uStack_42 = 0;
        bRam20127768 = bRam200e096c;
        uStack_44 = 0x1e8;
        iVar3 = FUN_0c65ae5c(param_4,param_5,&puStack_40,iVar7,&uStack_44,&uStack_46);
        if (iVar3 == 0) break;
        if ((cRam201278d8 == '\0') && (*(char *)(iVar1 + 5) == '@')) {
          cRam201278d8 = '\x01';
        }
        if ((puStack_40 != param_2) || (iVar3 == 3)) {
          iVar3 = 3;
          *puVar2 = 0x8769;
          uStack_42 = 2;
        }
LAB_0c65f894:
        iVar4 = FUN_0c65af5c(param_6 & 0xffff,param_7,param_8,uStack_42,puVar2,bRam20127768);
        if ((((iVar4 != 0) || (iVar4 = iVar3, 7 < bRam200e096c)) || (param_5 <= puStack_40)) ||
           (iVar3 != 0)) goto LAB_0c65f8ce;
      }
      if (*(char *)(iVar1 + 5) != '\x7f') {
        if ((cRam201278d8 == '\0') && (*(char *)(iVar1 + 5) == '@')) {
          cRam201278d8 = '\x01';
        }
LAB_0c65f872:
        uVar5 = uStack_44 + 5;
        uStack_42 = 0x102;
        uStack_44 = (ushort)uVar5;
        iVar3 = FUN_0c65f4e0(&bRam200e096c,uVar5 & 0xffff,iVar1,&uStack_42,puVar2,param_1);
        goto LAB_0c65f894;
      }
      if ((*(char *)(iVar1 + 6) != '!') || (cRam201278d8 != '\x01')) goto LAB_0c65f872;
      cRam201278d8 = '\0';
      bRam200e096c = 8;
      puStack_40 = puStack_40 + -(uint)uStack_44;
      FUN_0c65f4e0(&bRam200e096c,0,iVar1,&uStack_42,puVar2,param_1);
      bRam200e096c = 0;
      uStack_42 = 0x1e8;
      FUN_0c656108(iVar7,param_10,param_9);
      iVar4 = FUN_0c65f4e0(&bRam200e096c,param_9 + 5,iVar1,&uStack_42,puVar2,param_1);
      if (iVar4 != 0) goto LAB_0c65fba6;
    } while (puStack_40 < param_5);
  }
  else {
    do {
      while( true ) {
        uStack_42 = 0;
        bRam20127768 = bRam200e096c;
        uStack_44 = 0x1e8;
        iVar3 = FUN_0c65ae5c(param_4,param_5,&puStack_40,iVar7,&uStack_44,&uStack_46);
        if (iVar3 == 0) break;
        if ((cRam201278d8 == '\0') && (*(char *)(iVar1 + 5) == '@')) {
          cRam201278d8 = '\x01';
        }
        if (iVar3 == 3) {
          *puVar2 = 0x8769;
          uStack_42 = 2;
        }
LAB_0c65f734:
        iVar4 = FUN_0c65af5c(param_6 & 0xffff,param_7,param_8,uStack_42,puVar2,bRam20127768);
        if ((((iVar4 != 0) || (iVar4 = iVar3, 7 < bRam200e096c)) || (param_5 <= puStack_40)) ||
           (iVar3 != 0)) goto LAB_0c65f8ce;
      }
      if (*(char *)(iVar1 + 5) != '\x7f') {
        if ((cRam201278d8 == '\0') && (*(char *)(iVar1 + 5) == '@')) {
          cRam201278d8 = '\x01';
        }
LAB_0c65f712:
        uVar5 = uStack_44 + 5;
        uStack_42 = 0x102;
        uStack_44 = (ushort)uVar5;
        iVar3 = FUN_0c65f4e0(&bRam200e096c,uVar5 & 0xffff,iVar1,&uStack_42,puVar2,param_1);
        goto LAB_0c65f734;
      }
      if ((*(char *)(iVar1 + 6) != '!') || (cRam201278d8 != '\x01')) goto LAB_0c65f712;
      cRam201278d8 = '\0';
      bRam200e096c = 8;
      puStack_40 = puStack_40 + -(uint)uStack_44;
      FUN_0c65f4e0(&bRam200e096c,0,iVar1,&uStack_42,puVar2,param_1);
      bRam200e096c = 0;
      uStack_42 = 0x1e8;
      FUN_0c656108(iVar7,param_10,param_9);
      iVar4 = FUN_0c65f4e0(&bRam200e096c,param_9 + 5,iVar1,&uStack_42,puVar2,param_1);
      if (iVar4 != 0) goto LAB_0c65fba6;
    } while (puStack_40 < param_5);
  }
  puVar6 = puStack_40 + *param_3;
  *param_3 = (uint)puVar6;
joined_r0x0c65fa3e:
  if (param_2 == puVar6) {
    if (bRam200e096c < 8) {
      iVar4 = 0;
LAB_0c65fb7c:
      bRam200e096c = 8;
      FUN_0c65f4e0(&bRam200e096c,0,iVar1,&uStack_42,puVar2,param_1);
      goto LAB_0c65fb40;
    }
    cRam201278d8 = '\0';
  }
  iVar4 = 0;
LAB_0c65fa46:
  FUN_0c6560e0(puVar2);
LAB_0c65f902:
  FUN_0c6560e0(iVar1);
  return iVar4;
LAB_0c65fba6:
  FUN_0c65af5c(param_6 & 0xffff,param_7,param_8,uStack_42,puVar2,bRam200e096c);
LAB_0c65f8ce:
  puVar6 = puStack_40 + *param_3;
  *param_3 = (uint)puVar6;
  if (iVar4 == 0xfa) goto joined_r0x0c65fa3e;
  if (puVar6 == param_2) {
    if (bRam200e096c < 8) goto LAB_0c65fb7c;
LAB_0c65fb40:
    cRam201278d8 = '\0';
  }
  else if (iVar4 == 3) {
    if (bRam200e096c < 8) goto LAB_0c65fb7c;
    cRam201278d8 = '\0';
    goto LAB_0c65fa46;
  }
  if (iVar4 == 0xe0) {
    uRam2012776a = uStack_42;
    puRam2012776c = puVar2;
    goto LAB_0c65f902;
  }
  goto LAB_0c65fa46;
}


