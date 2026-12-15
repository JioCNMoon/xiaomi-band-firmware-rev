// FUN_0ca19dd0 @ 0xca19dd0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

uint FUN_0ca19dd0(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *unaff_r5;
  bool bVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint *puStack_a0;
  uint *puStack_9c;
  uint uStack_98;
  uint **ppuStack_94;
  undefined4 uStack_90;
  uint **ppuStack_8c;
  uint uStack_88;
  undefined1 *puStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint *puStack_70;
  uint *puVar7;
  uint uStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  uint *puStack_50;
  uint *puStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  
  uVar3 = *(uint *)(param_1 + 0x30);
  if ((int)(uVar3 << 0x16) < 0) {
    unaff_r5 = (uint *)0x0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_60 = 0xffffffff;
    uStack_5c = 0;
    uVar3 = FUN_0ca15c74(param_1,auStack_30,param_1 + 0x20);
    if (uVar3 != 0) {
      return uVar3;
    }
    uStack_48 = 0x20001;
    uStack_44 = *(uint *)(*(int *)(param_1 + 0x68) + 0x1c);
    uStack_3c = *(undefined4 *)(param_1 + 0x6c);
    uStack_40 = *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x20);
    uStack_38 = *(undefined4 *)(param_1 + 0x70);
    uStack_34 = *(undefined4 *)(param_1 + 0x74);
    puStack_4c = &uStack_48;
    puStack_50 = (uint *)0x20100018;
    uVar1 = FUN_0ca19764(param_1,auStack_30,&puStack_50,1);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar3 = *(uint *)(param_1 + 0x30);
    if ((uVar1 != 0) && ((uVar3 & 0x3ff) != 0)) {
      uVar3 = FUN_0ca19b60(param_1,0);
      if (uVar3 != 0) {
        return uVar3;
      }
      uVar3 = *(uint *)(param_1 + 0x30);
    }
    uVar1 = *(uint *)(param_1 + 0x3c);
    uVar3 = uVar3 & 0xfffffdff;
    *(uint *)(param_1 + 0x30) = uVar3;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x3c);
  }
  if ((uVar1 >> 0x14 & 0x700) != 0) {
    if ((uVar1 >> 0x14 & 0x7ff) != 0x4ff) {
      uVar6 = 0xca19f09;
      iVar2 = FUN_0ca3dfe4(0x2ccf87fc,0x12f9,0);
      uRam46302342 = (undefined2)param_1;
      if (*(int *)(iVar2 + 0x30) << 0xc < 0) {
        return 0;
      }
      uStack_68 = 0x46302304;
      puVar5 = &uStack_90;
      uStack_74 = param_1;
      puStack_70 = unaff_r5;
      uStack_64 = uVar6;
      uVar3 = FUN_0ca17e4c(0x10,iVar2,iVar2);
      uVar1 = *(uint *)(iVar2 + 0x30);
      if (uVar3 == 0) {
        if ((((int)(uVar1 << 0xf) < 0) && (*(int *)(iVar2 + 8) != -1)) &&
           (*(int *)(iVar2 + 0xc) != -1)) {
          if ((int)(uVar1 << 0xb) < 0) {
            puVar5 = *(undefined4 **)(iVar2 + 0x4c);
            uVar1 = *(uint *)(iVar2 + 0x2c);
            uVar3 = 0x20100000;
          }
          else {
            uVar1 = 8;
            uStack_90 = *(undefined4 *)(iVar2 + 0x28);
            ppuStack_8c = *(uint ***)(iVar2 + 0x2c);
            uVar3 = 0x20200000;
          }
          uStack_80 = *(uint *)(*(int *)(iVar2 + 0x50) + 8) | (uint)*(ushort *)(iVar2 + 4) << 10 |
                      0x10200000;
          uStack_7c = *(undefined4 *)(*(int *)(iVar2 + 0x50) + 4);
          uStack_88 = uVar1 | uVar3 | (uint)*(ushort *)(iVar2 + 4) << 10;
          puStack_84 = (undefined1 *)puVar5;
          uVar3 = FUN_0ca19764(0x10,iVar2 + 8,&uStack_88,2);
          if (((int)uVar3 < 0) ||
             (((uVar3 != 0 && ((uRam00000040 & 0x3ff) != 0)) &&
              (uVar3 = FUN_0ca19b60(0x10,0), uVar3 != 0)))) {
            uVar1 = *(uint *)(iVar2 + 0x30);
            goto LAB_0ca19fae;
          }
          *(uint *)(iVar2 + 0x30) = *(uint *)(iVar2 + 0x30) & 0xfffeffff;
        }
        uVar3 = 0;
      }
      else {
LAB_0ca19fae:
        *(uint *)(iVar2 + 0x30) = uVar1 | 0x80000;
      }
      return uVar3;
    }
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_60 = 0xffffffff;
    uStack_5c = 0;
    uStack_44 = FUN_0ca15c74(param_1,auStack_30,param_1 + 0x40);
    if (uStack_44 != 0) {
      return uStack_44;
    }
    *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) & 0x800003ff;
    uStack_48 = ((uint)(*(int *)(param_1 + 0x3c) << 0xc) >> 0x16) << 10 | 0x4ff00000;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    uVar1 = FUN_0ca19764(param_1,auStack_30,&uStack_48,1);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar3 = *(uint *)(param_1 + 0x30) & 0x3ff;
    if (uVar1 == 0) goto LAB_0ca19e9c;
    if (uVar3 == 0) {
      return 0;
    }
    uVar3 = FUN_0ca19b60(param_1,0);
    if (uVar3 != 0) {
      return uVar3;
    }
    uVar3 = *(uint *)(param_1 + 0x30);
  }
  uVar3 = uVar3 & 0x3ff;
