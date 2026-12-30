// FUN_0c380830 @ 0xc380830  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4408ae) */

void FUN_0c380830(int *param_1,undefined1 *param_2)

{
  char cVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined1 *extraout_r1;
  undefined1 uVar7;
  code *pcVar8;
  undefined4 in_cr2;
  undefined4 uStack_24;
  
  *(undefined1 *)(param_1 + 0x48) = 9;
  *(undefined1 *)(param_1 + 0x18) = 1;
  func_0x0c4c8db0(param_1 + 0x1a,param_2 + 8,0xb8);
  uVar7 = 0xc0;
  *(undefined1 *)((int)param_1 + 0x6b) = 0;
  func_0x0c4c8db0(param_1 + 0xda,param_2);
  cVar1 = param_2[10];
  if (cVar1 == '\x01') {
    if (bRam200cc582 == 2) {
      FUN_0c130d20(6,0x2cb74d6c,0x2cb71b50,0x2cb7480c);
      sRam2010a790 = *(short *)(param_2 + 8);
      *(undefined1 *)(param_1 + 0x16) = 1;
      return;
    }
    iVar4 = param_1[8];
    if (iVar4 != 0) {
LAB_0c3808d2:
      switch(cVar1) {
      case '\t':
        goto FUN_0c440f02;
      case '\n':
        goto FUN_0c440ef6;
      case '\v':
      case '\f':
      case '\r':
      case '\x0e':
      case '\x0f':
      case '\x10':
      case '\x11':
      case '\x12':
      case '\x13':
      case '\x14':
      case '\x15':
      case '\x16':
      case '\x17':
      case '\x18':
      case '\x1a':
      case '\x1b':
      case '\x1c':
      case '\x1d':
      case '\x1e':
        *extraout_r1 = uVar7;
        *param_2 = 2;
        LOG10E(0xd);
        FUN_0c2239dc(0x2010fd00);
        if (iRam2010fcf8 != 0) {
          func_0x0c4c7ba8();
        }
        SeApi_Set_DefaulCard_lower_layer(0x2cb7416c);
        return;
      case '\x19':
        FUN_0c130d20(4,0x2cb96088,0x2cb7416c,0x2cd1ead4,cRam2010fd9c);
        FUN_0c2239dc(0x2010fd00);
        if (iRam2010fcf8 != 0) {
          func_0x0c4c7ba8();
        }
        SeApi_Set_DefaulCard_lower_layer(0x2cb7416c);
        uRam2010fd9d = 0;
        uVar5 = FUN_0c4402b8();
        FUN_0c43eb10(uVar5,8);
        if (cRam2010fd9c == '\x01') {
          FUN_0c4033fc(0x260000);
          puVar6 = (undefined4 *)FUN_0c1349c4(uVar5);
          iVar4 = func_0x0c4c8fb0(uRam2010fd90);
          if (iVar4 != 0) {
            func_0x0c4c8d60(uRam2010fd90,0x2cb2a444,puVar6[2],puVar6[1],*puVar6);
          }
        }
        FUN_0c43f304(uVar5);
        return;
      case '\x1f':
        FUN_0c9a7cdc(&UNK_0c440887);
        FUN_0c9a7cdc(*(undefined4 *)(*param_1 + 0x10));
        uRam200d0404 = 2;
        uRam2010fda8 = *(undefined4 *)(*param_1 + 0x10);
        return;
      default:
        return;
      }
    }
LAB_0c380c2e:
    FUN_0c130d20(3,0x2cb74e1c,0x2cb71b50,0x2cb7480c);
    return;
  }
  if (cVar1 == '\x03') {
    if (bRam200cc582 == 2) {
      *(undefined1 *)(param_1 + 0x17) = 0;
      param_1[0xd6] = 0x7fc00000;
      param_1[0xd7] = 0x7fc00000;
      *(undefined1 *)(param_1 + 0xd8) = 10;
      sRam2010a790 = *(short *)(param_2 + 8);
      uRam200cc581 = 0;
      FUN_0c130d20(6,0x2cb74d80,0x2cb71b50,0x2cb7480c);
      if (param_1[8] != 0) {
        FUN_0c130d20(6,0x2cb74da0,0x2cb71b50,0x2cb7480c);
        FUN_0c3807a8(param_1);
      }
      iVar4 = Write_Class_of_Device(param_2);
      param_1[8] = iVar4;
      uStack_24 = 0;
      iVar4 = FUN_0c22965c(0x2cd11304,0,&uStack_24,1);
      param_1[10] = iVar4;
      FUN_0c130d20(7,0x2cb74db8,0x2cb71b50,0x2cb7480c);
      if ((char)param_1[0x16] == '\0') {
        *(undefined1 *)(param_1 + 0x16) = 1;
      }
      FUN_0c3902f0(param_1[8]);
      iVar4 = (**(code **)(*(int *)param_1[8] + 8))((int *)param_1[8],param_2);
      if (iVar4 != 0) {
        store_demo(param_1,0x2cd1138c,0,0);
        store_demo(param_1,0x2cd11394,0,0);
        store_demo(param_1,0x2cd11394,0,0);
        if (*(char *)(*(int *)(param_1[8] + 0x118) + 8) != '\0') {
          if ((sRam2010a790 == 0xd0) && (*(char *)((int)param_1 + 0x5a) == '\0')) {
            store_demo(param_1,0x2cd464cc,0);
            *(undefined1 *)((int)param_1 + 0x5a) = 1;
          }
          else {
            store_demo(param_1,0x2cd464cc,0);
          }
          store_demo(param_1,0x2cd113ac,0);
        }
        if (*(short *)(param_2 + 8) == 0xd0) {
          store_demo(param_1,0x2cd1130c,0);
        }
      }
      FUN_0c130d20(6,0x2cb74ddc,0x2cb71b50,0x2cb7480c);
      if (param_2[0x68] != '\0') {
        L2CAP_DATACFM(param_1,param_2[0x6a]);
      }
      *(undefined1 *)(param_1 + 0x186) = 0;
      bRam200cc582 = 0;
      if (*(short *)(param_2 + 8) == 0x11) {
        *(undefined2 *)(param_1 + 0x1a) = *(undefined2 *)(param_2 + 0x8c);
      }
      goto LAB_0c380946;
    }
    if (param_1[8] != 0) {
      return;
    }
    goto LAB_0c380c2e;
  }
  switch(cVar1) {
  case '\v':
    L2CAP_DATACFM(param_1,param_2[0x19]);
    break;
  case '\f':
    FUN_0c130d20(6,0x2cb74e08,0x2cb71b50,0x2cb7480c);
    uVar3 = uRam2cd11308;
    *(undefined1 *)(param_1 + 0xc) = param_2[0x19];
    FUN_0c2297a0(param_1[10],param_1 + 0x18,uVar3);
    return;
  case '\r':
    FUN_0c130d20(6,0x2cb74df0,0x2cb71b50,0x2cb7480c);
    FUN_0c37ff1c(param_1,param_2[0x19]);
    break;
  default:
    iVar4 = param_1[8];
    if (iVar4 == 0) goto LAB_0c380c2e;
    if (cVar1 == '\x04') {
      if (bRam200cc582 != 0) {
        if (bRam200cc582 != 1) {
          return;
        }
        FUN_0c130d20(6,0x2cb74e48,0x2cb71b50,0x2cb7480c);
        func_0x0c4c8db0(param_1 + 0x10c,param_2,0xc0);
        store_demo(param_1,0x2cd1138c,0,0);
        bRam200cc582 = 0;
        FUN_0c2297a0(param_1[10],param_1 + 0x18,uRam2cd11308);
        return;
      }
      FUN_0c130d20(6,0x2cb74e34,0x2cb71b50,0x2cb7480c);
      func_0x0c4c8db0(param_1 + 0x10c,param_2,0xc0);
    }
    else if (cVar1 == '\a') {
      FUN_0c130d20(6,0x2cb74e60,0x2cb71b50,0x2cb7480c);
      *(undefined1 *)(param_1 + 0x17) = 1;
      func_0x0c4c8db0(param_1 + 0x10c,param_2,0xc0);
      *(undefined1 *)(param_1 + 0x186) = 1;
      store_demo(param_1,0x2cd11394,0,0);
      store_demo(param_1,0x2cd11394,0,0);
    }
    else {
      if (cVar1 == '\b') {
        FUN_0c130d20(6,0x2cb74e74,0x2cb71b50,0x2cb7480c);
        *(undefined1 *)(param_1 + 0x17) = 0;
        pcVar8 = *(code **)(*(int *)param_1[8] + 0x14);
        if ((pcVar8 == (code *)&UNK_0c43ee71) ||
           (iVar4 = (*pcVar8)((int *)param_1[8],param_2), iVar4 != 0)) {
          store_demo(param_1,0x2cd1138c,0,0);
          store_demo(param_1,0x2cd11394,0,0);
          store_demo(param_1,0x2cd11394,0,0);
          if (*(char *)(*(int *)(param_1[8] + 0x118) + 8) != '\0') {
            store_demo(param_1,0x2cd464cc,0,0);
            store_demo(param_1,0x2cd113ac,0,0);
          }
        }
        bRam200cc582 = 0;
        FUN_0c2297a0(param_1[10],param_1 + 0x18,uRam2cd11308);
        return;
      }
      if (cVar1 == '\x05') {
        if (bRam200cc582 != 0) {
          return;
        }
        FUN_0c130d20(6,0x2cb74e88,0x2cb71b50,0x2cb7480c);
        func_0x0c4c8db0(param_1 + 0x10c,param_2,0xc0);
        bRam200cc582 = 1;
        FUN_0c2297a0(param_1[10],param_1 + 0x18,uRam2cd11308);
        if (param_1[4] != 0) {
          hh_mode_state(param_1);
          param_1[4] = 0;
        }
        iVar4 = FUN_0c360f10(param_1,1,1200000,0);
        param_1[4] = iVar4;
        return;
      }
      if (cVar1 == '\x06') {
        if (bRam200cc582 != 1) {
          return;
        }
        FUN_0c130d20(6,0x2cb74e9c,0x2cb71b50,0x2cb7480c);
        store_demo(param_1,0x2cd1138c,0,0);
        func_0x0c4c8db0(param_1 + 0x10c,param_2,0xc0);
        bRam200cc582 = 0;
        FUN_0c2297a0(param_1[10],param_1 + 0x18,uRam2cd11308);
        if (param_1[4] == 0) {
          return;
        }
        hh_mode_state(param_1);
        param_1[4] = 0;
        return;
      }
      if (cVar1 == '\x1d') {
        if (-1 < param_1[10]) {
          FUN_0c2297a0(param_1[10],param_1 + 0x18,uRam2cd11308);
          return;
        }
        FUN_0c130d20(3,0x2cb74eb0,0x2cb71b50,0x2cb7480c);
        return;
      }
      if (cVar1 != '\x02') goto LAB_0c3808d2;
      if (1 < bRam200cc582) {
        return;
      }
      FUN_0c130d20(6,0x2cb74ed4,0x2cb71b50,0x2cb7480c);
      if (*(char *)((int)param_1 + 0x59) != '\0') {
        demostrate(param_1,0x2cd113d4,0);
        *(undefined1 *)((int)param_1 + 0x59) = 0;
      }
      if (sRam2010a790 != 0xd0) {
        sRam2010a790 = 0;
      }
      *(undefined1 *)((int)param_1 + 0x5d) = param_2[0x1e];
      func_0x0c4c8db0(param_1 + 0x10c,param_2,0xc0);
      bVar2 = bRam200cc582;
      *(undefined1 *)(param_1 + 0x186) = 1;
      if (bVar2 == 1) {
        store_demo(param_1,0x2cd1138c,0);
      }
      bRam200cc582 = 2;
      uRam200cc581 = 5;
      *(undefined1 *)(param_1 + 0x22) = 0;
      if ((char)param_1[0x17] != '\0') {
        *(undefined1 *)((int)param_1 + 0x6a) = 0x1a;
        if (-1 < param_1[10]) {
          FUN_0c2297a0(param_1[10],param_1 + 0x18,uRam2cd11308);
        }
        FUN_0c380310(param_1);
        return;
      }
      store_demo(param_1,0x2cd11394,0,0);
      store_demo(param_1,0x2cd11394,0,0);
    }
    break;
  case '\x15':
    store_demo(param_1,0x2cd1136c,0);
    break;
  case '\x16':
    FUN_0c360e74(param_1,0x2cd1136c,0,1);
    break;
  case '\x1b':
    if ((*(char *)((int)param_1 + 0x59) == '\0') &&
       (iVar4 = store_demo(param_1,0x2cd113d4,0), iVar4 != 0)) {
      *(undefined1 *)((int)param_1 + 0x59) = 1;
    }
    goto LAB_0c380946;
  case '\x1c':
    if (*(char *)((int)param_1 + 0x59) != '\0') {
      demostrate(param_1,0x2cd113d4,0);
      *(undefined1 *)((int)param_1 + 0x59) = 0;
    }
LAB_0c380946:
    FUN_0c2297a0(param_1[10],param_1 + 0x18,uRam2cd11308);
    return;
  }
  FUN_0c2297a0(param_1[10],param_1 + 0x18,uRam2cd11308);
  return;
FUN_0c440ef6:
  coprocessor_store(0,in_cr2,0x40);
  iVar4 = 0xd;
FUN_0c440f02:
  iVar4 = func_0x0c4c8210(iVar4);
  if (iVar4 != 9) {
    return;
  }
  FUN_0c440e50();
  return;
}


