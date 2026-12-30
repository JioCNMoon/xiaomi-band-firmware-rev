// FUN_0c104900 @ 0xc104900  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c104900(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint unaff_r4;
  uint *unaff_r6;
  uint unaff_r8;
  uint *unaff_r10;
  uint *puVar5;
  int iVar6;
  uint *puStack_d4;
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
    unaff_r6 = auStack_50;
    uVar2 = FUN_0c0ffa7c(param_1,unaff_r6,param_1 + 0x20,0xffffffff,0xffffffff,0,0,0);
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
    unaff_r4 = FUN_0c1035c4(param_1,unaff_r6,&puStack_98,1);
    if ((int)unaff_r4 < 0) {
      return unaff_r4;
    }
    uVar2 = *(uint *)(param_1 + 0x30);
    if ((unaff_r4 != 0) && ((uVar2 & 0x3ff) != 0)) {
      uVar2 = FUN_0c1039c0(param_1,0);
      if (uVar2 != 0) {
        return uVar2;
      }
      uVar2 = *(uint *)(param_1 + 0x30);
      unaff_r4 = 0;
    }
    uVar2 = uVar2 & 0xfffffdff;
    uVar1 = *(uint *)(param_1 + 0x3c) >> 0x14;
    *(uint *)(param_1 + 0x30) = uVar2;
    if ((uVar1 & 0x700) != 0) goto LAB_0c10491e;
LAB_0c1049e2:
    uVar2 = uVar2 & 0x3ff;
LAB_0c1049e6:
    if ((uVar2 != 0) && (uVar2 = FUN_0c1039c0(param_1,1), uVar2 != 0)) {
      return uVar2;
    }
