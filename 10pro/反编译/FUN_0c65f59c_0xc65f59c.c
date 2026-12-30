// FUN_0c65f59c @ 0xc65f59c  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

int FUN_0c65f59c(uint param_1,undefined *param_2,uint *param_3,int param_4)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined *puVar6;
  int iVar7;
  undefined *in_stack_00000024;
  uint in_stack_00000028;
  uint *in_stack_0000002c;
  int in_stack_00000030;
  ushort in_stack_00000034;
  int in_stack_00000038;
  undefined2 uStack_22;
  ushort uStack_20;
  undefined2 uStack_1e;
  undefined *puStack_1c;
  undefined *puStack_18;
  undefined *puStack_14;
  undefined *puStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_22 = 0;
  uStack_1e = 0x102;
  if (cRam201279c5 == '\0') {
    return 4;
  }
  if ((((param_4 == 0) || (in_stack_00000024 == (undefined *)0x0)) || (in_stack_00000028 == 0)) ||
     (((in_stack_0000002c == (uint *)0x0 || (in_stack_00000030 == 0)) || (3 < param_1)))) {
    return 9;
  }
  if (cRam200e09a6 != '\x01') {
    return 1;
  }
  if (param_1 == 2) {
    uStack_20 = CONCAT11(uStack_20._1_1_,in_stack_00000024[param_4 + -1]);
    if (in_stack_00000024[param_4 + -1] == '\0') {
      puStack_1c = &UNK_0c71c331;
      puStack_18 = &UNK_0c71c34d;
      puStack_14 = &UNK_0c71c369;
      puStack_10 = &UNK_0c71c3ad;
      uStack_c = 0;
      uStack_8 = 0;
      iVar1 = FUN_0c65adf4(&puStack_1c);
      if (iVar1 != 0) {
        return 3;
      }
    }
    if (((uint)in_stack_00000024 & 0xffff) < 5) {
      uVar5 = 0;
    }
    else {
      uVar5 = ((uint)in_stack_00000024 & 0xffff) - 6 & 0xffff;
    }
    iVar1 = FUN_0c65b254(&uStack_20,uVar5,param_4,in_stack_0000002c,in_stack_00000030);
    if ((char)uStack_20 == '\t') {
      FUN_0c65ae40();
    }
    *(char *)(in_stack_00000030 + (uint)(ushort)*in_stack_0000002c) = (char)uStack_20;
    *(ushort *)in_stack_0000002c = (ushort)*in_stack_0000002c + 1;
    return iVar1;
  }
  if (param_2 == (undefined *)0x0) {
    return 9;
  }
  if (param_3 == (uint *)0x0) {
    return 9;
  }
  if (in_stack_00000034 == 0) {
    return 9;
  }
  if (in_stack_00000038 == 0) {
    return 9;
  }
  if (param_2 < in_stack_00000024) {
    return 9;
  }
  puVar6 = (undefined *)*param_3;
  if (param_2 < puVar6) {
    return 9;
  }
  if (in_stack_00000028 < *in_stack_0000002c) {
    return 9;
  }
  if (in_stack_00000028 < 0x21c) {
    return 9;
  }
  if (0x1e8 < in_stack_00000034) {
    return 9;
  }
  if (puRam2012776c != (undefined2 *)0x0) {
    if (puVar6 != (undefined *)0x0) {
      FUN_0c65af5c(in_stack_00000028 & 0xffff,in_stack_0000002c,in_stack_00000030,uRam2012776a,
                   puRam2012776c,bRam20127768);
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
      FUN_0c65f4e0(&bRam200e096c,0,iVar1,&uStack_1e,puVar2,param_1);
    }
    uStack_1e = 0x102;
    bRam200e096c = 0;
    FUN_0c656108(iVar7,in_stack_00000038,in_stack_00000034);
    uStack_20 = in_stack_00000034 + 5;
    iVar4 = FUN_0c65f4e0(&bRam200e096c,in_stack_00000034 + 5,iVar1,&uStack_1e,puVar2,param_1);
    if (iVar4 != 0) {
      FUN_0c65af5c(in_stack_00000028 & 0xffff,in_stack_0000002c,in_stack_00000030,uStack_1e,puVar2,
                   bRam200e096c);
      puStack_1c = (undefined *)0x0;
      goto LAB_0c65f8ce;
    }
  }
  puStack_1c = (undefined *)0x0;
  if (in_stack_00000024 == param_2) {
    do {
      while( true ) {
        uStack_1e = 0;
        bRam20127768 = bRam200e096c;
        uStack_20 = 0x1e8;
        iVar3 = FUN_0c65ae5c(param_4,in_stack_00000024,&puStack_1c,iVar7,&uStack_20,&uStack_22);
        if (iVar3 == 0) break;
        if ((cRam201278d8 == '\0') && (*(char *)(iVar1 + 5) == '@')) {
          cRam201278d8 = '\x01';
        }
        if ((puStack_1c != param_2) || (iVar3 == 3)) {
          iVar3 = 3;
          *puVar2 = 0x8769;
          uStack_1e = 2;
        }
LAB_0c65f894:
        iVar4 = FUN_0c65af5c(in_stack_00000028 & 0xffff,in_stack_0000002c,in_stack_00000030,
                             uStack_1e,puVar2,bRam20127768);
        if ((((iVar4 != 0) || (iVar4 = iVar3, 7 < bRam200e096c)) ||
            (in_stack_00000024 <= puStack_1c)) || (iVar3 != 0)) goto LAB_0c65f8ce;
      }
      if (*(char *)(iVar1 + 5) != '\x7f') {
        if ((cRam201278d8 == '\0') && (*(char *)(iVar1 + 5) == '@')) {
          cRam201278d8 = '\x01';
        }
LAB_0c65f872:
        uVar5 = uStack_20 + 5;
        uStack_1e = 0x102;
        uStack_20 = (ushort)uVar5;
        iVar3 = FUN_0c65f4e0(&bRam200e096c,uVar5 & 0xffff,iVar1,&uStack_1e,puVar2,param_1);
        goto LAB_0c65f894;
      }
      if ((*(char *)(iVar1 + 6) != '!') || (cRam201278d8 != '\x01')) goto LAB_0c65f872;
      cRam201278d8 = '\0';
      bRam200e096c = 8;
      puStack_1c = puStack_1c + -(uint)uStack_20;
      FUN_0c65f4e0(&bRam200e096c,0,iVar1,&uStack_1e,puVar2,param_1);
      bRam200e096c = 0;
      uStack_1e = 0x1e8;
      FUN_0c656108(iVar7,in_stack_00000038,in_stack_00000034);
      iVar4 = FUN_0c65f4e0(&bRam200e096c,in_stack_00000034 + 5,iVar1,&uStack_1e,puVar2,param_1);
      if (iVar4 != 0) goto LAB_0c65fba6;
    } while (puStack_1c < in_stack_00000024);
  }
  else {
    do {
      while( true ) {
        uStack_1e = 0;
        bRam20127768 = bRam200e096c;
        uStack_20 = 0x1e8;
        iVar3 = FUN_0c65ae5c(param_4,in_stack_00000024,&puStack_1c,iVar7,&uStack_20,&uStack_22);
        if (iVar3 == 0) break;
        if ((cRam201278d8 == '\0') && (*(char *)(iVar1 + 5) == '@')) {
          cRam201278d8 = '\x01';
        }
        if (iVar3 == 3) {
          *puVar2 = 0x8769;
          uStack_1e = 2;
        }
LAB_0c65f734:
        iVar4 = FUN_0c65af5c(in_stack_00000028 & 0xffff,in_stack_0000002c,in_stack_00000030,
                             uStack_1e,puVar2,bRam20127768);
        if ((((iVar4 != 0) || (iVar4 = iVar3, 7 < bRam200e096c)) ||
            (in_stack_00000024 <= puStack_1c)) || (iVar3 != 0)) goto LAB_0c65f8ce;
      }
      if (*(char *)(iVar1 + 5) != '\x7f') {
        if ((cRam201278d8 == '\0') && (*(char *)(iVar1 + 5) == '@')) {
          cRam201278d8 = '\x01';
        }
LAB_0c65f712:
        uVar5 = uStack_20 + 5;
        uStack_1e = 0x102;
        uStack_20 = (ushort)uVar5;
        iVar3 = FUN_0c65f4e0(&bRam200e096c,uVar5 & 0xffff,iVar1,&uStack_1e,puVar2,param_1);
        goto LAB_0c65f734;
      }
      if ((*(char *)(iVar1 + 6) != '!') || (cRam201278d8 != '\x01')) goto LAB_0c65f712;
      cRam201278d8 = '\0';
      bRam200e096c = 8;
      puStack_1c = puStack_1c + -(uint)uStack_20;
      FUN_0c65f4e0(&bRam200e096c,0,iVar1,&uStack_1e,puVar2,param_1);
      bRam200e096c = 0;
      uStack_1e = 0x1e8;
      FUN_0c656108(iVar7,in_stack_00000038,in_stack_00000034);
      iVar4 = FUN_0c65f4e0(&bRam200e096c,in_stack_00000034 + 5,iVar1,&uStack_1e,puVar2,param_1);
      if (iVar4 != 0) goto LAB_0c65fba6;
    } while (puStack_1c < in_stack_00000024);
  }
  puVar6 = puStack_1c + *param_3;
  *param_3 = (uint)puVar6;
joined_r0x0c65fa3e:
  if (param_2 == puVar6) {
    if (bRam200e096c < 8) {
      iVar4 = 0;
LAB_0c65fb7c:
      bRam200e096c = 8;
      FUN_0c65f4e0(&bRam200e096c,0,iVar1,&uStack_1e,puVar2,param_1);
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
  FUN_0c65af5c(in_stack_00000028 & 0xffff,in_stack_0000002c,in_stack_00000030,uStack_1e,puVar2,
               bRam200e096c);
LAB_0c65f8ce:
  puVar6 = puStack_1c + *param_3;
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
    uRam2012776a = uStack_1e;
    puRam2012776c = puVar2;
    goto LAB_0c65f902;
  }
  goto LAB_0c65fa46;
}


