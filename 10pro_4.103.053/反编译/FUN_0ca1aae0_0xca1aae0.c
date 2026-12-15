// FUN_0ca1aae0 @ 0xca1aae0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0ca1aae0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint unaff_r4;
  uint unaff_r8;
  uint unaff_r10;
  int iVar5;
  uint uStack_d4;
  ushort uStack_ca;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  uint uStack_c0;
  undefined1 *puStack_bc;
  uint *puStack_b8;
  uint *puStack_b4;
  uint *puStack_98;
  uint *puStack_94;
  uint uStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_5c;
  undefined1 auStack_58 [8];
  uint auStack_50 [3];
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  uint **ppuStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  uVar2 = *(uint *)(param_1 + 0x30);
  uStack_c8 = param_2;
  uStack_c4 = param_3;
  if ((int)(uVar2 << 0x16) < 0) {
    unaff_r8 = 0;
    uVar2 = FUN_0ca15c74(param_1,auStack_50,param_1 + 0x20,0xffffffff,0xffffffff,0,0,0);
    if (uVar2 != 0) {
      return uVar2;
    }
    uStack_78 = 0x20001;
    uStack_74 = *(uint *)(*(int *)(param_1 + 0x68) + 0x1c);
    uStack_6c = *(undefined4 *)(param_1 + 0x6c);
    uStack_70 = *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x20);
    uStack_68 = *(undefined4 *)(param_1 + 0x70);
    uStack_64 = *(undefined4 *)(param_1 + 0x74);
    puStack_94 = &uStack_78;
    puStack_98 = (uint *)0x20100018;
    unaff_r4 = FUN_0ca19764(param_1,auStack_50,&puStack_98,1);
    if ((int)unaff_r4 < 0) {
      return unaff_r4;
    }
    uVar2 = *(uint *)(param_1 + 0x30);
    if ((unaff_r4 != 0) && ((uVar2 & 0x3ff) != 0)) {
      uVar2 = FUN_0ca19b60(param_1,0);
      if (uVar2 != 0) {
        return uVar2;
      }
      uVar2 = *(uint *)(param_1 + 0x30);
      unaff_r4 = 0;
    }
    uVar2 = uVar2 & 0xfffffdff;
    uVar1 = *(uint *)(param_1 + 0x3c) >> 0x14;
    *(uint *)(param_1 + 0x30) = uVar2;
    if ((uVar1 & 0x700) != 0) goto LAB_0ca1aafe;
LAB_0ca1abc2:
    uVar2 = uVar2 & 0x3ff;
LAB_0ca1abc6:
    if ((uVar2 != 0) && (uVar2 = FUN_0ca19b60(param_1,1), uVar2 != 0)) {
      return uVar2;
    }
LAB_0ca1abd6:
    unaff_r4 = FUN_0ca1648c(param_1,&puStack_b8,&uStack_c8,0);
    if ((int)unaff_r4 < 0) {
      return unaff_r4;
    }
    unaff_r10 = (unaff_r4 << 0xc) >> 0x16;
    if (unaff_r10 == 0x3ff) {
      return 0xffffffea;
    }
    unaff_r8 = FUN_0ca1648c(param_1,&puStack_98,&uStack_c4,&uStack_ca);
    uVar4 = uStack_c4;
    uStack_d4 = unaff_r10;
    if ((int)unaff_r8 < 0) {
      if (unaff_r8 != 0xfffffffe) {
        return unaff_r8;
      }
      uVar2 = (uint)uStack_ca;
      if (uVar2 == 0x3ff) {
        return 0xfffffffe;
      }
      uVar1 = *(uint *)(param_1 + 0x28);
      uStack_78 = uVar1;
      if (puStack_b8 == puStack_98) {
        uVar1 = func_0x0cbbb1f8(uStack_c4);
        if (*(uint *)(param_1 + 0x6c) < uVar1) {
          return 0xffffffdc;
        }
        uVar1 = uVar2 << 10;
        goto LAB_0ca1ae24;
      }
      if (puStack_94 == puStack_b4) {
        uVar2 = func_0x0cbbb1f8(uStack_c4);
        if (*(uint *)(param_1 + 0x6c) < uVar2) {
          return 0xffffffdc;
        }
        uVar2 = (uint)uStack_ca;
        uVar1 = uVar2 << 10;
        goto LAB_0ca1ae24;
      }
      if (puStack_94 == puStack_b8) goto LAB_0ca1b08c;
      iVar5 = (int)puStack_b4 - (int)puStack_98;
      if (iVar5 == 0) goto LAB_0ca1acfe;
      iVar5 = 1;
      goto LAB_0ca1acfe;
    }
    if ((unaff_r8 << 0xc) >> 0x16 == 0x3ff) {
      return 0xffffffea;
    }
    uVar2 = *(uint *)(param_1 + 0x28);
    if (puStack_b8 == puStack_98) goto LAB_0ca1aeec;
    uStack_78 = uVar2;
    if ((puStack_b4 == puStack_94) || (puStack_94 == puStack_b8)) {
      uVar3 = unaff_r8 >> 0x14;
      if (uVar3 != unaff_r4 >> 0x14) {
        return 0xffffffeb;
      }
      goto LAB_0ca1ac40;
    }
    uVar3 = unaff_r8 >> 0x14;
    if (unaff_r4 >> 0x14 != unaff_r8 >> 0x14) {
      return 0xffffffeb;
    }
    uVar1 = (uint)uStack_ca;
    if (puStack_b4 == puStack_98) goto LAB_0ca1ac42;
    if (uVar3 != 2) {
      uVar1 = uVar1 << 10;
      *(uint **)(param_1 + 0x34) = puStack_b8;
      *(uint **)(param_1 + 0x38) = puStack_b4;
      iVar5 = 1;
      *(uint *)(param_1 + 0x30) =
           *(uint *)(param_1 + 0x30) & 0x800003ff | unaff_r10 << 10 | 0x4ff00000;
      goto LAB_0ca1ac5e;
    }
    iVar5 = 1;
    uVar1 = uVar1 << 10;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x3c) >> 0x14;
    if ((uVar1 & 0x700) == 0) goto LAB_0ca1abc2;
