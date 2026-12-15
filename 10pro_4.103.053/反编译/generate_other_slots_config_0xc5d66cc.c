// generate_other_slots_config @ 0xc5d66cc  (thumb)

void generate_other_slots_config(int param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 unaff_r4;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined2 **ppuStack_2c;
  undefined2 *puStack_28;
  undefined1 uStack_24;
  char cStack_23;
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined4 uStack_4;
  
  if (param_2 == 1) {
    if ((*(uint *)(param_1 + 4) & 0x3f) == 0) {
LAB_0c5d672a:
      if (*(char *)(param_1 + 300) != '\0') {
        ppuStack_2c = *(undefined2 ***)(param_1 + 0x128);
        *(undefined1 *)(param_1 + 300) = 0;
        uStack_30 = 0;
        FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(param_1 + 0x138));
      }
      *(undefined1 *)(param_1 + 300) = 0;
      *(undefined4 *)(param_1 + 0x128) = 0;
      if (*(char *)(param_1 + 0x134) != '\0') {
        ppuStack_2c = *(undefined2 ***)(param_1 + 0x130);
        *(undefined1 *)(param_1 + 0x134) = 0;
        uStack_30 = 1;
        FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(param_1 + 0x138));
      }
      iVar1 = *(int *)(param_1 + 0x9c);
      uVar3 = *(uint *)(param_1 + 0xa0);
      uVar4 = *(uint *)(param_1 + 0xa4);
      *(undefined1 *)(param_1 + 0x134) = 0;
      *(undefined4 *)(param_1 + 0x130) = 0;
      if (uVar3 == 0xffffffff) {
        while (uVar4 != 0) {
          uVar4 = uVar4 + 1;
          *(uint *)(param_1 + 0xa4) = uVar4;
        }
LAB_0c5d678c:
        iVar1 = *(int *)(param_1 + 0xb0);
        uVar3 = *(uint *)(param_1 + 0xb4);
        uVar4 = *(uint *)(param_1 + 0xb8);
        if (uVar3 != 0xffffffff) goto LAB_0c5d6798;
joined_r0x0c5d67da:
        while (uVar4 != 0) {
          uVar4 = uVar4 + 1;
          *(uint *)(param_1 + 0xb8) = uVar4;
        }
      }
      else {
        uVar8 = (uVar3 + 1) - iVar1;
        if (iVar1 != 0) {
          while ((uVar5 = uVar8, iVar1 + uVar4 <= uVar3 || (uVar5 = uVar4, uVar3 - uVar4 != -1))) {
            uVar4 = uVar5 + 1;
            *(uint *)(param_1 + 0xa4) = uVar4;
          }
          goto LAB_0c5d678c;
        }
        while (uVar3 < uVar4) {
          if (uVar4 == uVar3 + 1) goto LAB_0c5d678c;
          uVar4 = uVar4 + 1;
          *(uint *)(param_1 + 0xa4) = uVar4;
        }
        iVar1 = *(int *)(param_1 + 0xb0);
        uVar3 = *(uint *)(param_1 + 0xb4);
        uVar4 = *(uint *)(param_1 + 0xb8);
        *(uint *)(param_1 + 0xa4) = uVar8;
        if (uVar3 == 0xffffffff) goto joined_r0x0c5d67da;
LAB_0c5d6798:
        uVar8 = (uVar3 + 1) - iVar1;
        if (iVar1 == 0) {
          while (uVar3 < uVar4) {
            if (uVar4 == uVar3 + 1) goto LAB_0c5d67e6;
            uVar4 = uVar4 + 1;
            *(uint *)(param_1 + 0xb8) = uVar4;
          }
          *(uint *)(param_1 + 0xb8) = uVar8;
        }
        else {
          while ((uVar5 = uVar8, iVar1 + uVar4 <= uVar3 || (uVar5 = uVar4, uVar3 - uVar4 != -1))) {
            uVar4 = uVar5 + 1;
            *(uint *)(param_1 + 0xb8) = uVar4;
          }
        }
      }
LAB_0c5d67e6:
      func_0x0c596e18(param_1 + 0xc0,0,0x38);
      func_0x0c596e18(param_1 + 0xf8,0,0x30);
      *(undefined4 *)(param_1 + 0x90) = 0;
      func_0x0c596e18(param_1 + 0x30,0,0x48);
      *(undefined4 *)(param_1 + 0x78) = 0;
      *(undefined4 *)(param_1 + 0x7c) = 0;
      *(undefined4 *)(param_1 + 0x80) = 0;
      *(undefined4 *)(param_1 + 0x28) = 0;
      if (*(uint *)(param_1 + 0x88) == 0) {
        FUN_0ca4ef40(3,0,0x2cc3cfa8,0x2cc3ccc8);
      }
      else {
        if (param_2 == 0) {
          cStack_23 = '\x01';
        }
        else {
          cStack_23 = (2 < param_2 - 3) << 1;
        }
        uStack_1a = 0;
        uStack_22 = 0;
        uStack_20 = 0;
        uStack_1e = 0;
        uStack_1c = 0;
        puStack_28 = (undefined2 *)0x19;
        uStack_24 = 4;
        uStack_30 = *(uint *)(param_1 + 0x88);
        ppuStack_2c = &puStack_28;
        FUN_0ca4ef40(6,0,0x2cc3cf94,0x2cc3ccc8);
        FUN_0cb1118c(*(undefined4 *)(param_1 + 0x88),&puStack_28);
      }
      goto LAB_0c5d689a;
    }
    ppuStack_2c = (undefined2 **)(*(uint *)(param_1 + 4) | 2);
    *(undefined2 ***)(param_1 + 4) = ppuStack_2c;
  }
  else {
    ppuStack_2c = (undefined2 **)(uint)uRam201041ae;
    *(ushort *)(param_1 + 0x84) = uRam201041ae;
    uStack_30 = param_2;
    FUN_0ca4ef40(6,0,0x2cc3cf7c,0x2cc3ccc8);
    if ((*(uint *)(param_1 + 4) & 0x3f) == 0) goto LAB_0c5d672a;
LAB_0c5d689a:
    if (5 < param_2) {
      uVar7 = 0xc5d693b;
      FUN_0ca47fd4();
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0xc) + 8);
      uStack_44 = *(undefined4 *)(iVar1 + 0x18);
      iVar1 = *(int *)(iVar1 + 0x20);
      uStack_3c = *(undefined4 *)(iVar1 + 8);
      iVar1 = *(int *)(iVar1 + 0xc);
      uStack_40 = *(undefined4 *)(iVar1 + 4);
      uStack_38 = *(undefined4 *)(iVar1 + 8);
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_34 = uVar7;
      FUN_0ca46938(&uStack_60,0x17,0x2ccf7e8c,0x2cbe4b04);
      iVar1 = FUN_0ca46938((int)&uStack_5c + 1,0x11,0x2cc3a310,uRam0000006c);
      iVar6 = (int)&uStack_5c + 1;
      FUN_0ca46938(iVar1 + iVar6,0x11 - iVar1,0x2cc3a310,uRam0000009c);
      FUN_0ca4ef40(4,0,0x2cbc301c,uRam000000b8,&uStack_60);
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      FUN_0ca46938(&uStack_60,0x17,0x2ccf7e8c,0x2cc3a318);
      iVar1 = FUN_0ca46938(iVar6,0x11,0x2cc3a310,uRam00000070);
      FUN_0ca46938(iVar6 + iVar1,0x11 - iVar1,0x2cc3a310,uRam000000a0);
      FUN_0ca4ef40(4,0,0x2cbc301c,uRam000000b8,&uStack_60);
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      FUN_0ca46938(&uStack_60,0x17,0x2ccf7e8c,0x2cc3a320);
      iVar1 = FUN_0ca46938((int)&uStack_5c + 2,0x10,0x2cc3a310,uRam00000074);
      FUN_0ca46938((int)&uStack_5c + iVar1 + 2,0x10 - iVar1,0x2cc3a310,uRam000000a4);
      FUN_0ca4ef40(4,0,0x2cbc301c,uRam000000b8,&uStack_60);
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      FUN_0ca46938(&uStack_60,0x17,0x2ccf7e8c,0x2cc7963c);
      if (uRam00000020 < (uint)(iRam00000024 + iRam0000001c)) {
        iVar1 = (uRam00000020 + 1) - iRam00000024;
      }
      else if (uRam00000020 == 0xffffffff) {
        iVar1 = -iRam00000024;
      }
      else {
        iRam00000024 = (uRam00000020 + 1) - iRam0000001c;
        iVar1 = iRam0000001c;
      }
      iVar1 = FUN_0ca46938((int)&uStack_5c + 2,0x10,0x2cc3a310,iVar1);
      if (uRam00000034 < (uint)(iRam00000038 + iRam00000030)) {
        iVar6 = (uRam00000034 + 1) - iRam00000038;
      }
      else if (uRam00000034 == 0xffffffff) {
        iVar6 = -iRam00000038;
      }
      else {
        iRam00000038 = (uRam00000034 + 1) - iRam00000030;
        iVar6 = iRam00000030;
      }
      FUN_0ca46938((int)&uStack_5c + iVar1 + 2,0x10 - iVar1,0x2cc3a310,iVar6);
      FUN_0ca4ef40(4,0,0x2cbc301c,uRam000000b8,&uStack_60);
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      FUN_0ca46938(&uStack_60,0x17,0x2ccf7e8c,0x2cbee3c4);
      FUN_0ca46938((int)&uStack_5c + 2,0x10,0x2cd1f2d8,bRam00000069 ^ 1);
      FUN_0ca46938(&uStack_58,0xe,0x2cd1f2d8,bRam00000099 ^ 1);
      FUN_0ca4ef40(4,0,0x2cbc301c,uRam000000b8,&uStack_60);
      FUN_0ca4ef40(4,0,0x2cc3a328,uRam000000b8,uRam00000010);
      return;
    }
    ppuStack_2c = (undefined2 **)(1 << (param_2 & 0xff) | *(uint *)(param_1 + 4));
    *(undefined2 ***)(param_1 + 4) = ppuStack_2c;
    if (param_2 == 0) {
      uVar7 = 1;
      goto LAB_0c5d66ec;
    }
    if (param_2 - 3 < 3) {
      uVar7 = 0;
      goto LAB_0c5d66ec;
    }
  }
  uVar7 = 2;