LAB_0c1049f6:
    unaff_r4 = FUN_0c100340(param_1,&puStack_b8,&uStack_c8,0);
    if ((int)unaff_r4 < 0) {
      return unaff_r4;
    }
    unaff_r10 = (uint *)((unaff_r4 << 0xc) >> 0x16);
    if (unaff_r10 == (uint *)0x3ff) {
      return 0xffffffea;
    }
    unaff_r8 = FUN_0c100340(param_1,&puStack_98,&uStack_c4,&uStack_ca);
    puStack_d4 = (uint *)uStack_c4;
    puVar5 = unaff_r10;
    if ((int)unaff_r8 < 0) {
      if (unaff_r8 != 0xfffffffe) {
        return unaff_r8;
      }
      unaff_r6 = (uint *)(uint)uStack_ca;
      if (unaff_r6 == (uint *)0x3ff) {
        return 0xfffffffe;
      }
      uStack_78 = *(uint *)(param_1 + 0x28);
      if (puStack_b8 == puStack_98) {
        uVar2 = func_0x0c4c85b0(uStack_c4);
        if (*(uint *)(param_1 + 0x6c) < uVar2) {
          return 0xffffffdc;
        }
        goto LAB_0c104c82;
      }
      if (puStack_94 == puStack_b4) goto LAB_0c104d30;
      if (puStack_94 == puStack_b8) {
        iVar6 = 0;
      }
      else {
        iVar6 = (int)puStack_b4 - (int)puStack_98;
        if (iVar6 != 0) {
          iVar6 = 1;
        }
      }
      uVar2 = func_0x0c4c85b0(uStack_c4);
      if (*(uint *)(param_1 + 0x6c) < uVar2) {
        return 0xffffffdc;
      }
      uVar2 = (int)unaff_r6 << 10;
      if (iVar6 == 0) goto LAB_0c104c86;
      *(uint **)(param_1 + 0x34) = puStack_b8;
      *(uint **)(param_1 + 0x38) = puStack_b4;
      *(uint *)(param_1 + 0x30) =
           *(uint *)(param_1 + 0x30) & 0x800003ff | (int)unaff_r10 << 10 | 0x4ff00000;
      auStack_50[0] = 0;
      uVar3 = puStack_d4;
      puStack_d4 = unaff_r10;
    }
    else {
      if ((unaff_r8 << 0xc) >> 0x16 == 0x3ff) {
        return 0xffffffea;
      }
      uStack_78 = *(uint *)(param_1 + 0x28);
      if (puStack_b8 == puStack_98) {
LAB_0c104cf6:
        if (unaff_r4 >> 0x14 != unaff_r8 >> 0x14) {
          return 0xffffffeb;
        }
LAB_0c104d06:
        if (unaff_r10 == (uint *)(uint)uStack_ca) {
          return 0;
        }
        uVar2 = (int)(uint)uStack_ca << 10;
        if (unaff_r8 >> 0x14 == 2) {
          iVar6 = 0;
LAB_0c104df6:
          uVar1 = FUN_0c0ff6dc(param_1,&puStack_98,uVar2 | 0x20000008,auStack_50,8);
          if ((int)uVar1 < 0) {
            return uVar1;
          }
          uVar1 = FUN_0c0ffa7c(param_1,&uStack_70,auStack_50,0xffffffff,0xffffffff,0,0,0);
          if (uVar1 != 0) {
            return uVar1;
          }
          if ((uStack_5c & 0xff00ffff) != 0) {
            return 0xffffffd9;
          }
          if (0x1fe < (*(uint *)(param_1 + 0x30) & 0x3ff)) goto LAB_0c104eb8;
          uVar4 = *(uint *)(param_1 + 0x30) + 1;
          uStack_74 = uStack_74 & 0xff000000;
          uVar1 = uVar4 & 0x3ff;
          if (uVar1 != 0) {
            uVar1 = 1;
          }
          *(uint **)(param_1 + 0x28) = &uStack_78;
          *(uint *)(param_1 + 0x30) = uVar4 & 0x7fffffff | uVar1 << 0x1f;
          if (iVar6 != 0) {
            *(uint *)(param_1 + 0x30) =
                 uVar4 & 0x3ff | uVar1 << 0x1f | (int)unaff_r10 << 10 | 0x4ff00000;
            *(uint **)(param_1 + 0x34) = puStack_b8;
            *(uint **)(param_1 + 0x38) = puStack_b4;
          }
        }
        else {
          iVar6 = 0;
        }
      }
      else {
        if (puStack_94 == puStack_b4) {
          if (unaff_r8 >> 0x14 != unaff_r4 >> 0x14) {
            return 0xffffffeb;
          }
          goto LAB_0c104d06;
        }
        if (puStack_94 == puStack_b8) goto LAB_0c104cf6;
        if (unaff_r4 >> 0x14 != unaff_r8 >> 0x14) {
          return 0xffffffeb;
        }
        if (puStack_98 == puStack_b4) goto LAB_0c104d06;
        if (unaff_r8 >> 0x14 == 2) {
          iVar6 = 1;
          uVar2 = (uint)uStack_ca << 10;
          goto LAB_0c104df6;
        }
        iVar6 = 1;
        *(uint **)(param_1 + 0x34) = puStack_b8;
        *(uint **)(param_1 + 0x38) = puStack_b4;
        uVar2 = (uint)uStack_ca << 10;
        *(uint *)(param_1 + 0x30) =
             *(uint *)(param_1 + 0x30) & 0x800003ff | (int)unaff_r10 << 10 | 0x4ff00000;
      }
      auStack_50[0] = uVar2 | 0x4ff00000;
      uVar3 = uStack_c4;
      puStack_d4 = unaff_r10;
    }
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x3c) >> 0x14;
    if ((uVar1 & 0x700) == 0) goto LAB_0c1049e2;
LAB_0c10491e:
    if ((uVar1 & 0x7ff) == 0x4ff) {
      uStack_74 = FUN_0c0ffa7c(param_1,auStack_50,param_1 + 0x40,0xffffffff,0xffffffff,0,0,0);
      if (uStack_74 != 0) {
        return uStack_74;
      }
      *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) & 0x800003ff;
      uStack_78 = ((uint)(*(int *)(param_1 + 0x3c) << 0xc) >> 0x16) << 10 | 0x4ff00000;
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
      uVar1 = FUN_0c1035c4(param_1,auStack_50,&uStack_78,1);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      uVar2 = *(uint *)(param_1 + 0x30) & 0x3ff;
      if (uVar1 == 0) goto LAB_0c1049e6;
      if (uVar2 != 0) {
        uVar2 = FUN_0c1039c0(param_1,0);
        if (uVar2 != 0) {
          return uVar2;
        }
        uVar2 = *(uint *)(param_1 + 0x30);
        goto LAB_0c1049e2;
      }
      goto LAB_0c1049f6;
    }
    uStack_78 = FUN_0c124180(0x2cb25a00,0x12f9,0);