LAB_0ca1aafe:
    uVar2 = 0x4ff;
    if ((uVar1 & 0x7ff) == 0x4ff) {
      uStack_74 = FUN_0ca15c74(param_1,auStack_50,param_1 + 0x40,0xffffffff,0xffffffff,0,0,0);
      if (uStack_74 != 0) {
        return uStack_74;
      }
      *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) & 0x800003ff;
      uStack_78 = ((uint)(*(int *)(param_1 + 0x3c) << 0xc) >> 0x16) << 10 | 0x4ff00000;
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
      uVar1 = FUN_0ca19764(param_1,auStack_50,&uStack_78,1);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      uVar2 = *(uint *)(param_1 + 0x30) & 0x3ff;
      if (uVar1 == 0) goto LAB_0ca1abc6;
      if (uVar2 != 0) {
        uVar2 = FUN_0ca19b60(param_1,0);
        if (uVar2 != 0) {
          return uVar2;
        }
        uVar2 = *(uint *)(param_1 + 0x30);
        goto LAB_0ca1abc2;
      }
      goto LAB_0ca1abd6;
    }
    FUN_0ca3dfe4(0x2ccf87fc,0x12f9,0);
LAB_0ca1aeec:
    uVar3 = unaff_r8 >> 0x14;
    uStack_78 = uVar2;
    if (unaff_r4 >> 0x14 != unaff_r8 >> 0x14) {
      return 0xffffffeb;
    }
LAB_0ca1ac40:
    uVar1 = (uint)uStack_ca;