LAB_0c5d66ec:
  uStack_30 = uVar7;
  FUN_0ca4ef40(6,0,0x2cc3cfb8,0x2cc3ccc8);
  if (*(int *)(param_1 + 0x88) == 0) {
    FUN_0ca4ef40(3,0,0x2cc3cfd4,0x2cc3ccc8);
  }
  else {
    FUN_0cb114e8(*(int *)(param_1 + 0x88),uVar7);
  }
  if ((*(char *)(param_1 + 0x21) != '\0') && (*(char *)(param_1 + 0x20) == '\0')) {
    *(undefined1 *)(param_1 + 0x23) = 1;
    uStack_4 = 0x2cc3ccc8;
    uStack_1c = (undefined2)unaff_r4;
    uStack_1a = (undefined2)((uint)unaff_r4 >> 0x10);
    iVar1 = FUN_0ca4efc4();
    if (iVar1 != 0) {
      uStack_24 = SUB41(&uStack_4,0);
      cStack_23 = (char)((uint)&uStack_4 >> 8);
      uStack_22 = (undefined2)((uint)&uStack_4 >> 0x10);
      FUN_0c9fbb04(6,0,0x2cc3cfe8,&uStack_24);
    }
    return;
  }
  ppuStack_2c = (undefined2 **)0x1;
  puStack_28 = (undefined2 *)0x0;
  uStack_30 = 0x2cdbf21c;
  *(undefined1 *)(param_1 + 0x23) = 2;
  iVar1 = FUN_0c54f14c(*(undefined4 *)(param_1 + 0x10),0x2cd93e0c,0x19,400000);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    uStack_30 = *puVar2;
    FUN_0ca4ef40(3,0,0x2cc3cf08,0x2cc3ccc8);
  }
  puStack_28 = &uStack_1c;
  uStack_30 = 0x2cdbf218;
  ppuStack_2c = (undefined2 **)0x1;
  uStack_1c = 0;
  uStack_1a = 0;
  iVar1 = FUN_0c54f14c(*(undefined4 *)(param_1 + 0x10),uRam2cdbc564,0x19,400000);
  if (-1 < iVar1) {
    if (*(char *)(param_1 + 0x142) == '\0') {
      *(undefined1 *)(param_1 + 0x142) = 1;
      if (1 < (ushort)(*(short *)(param_1 + 0x140) - 9U)) {
        return;
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc3cf38,0x2cc3ccc8);
      if (1 < (ushort)(*(short *)(param_1 + 0x140) - 9U)) {
        return;
      }
      if (*(char *)(param_1 + 0x142) == '\0') {
        FUN_0ca4ef40(3,0,0x2cc3ce6c,0x2cc3ccc8);
        return;
      }
    }
    if (*(char *)(param_1 + 0x144) == '\0') {
      *(undefined1 *)(param_1 + 0x144) = 1;
    }
    return;
  }
  puVar2 = (undefined4 *)FUN_0ca40254();
  uStack_30 = *puVar2;
  FUN_0ca4ef40(3,0,0x2cc3cf20,0x2cc3ccc8);
  return;
}