LAB_0c104d30:
    puStack_d4 = (uint *)uStack_c4;
    uVar2 = func_0x0c4c85b0(uStack_c4);
    if (*(uint *)(param_1 + 0x6c) < uVar2) {
      return 0xffffffdc;
    }
LAB_0c104c82:
    uVar2 = (int)unaff_r6 << 10;
LAB_0c104c86:
    uVar3 = puStack_d4;
    if (unaff_r10 < unaff_r6) {
      iVar6 = 0;
      auStack_50[0] = 0;
      puVar5 = unaff_r10;
      puStack_d4 = unaff_r10;
    }
    else {
      iVar6 = 0;
      auStack_50[0] = 0;
      puVar5 = (uint *)((int)unaff_r10 + 1U & 0xffff);
      puStack_d4 = unaff_r10;
    }
  }
  auStack_50[2] = uVar2 | 0x40100000;
  auStack_50[1] = 0;
  uStack_44 = 0;
  uVar1 = func_0x0c4c85b0(uVar3);
  uStack_38 = (uint)puStack_d4 | uVar2 | 0x10100000;
  uStack_40 = unaff_r4 & 0xfff00000 | uVar1 | uVar2;
  ppuStack_34 = &puStack_b8;
  uStack_30 = 0;
  if (iVar6 == 0) {
    uStack_30 = (int)puVar5 << 10 | 0x4ff00000;
  }
  uStack_2c = 0;
  uStack_3c = uVar3;
  uVar2 = FUN_0c1035c4(param_1,&puStack_98,auStack_50,5);
  if ((-1 < (int)uVar2) &&
     (((uVar2 == 0 || ((*(uint *)(param_1 + 0x30) & 0x3ff) == 0)) ||
      (uVar2 = FUN_0c1039c0(param_1,0), uVar2 == 0)))) {
    if ((iVar6 != 0) && ((*(uint *)(param_1 + 0x30) >> 0x14 & 0x700) != 0)) {
      *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) & 0x800003ff;
      uStack_c0 = (int)puStack_d4 << 10 | 0x4ff00000;
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
      puStack_bc = (undefined1 *)0x0;
      uVar2 = FUN_0c1035c4(param_1,&puStack_b8,&uStack_c0,1);
      if (((int)uVar2 < 0) ||
         (((uVar2 != 0 && ((*(uint *)(param_1 + 0x30) & 0x3ff) != 0)) &&
          (uVar2 = FUN_0c1039c0(param_1,0), uVar2 != 0)))) goto LAB_0c104cf0;
    }
    *(uint *)(param_1 + 0x28) = uStack_78;
    if ((unaff_r8 != 0xfffffffe) && (unaff_r8 >> 0x14 == 2)) {
      if ((*(uint *)(param_1 + 0x30) & 0x3ff) == 0) {
        FUN_0c124180(0x2cb25a00,0x12b0);
LAB_0c104eb8:
        FUN_0c124180(0x2cb25a00,0x12b1);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar2 = *(uint *)(param_1 + 0x30) - 1;
      uVar1 = uVar2 & 0x3ff;
      if (uVar1 != 0) {
        uVar1 = 1;
      }
      *(uint *)(param_1 + 0x30) = uVar2 & 0x7fffffff | uVar1 << 0x1f;
      uVar2 = FUN_0c10027c(param_1,&uStack_70,&puStack_98);
      if (uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_0c0ff09c(param_1,&uStack_70,param_1 + 0x48);
      if (uVar2 != 0) {
        return uVar2;
      }
      uStack_c0 = (uStack_5c._3_1_ + 0x600) * 0x100000 | 0xffc08;
      puStack_bc = auStack_58;
      uVar2 = FUN_0c1035c4(param_1,&puStack_98,&uStack_c0,1);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      if (((uVar2 != 0) && ((*(uint *)(param_1 + 0x30) & 0x3ff) != 0)) &&
         (uVar2 = FUN_0c1039c0(param_1,0), uVar2 != 0)) {
        return uVar2;
      }
    }
    return 0;
  }
LAB_0c104cf0:
  *(uint *)(param_1 + 0x28) = uStack_78;
  return uVar2;
}