LAB_0ca1ac42:
    if (unaff_r10 == uVar1) {
      return 0;
    }
    uVar1 = uVar1 << 10;
    if (uVar3 != 2) {
      iVar5 = 0;
      uStack_d4 = unaff_r10;
      goto LAB_0ca1ac5e;
    }
    iVar5 = 0;
  }
  uVar2 = FUN_0ca158d0(param_1,&puStack_98,uVar1 | 0x20000008,auStack_50,8);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  uVar2 = FUN_0ca15c74(param_1,&uStack_70,auStack_50,0xffffffff,0xffffffff,0,0,0);
  if (uVar2 != 0) {
    return uVar2;
  }
  if ((uStack_5c & 0xff00ffff) != 0) {
    return 0xffffffd9;
  }
  if (0x1fe < (*(uint *)(param_1 + 0x30) & 0x3ff)) {
    FUN_0ca3dfe4(0x2ccf87fc,0x12b1);
    uRame8bd46fb = (short)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar3 = *(uint *)(param_1 + 0x30) + 1;
  uStack_74 = uStack_74 & 0xff000000;
  uVar2 = uVar3 & 0x3ff;
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(uint **)(param_1 + 0x28) = &uStack_78;
  *(uint *)(param_1 + 0x30) = uVar3 & 0x7fffffff | uVar2 << 0x1f;
  uStack_d4 = unaff_r10;
  if (iVar5 != 0) {
    *(uint *)(param_1 + 0x30) = uVar3 & 0x3ff | uVar2 << 0x1f | unaff_r10 << 10 | 0x4ff00000;
    *(uint **)(param_1 + 0x34) = puStack_b8;
    *(uint **)(param_1 + 0x38) = puStack_b4;
  }
LAB_0ca1ac5e:
  auStack_50[0] = uVar1 | 0x4ff00000;
  uVar4 = uStack_c4;
  unaff_r10 = uStack_d4;
  while( true ) {
    auStack_50[2] = uVar1 | 0x40100000;
    auStack_50[1] = 0;
    uStack_44 = 0;
    uVar2 = func_0x0cbbb1f8(uVar4);
    uStack_38 = uVar1 | uStack_d4 | 0x10100000;
    uStack_40 = unaff_r4 & 0xfff00000 | uVar2 | uVar1;
    ppuStack_34 = &puStack_b8;
    uStack_30 = 0;
    if (iVar5 == 0) {
      uStack_30 = unaff_r10 << 10 | 0x4ff00000;
    }
    uStack_2c = 0;
    uStack_3c = uVar4;
    unaff_r4 = FUN_0ca19764(param_1,&puStack_98,auStack_50,5);
    if (((int)unaff_r4 < 0) ||
       (((unaff_r4 != 0 && ((*(uint *)(param_1 + 0x30) & 0x3ff) != 0)) &&
        (unaff_r4 = FUN_0ca19b60(param_1,0), unaff_r4 != 0)))) break;
    if ((iVar5 != 0) && ((*(uint *)(param_1 + 0x30) >> 0x14 & 0x700) != 0)) {
      *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) & 0x800003ff;
      uStack_c0 = uStack_d4 << 10 | 0x4ff00000;
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
      puStack_bc = (undefined1 *)0x0;
      unaff_r4 = FUN_0ca19764(param_1,&puStack_b8,&uStack_c0,1);
      if (((int)unaff_r4 < 0) ||
         (((unaff_r4 != 0 && ((*(uint *)(param_1 + 0x30) & 0x3ff) != 0)) &&
          (unaff_r4 = FUN_0ca19b60(param_1,0), unaff_r4 != 0)))) break;
    }
    uVar1 = 0;
    *(uint *)(param_1 + 0x28) = uStack_78;
    if (unaff_r8 == 0xfffffffe) {
      return 0;
    }
    if (unaff_r8 >> 0x14 != 2) {
      return 0;
    }
    if ((*(uint *)(param_1 + 0x30) & 0x3ff) != 0) {
      uVar2 = *(uint *)(param_1 + 0x30) - 1;
      uVar1 = uVar2 & 0x3ff;
      if (uVar1 != 0) {
        uVar1 = 1;
      }
      *(uint *)(param_1 + 0x30) = uVar2 & 0x7fffffff | uVar1 << 0x1f;
      uVar2 = FUN_0ca163c4(param_1,&uStack_70,&puStack_98);
      if (uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_0ca152a0(param_1,&uStack_70,param_1 + 0x48);
      if (uVar2 != 0) {
        return uVar2;
      }
      uStack_c0 = (uStack_5c._3_1_ + 0x600) * 0x100000 | 0xffc08;
      puStack_bc = auStack_58;
      uVar2 = FUN_0ca19764(param_1,&puStack_98,&uStack_c0,1);
      if (-1 < (int)uVar2) {
        if (uVar2 == 0) {
          return 0;
        }
        if ((*(uint *)(param_1 + 0x30) & 0x3ff) == 0) {
          return 0;
        }
        uVar2 = FUN_0ca19b60(param_1,0);
        if (uVar2 == 0) {
          return 0;
        }
        return uVar2;
      }
      return uVar2;
    }
    FUN_0ca3dfe4(0x2ccf87fc,0x12b0);
    unaff_r8 = 2;
LAB_0ca1b08c:
    iVar5 = 0;
LAB_0ca1acfe:
    uVar4 = uStack_c4;
    uStack_78 = uVar1;
    uVar2 = func_0x0cbbb1f8(uStack_c4);
    if (*(uint *)(param_1 + 0x6c) < uVar2) {
      return 0xffffffdc;
    }
    uVar2 = (uint)uStack_ca;
    uVar1 = uVar2 << 10;
    uStack_d4 = unaff_r10;
    if (iVar5 == 0) {
LAB_0ca1ae24:
      if (uStack_d4 < uVar2) {
        iVar5 = 0;
        auStack_50[0] = 0;
        unaff_r10 = uStack_d4;
      }
      else {
        iVar5 = 0;
        auStack_50[0] = 0;
        unaff_r10 = uStack_d4 + 1 & 0xffff;
      }
    }
    else {
      *(uint *)(param_1 + 0x30) =
           *(uint *)(param_1 + 0x30) & 0x800003ff | unaff_r10 << 10 | 0x4ff00000;
      *(uint **)(param_1 + 0x34) = puStack_b8;
      *(uint **)(param_1 + 0x38) = puStack_b4;
      auStack_50[0] = 0;
    }
  }
  *(uint *)(param_1 + 0x28) = uStack_78;
  return unaff_r4;
}