LAB_0ca19e9c:
  if (uVar3 == 0) {
    return 0;
  }
  do {
    bVar4 = false;
    uStack_88 = 0;
    puStack_84 = (undefined1 *)0x0;
    uStack_80 = 0;
    uStack_7c = 0;
    uStack_78 = 0;
    puStack_70 = (uint *)0x0;
    uStack_74 = 0x1000000;
    puVar7 = (uint *)0x1;
    do {
      uVar3 = FUN_0ca15c74(param_1,&uStack_68,&puStack_70,0xffffffff,0xffffffff,0,0,0);
      if (uVar3 != 0) {
        return uVar3;
      }
      if (uStack_74._3_1_ == '\0') {
        uVar3 = FUN_0ca162f8(param_1,&puStack_70,&uStack_48);
        if ((int)uVar3 < 0) {
          if (uVar3 != 0xfffffffe) {
            return uVar3;
          }
          goto LAB_0ca19bb2;
        }
        uVar3 = FUN_0ca153b0(param_1,&uStack_48,uVar3,&puStack_a0,uVar3 & 0x3ff);
        if ((int)uVar3 < 0) {
          return uVar3;
        }
        if (puStack_70 == puStack_a0) {
          if (puStack_9c != puVar7) goto LAB_0ca19cb2;
          goto LAB_0ca19bb2;
        }
        if ((puVar7 == puStack_a0) && (puStack_9c == puStack_70)) goto LAB_0ca19bb2;
LAB_0ca19cb2:
        uVar3 = *(uint *)(param_1 + 0x30);
        if (((uVar3 >> 0x14 & 0x700) == 0) ||
           ((((uStack_88 != *(uint *)(param_1 + 0x34) &&
              (puStack_84 != (undefined1 *)*(uint *)(param_1 + 0x38))) &&
             (puStack_84 != (undefined1 *)*(uint *)(param_1 + 0x34))) &&
            (*(uint *)(param_1 + 0x38) != uStack_88)))) {
LAB_0ca19cd6:
          uStack_98 = 0;
        }
        else {
          *(undefined4 *)(param_1 + 0x34) = 0;
          *(undefined4 *)(param_1 + 0x38) = 0;
          *(uint *)(param_1 + 0x30) = uVar3 & 0x800003ff;
          uVar3 = (uVar3 << 0xc) >> 0x16;
          if (uVar3 == 0x3ff) goto LAB_0ca19cd6;
          uStack_98 = uVar3 << 10 | 0x4ff00000;
        }
        ppuStack_94 = (uint **)0x0;
        uStack_90 = 0x600ffc08;
        ppuStack_8c = &puStack_a0;
        uVar3 = FUN_0ca19764(param_1,&uStack_88,&uStack_98,2);
        if ((int)uVar3 < 0) {
          return uVar3;
        }
        if (uVar3 == 3) {
          bVar4 = true;
        }
      }
      else {
LAB_0ca19bb2:
        uStack_88 = uStack_68;
        puStack_84 = (undefined1 *)uStack_64;
        uStack_80 = uStack_60;
        uStack_7c = uStack_5c;
        uStack_78 = uStack_58;
        uStack_74 = uStack_54;
        puStack_70 = puStack_50;
        puVar7 = puStack_4c;
      }
    } while ((puStack_70 != (uint *)0xffffffff) && (puVar7 != (uint *)0xffffffff));
    if (!bVar4) {
      uStack_74 = 0x1000000;
      puVar7 = (uint *)0x1;
      bVar4 = false;
      uStack_88 = 0;
      puStack_84 = (undefined1 *)0x0;
      uStack_80 = 0;
      uStack_7c = 0;
      uStack_78 = 0;
      puStack_70 = (uint *)0x0;
      do {
        uVar3 = FUN_0ca15c74(param_1,&uStack_68,&puStack_70,0xffffffff,0xffffffff,0,0,0);
        if (uVar3 != 0) {
          return uVar3;
        }
        if ((uStack_74._3_1_ == '\0') &&
           (uVar3 = FUN_0ca162f8(param_1,&puStack_70,&uStack_48), (int)uVar3 < 0)) {
          if (uVar3 != 0xfffffffe) {
            return uVar3;
          }
          uVar3 = FUN_0ca152a0(param_1,&uStack_68,param_1 + 0x48);
          if (uVar3 != 0) {
            return uVar3;
          }
          uStack_98 = ((uStack_54 >> 0x18) + 0x600) * 0x100000 | 0xffc08;
          ppuStack_94 = &puStack_50;
          uVar3 = FUN_0ca19764(param_1,&uStack_88,&uStack_98,1);
          if ((int)uVar3 < 0) {
            return uVar3;
          }
          if (uVar3 == 3) {
            bVar4 = true;
          }
        }
        else {
          uStack_88 = uStack_68;
          puStack_84 = (undefined1 *)uStack_64;
          uStack_80 = uStack_60;
          uStack_7c = uStack_5c;
          uStack_78 = uStack_58;
          uStack_74 = uStack_54;
          puStack_70 = puStack_50;
          puVar7 = puStack_4c;
        }
      } while ((puStack_70 != (uint *)0xffffffff) && (puVar7 != (uint *)0xffffffff));
      if (!bVar4) {
        uVar3 = *(uint *)(param_1 + 0x30) & 0x3ff;
        iVar2 = (int)(char)-(char)uVar3;
        if ((0x1fe < uVar3) && (0 < iVar2)) {
          FUN_0ca3dfe4(0x2ccf87fc,0x12b1,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar1 = iVar2 + *(uint *)(param_1 + 0x30);
        uVar3 = uVar1 & 0x3ff;
        if (uVar3 != 0) {
          uVar3 = 1;
        }
        *(uint *)(param_1 + 0x30) = uVar1 & 0x7fffffff | uVar3 << 0x1f;
        return 0;
      }
    }
  } while( true );
}


