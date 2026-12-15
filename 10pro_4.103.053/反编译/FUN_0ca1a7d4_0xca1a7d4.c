// FUN_0ca1a7d4 @ 0xca1a7d4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0ca1a7d4(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *unaff_r5;
  undefined4 uStack_7c;
  uint auStack_78 [3];
  uint *puStack_6c;
  uint uStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_48;
  undefined2 uStack_44;
  undefined1 uStack_42;
  undefined1 auStack_40 [20];
  undefined4 uStack_2c;
  undefined1 auStack_28 [12];
  
  uVar3 = *(uint *)(param_1 + 0x30);
  uStack_7c = param_2;
  if ((int)(uVar3 << 0x16) < 0) {
    uVar3 = FUN_0ca15c74(param_1,&uStack_48,param_1 + 0x20,0xffffffff,0xffffffff,0,0,0);
    if (uVar3 != 0) {
      return uVar3;
    }
    uStack_68 = 0x20001;
    uStack_64 = *(uint *)(*(int *)(param_1 + 0x68) + 0x1c);
    uStack_5c = *(undefined4 *)(param_1 + 0x6c);
    uStack_60 = *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x20);
    uStack_58 = *(undefined4 *)(param_1 + 0x70);
    uStack_54 = *(undefined4 *)(param_1 + 0x74);
    auStack_78[2] = 0x20100018;
    unaff_r5 = &uStack_68;
    puStack_6c = unaff_r5;
    uVar2 = FUN_0ca19764(param_1,&uStack_48,auStack_78 + 2,1);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    uVar3 = *(uint *)(param_1 + 0x30);
    if ((uVar2 != 0) && ((uVar3 & 0x3ff) != 0)) {
      uVar3 = FUN_0ca19b60(param_1,0);
      if (uVar3 != 0) {
        return uVar3;
      }
      uVar3 = *(uint *)(param_1 + 0x30);
    }
    uVar3 = uVar3 & 0xfffffdff;
    uVar2 = *(uint *)(param_1 + 0x3c) >> 0x14;
    *(uint *)(param_1 + 0x30) = uVar3;
    if ((uVar2 & 0x700) != 0) goto LAB_0ca1a7f0;
LAB_0ca1a8a6:
    uVar3 = uVar3 & 0x3ff;
LAB_0ca1a8aa:
    if ((uVar3 != 0) && (uVar3 = FUN_0ca19b60(param_1,1), uVar3 != 0)) {
      return uVar3;
    }
LAB_0ca1a8bc:
    unaff_r5 = &uStack_68;
    uVar3 = FUN_0ca1648c(param_1,unaff_r5,&uStack_7c,0);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar2 = (uVar3 << 0xc) >> 0x16;
    if (uVar2 == 0x3ff) {
      return 0xffffffea;
    }
    uStack_48 = *(undefined4 *)(param_1 + 0x28);
    uVar2 = uVar2 << 10;
    if (uVar3 >> 0x14 == 2) {
      uVar1 = FUN_0ca158d0(param_1,unaff_r5,uVar2 | 0x20000008,auStack_78 + 2,8);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      uVar1 = FUN_0ca15c74(param_1,auStack_40,auStack_78 + 2,0xffffffff,0xffffffff,0,0,0);
      if (uVar1 != 0) {
        return uVar1;
      }
      if ((uStack_2c & 0xff00ffff) != 0) {
        return 0xffffffd9;
      }
      if (0x1fe < (*(uint *)(param_1 + 0x30) & 0x3ff)) goto LAB_0ca1aabc;
      uVar4 = *(uint *)(param_1 + 0x30) + 1;
      uStack_42 = 0;
      uStack_44 = 0;
      uVar1 = uVar4 & 0x3ff;
      if (uVar1 != 0) {
        uVar1 = 1;
      }
      *(undefined4 **)(param_1 + 0x28) = &uStack_48;
      *(uint *)(param_1 + 0x30) = uVar4 & 0x7fffffff | uVar1 << 0x1f;
    }
    auStack_78[0] = uVar2 | 0x4ff00000;
    auStack_78[1] = 0;
    uVar2 = FUN_0ca19764(param_1,unaff_r5,auStack_78,1);
    if (((int)uVar2 < 0) ||
       (((uVar2 != 0 && ((*(uint *)(param_1 + 0x30) & 0x3ff) != 0)) &&
        (uVar2 = FUN_0ca19b60(param_1,0), uVar2 != 0)))) {
      *(undefined4 *)(param_1 + 0x28) = uStack_48;
      return uVar2;
    }
    *(undefined4 *)(param_1 + 0x28) = uStack_48;
    if (uVar3 >> 0x14 != 2) {
      return 0;
    }
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x3c) >> 0x14;
    if ((uVar2 & 0x700) == 0) goto LAB_0ca1a8a6;
LAB_0ca1a7f0:
    if ((uVar2 & 0x7ff) == 0x4ff) {
      uStack_64 = FUN_0ca15c74(param_1,&uStack_48,param_1 + 0x40,0xffffffff,0xffffffff,0,0,0);
      if (uStack_64 != 0) {
        return uStack_64;
      }
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) & 0x800003ff;
      uStack_68 = ((uint)(*(int *)(param_1 + 0x3c) << 0xc) >> 0x16) << 10 | 0x4ff00000;
      *(undefined4 *)(param_1 + 0x38) = 0;
      uVar2 = FUN_0ca19764(param_1,&uStack_48,&uStack_68,1);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      uVar3 = *(uint *)(param_1 + 0x30) & 0x3ff;
      if (uVar2 == 0) goto LAB_0ca1a8aa;
      if (uVar3 != 0) {
        uVar3 = FUN_0ca19b60(param_1,0);
        if (uVar3 != 0) {
          return uVar3;
        }
        uVar3 = *(uint *)(param_1 + 0x30);
        goto LAB_0ca1a8a6;
      }
      goto LAB_0ca1a8bc;
    }
    FUN_0ca3dfe4(0x2ccf87fc,0x12f9,0);
  }
  if ((*(uint *)(param_1 + 0x30) & 0x3ff) != 0) {
    uVar3 = *(uint *)(param_1 + 0x30) - 1;
    uVar2 = uVar3 & 0x3ff;
    if (uVar2 != 0) {
      uVar2 = 1;
    }
    *(uint *)(param_1 + 0x30) = uVar3 & 0x7fffffff | uVar2 << 0x1f;
    uVar3 = FUN_0ca163c4(param_1,auStack_40,unaff_r5);
    if (uVar3 != 0) {
      return uVar3;
    }
    uVar3 = FUN_0ca152a0(param_1,auStack_40,param_1 + 0x48);
    if (uVar3 != 0) {
      return uVar3;
    }
    auStack_78[2] = (uStack_2c._3_1_ + 0x600) * 0x100000 | 0xffc08;
    puStack_6c = (uint *)auStack_28;
    uVar3 = FUN_0ca19764(param_1,unaff_r5,auStack_78 + 2,1);
    if (-1 < (int)uVar3) {
      if (((uVar3 != 0) && ((*(uint *)(param_1 + 0x30) & 0x3ff) != 0)) &&
         (uVar3 = FUN_0ca19b60(param_1,0), uVar3 != 0)) {
        return uVar3;
      }
      return 0;
    }
    return uVar3;
  }
  FUN_0ca3dfe4(0x2ccf87fc,0x12b0);
LAB_0ca1aabc:
  FUN_0ca3dfe4(0x2ccf87fc,0x12b1);
  uRam00000010 = 0x10;
  uRame64b62e9 = (short)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


