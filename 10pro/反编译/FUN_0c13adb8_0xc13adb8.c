// FUN_0c13adb8 @ 0xc13adb8  (thumb)

/* WARNING: Type propagation algorithm not settling */

ushort * FUN_0c13adb8(int param_1,undefined4 *param_2,uint param_3)

{
  int *piVar1;
  ushort **ppuVar2;
  ushort *puVar3;
  uint uVar4;
  int iVar5;
  int unaff_r4;
  uint uVar6;
  int unaff_r5;
  int unaff_r8;
  ushort *puVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  ushort uStack_84;
  undefined2 auStack_82 [3];
  int iStack_7c;
  undefined1 *puStack_78;
  uint uStack_74;
  undefined1 *puStack_70;
  int iStack_60;
  ushort **ppuStack_5c;
  int iStack_58;
  uint uStack_54;
  ushort *puStack_50;
  ushort *puStack_4c;
  ushort uStack_44;
  ushort uStack_42;
  ushort *puStack_40;
  ushort *puStack_3c;
  ushort *puStack_38;
  int iStack_34;
  ushort *puStack_30;
  
  puStack_4c = (ushort *)*param_2;
  puVar7 = *(ushort **)param_2[2];
  puVar3 = (ushort *)((undefined4 *)param_2[2])[1];
  puStack_50 = puVar3;
  if (puVar7 == (ushort *)0x0) {
    FUN_0c124180(0x2cb2ad44,0x223,0);
LAB_0c13b022:
    if (puVar3 != (ushort *)0xffffff98) {
LAB_0c13ae82:
      puStack_4c = puVar3;
      if (iStack_58 != 0) {
        FUN_0c10ec54(unaff_r8 + 0x30);
        *(undefined4 *)(unaff_r8 + 0x40) = 0;
        FUN_0c13a86c(unaff_r8);
      }
      return puStack_4c;
    }
    *(undefined1 *)(unaff_r5 + 0x2b) = 5;
    *(byte *)(unaff_r5 + 0x24) = *(byte *)(unaff_r5 + 0x24) & 0x3f;
    param_1 = unaff_r4;
    if (puStack_40 == (ushort *)0x0) goto LAB_0c13ae82;
  }
  else {
    uVar4 = (uint)*(byte *)(param_1 + 1);
    if (uVar4 == 1) {
      iVar8 = *(int *)(param_1 + 4);
      if (*(char *)(iVar8 + 0x2b) != '\x04') {
        return (ushort *)0xffffff95;
      }
      if (*(int *)(iVar8 + 0x40) == 0) {
        return (ushort *)0;
      }
      iVar5 = iVar8;
      puStack_3c = puVar3;
      if ((int)(param_3 << 0x19) < 0) {
        puStack_38 = (ushort *)0x0;
        uVar4 = FUN_0c10ff88(iVar8 + 0x30,0x306,&puStack_38);
        if ((int)uVar4 < 0) {
          return (ushort *)uVar4;
        }
        if (puStack_38 == (ushort *)0x0) {
          return (ushort *)0xfffffff5;
        }
        iVar5 = *(int *)(param_1 + 4);
      }
      if ((int)(param_3 << 0x1e) < 0) {
        puStack_30 = puStack_3c;
        iStack_34 = 0;
        puStack_38 = puVar7;
        uVar4 = FUN_0c10ff88(iVar5 + 0x30,0x1804,&puStack_38);
      }
      else {
        uVar4 = FUN_0c13b334(iVar5 + 0x30,puVar7,&puStack_3c,1);
      }
      if ((int)uVar4 < 0) {
        if (uVar4 != 0xffffff98) {
          return (ushort *)uVar4;
        }
        *(byte *)(iVar5 + 0x24) = *(byte *)(iVar5 + 0x24) & 0x3f;
        *(undefined1 *)(iVar5 + 0x2b) = 5;
        if (puStack_3c == (ushort *)0x0) {
          return (ushort *)0xffffff98;
        }
      }
      if ((puStack_4c != (undefined2 *)0x0) &&
         (uVar4 = FUN_0c13b3d0(iVar8,puStack_4c,param_2 + 1), (int)uVar4 < 0)) {
        return (ushort *)uVar4;
      }
      return puStack_3c;
    }
    if (uVar4 != 2) {
      iVar8 = 0x2cb22bec;
      uVar10 = FUN_0c124180(0x2cb2ad44,0x237);
      puStack_78 = &stack0x000000b0;
      uVar9 = 0;
      iVar5 = iVar8 + uVar4 * 8;
      auStack_82[0] = 0;
      if (iVar8 != iVar5) {
        do {
          piVar1 = (int *)(iVar8 + 4);
          iVar8 = iVar8 + 8;
          uVar4 = uVar9 + *piVar1;
          uVar9 = uVar4 & 0xffff;
        } while (iVar5 != iVar8);
        auStack_82[0] = (undefined2)uVar4;
        if (iStack_60 - 2U < uVar9) {
          return (ushort *)0xffffffa6;
        }
      }
      uVar4 = 0;
      iVar5 = (int)uVar10 + 0x70;
      iStack_7c = param_1;
      uStack_74 = param_3;
      puStack_70 = (undefined1 *)&iStack_60;
      uStack_84 = func_0x0c4c85b0(iVar5);
      iVar8 = (int)uVar10 + 0x50;
      do {
        while (uVar9 = FUN_0c1125d4(iVar8,(int)auStack_82 + (uVar4 - 2),2 - uVar4), (int)uVar9 < 0)
        {
          if (uVar9 != 0xfffffffc) goto LAB_0c13b292;
        }
        uVar4 = uVar4 + uVar9;
      } while (uVar4 != 2);
      uVar4 = 0;
      do {
        while (uVar9 = FUN_0c1125d4((int)((ulonglong)uVar10 >> 0x20),(int)auStack_82 + uVar4,
                                    2 - uVar4), -1 < (int)uVar9) {
          uVar4 = uVar4 + uVar9;
          if (uVar4 == 2) {
            uVar4 = (uint)uStack_84;
            if (uVar4 == 0) {
              return (ushort *)0;
            }
            uVar6 = 0;
            uVar9 = FUN_0c1125d4(iVar8,iVar5,uVar4);
            if ((int)uVar9 < 0) goto LAB_0c13b282;
            do {
              uVar6 = uVar6 + uVar9;
              while( true ) {
                if (uVar4 == uVar6) {
                  return (ushort *)uVar6;
                }
                uVar9 = FUN_0c1125d4(iVar8,uVar6 + iVar5,uVar4 - uVar6);
                if (-1 < (int)uVar9) break;
LAB_0c13b282:
                if (uVar9 != 0xfffffffc) {
                  if ((int)uVar6 < 1) {
                    return (ushort *)uVar9;
                  }
                  return (ushort *)uVar6;
                }
              }
            } while( true );
          }
        }
      } while (uVar9 == 0xfffffffc);
LAB_0c13b292:
      if ((int)uVar4 < 1) {
        return (ushort *)uVar9;
      }
      return (ushort *)uVar4;
    }
    unaff_r8 = *(int *)(param_1 + 4);
    if ((*(char *)(unaff_r8 + 0x2b) != '\x01') && (*(char *)(unaff_r8 + 0x2b) != '\x04')) {
      return (ushort *)0xffffff96;
    }
    if (*(int *)(unaff_r8 + 0x40) == 0) {
      uVar4 = O8u(unaff_r8,unaff_r8 + 0x70,*(undefined2 *)(unaff_r8 + 0xe0));
      if ((int)uVar4 < 0) {
        return (ushort *)uVar4;
      }
      if ((int)(param_3 << 0x19) < 0) {
        uVar4 = 1;
      }
      else {
        uVar4 = ((uint)*(byte *)(unaff_r8 + 0x24) << 0x1c) >> 0x1f;
      }
      uVar4 = bfHfLgIgJ(unaff_r8,uVar4);
      if ((int)uVar4 < 0) {
        puStack_4c = (ushort *)uVar4;
        FUN_0c13a86c(unaff_r8);
        return (ushort *)(uint)puStack_4c;
      }
      iVar8 = *(int *)(param_1 + 4);
      iStack_58 = 1;
    }
    else {
      iStack_58 = 0;
      iVar8 = unaff_r8;
    }
    uStack_54 = param_3 & 2;
    puStack_40 = (ushort *)0x2;
    if (uStack_54 == 0) {
      ppuStack_5c = &puStack_40;
      uVar4 = FUN_0c13b334(iVar8 + 0x30,&uStack_44);
      if ((int)uVar4 < 0) {
LAB_0c13aef6:
        if (uVar4 != 0xffffff98) {
          return (ushort *)uVar4;
        }
        *(undefined1 *)(iVar8 + 0x2b) = 5;
        *(byte *)(iVar8 + 0x24) = *(byte *)(iVar8 + 0x24) & 0x3f;
        if (puStack_40 == (ushort *)0x0) {
          return (ushort *)0xffffff98;
        }
        iVar8 = *(int *)(param_1 + 4);
        ppuVar2 = &puStack_40;
        if (uStack_54 != 0) {
          ppuVar2 = &puStack_38;
          goto LAB_0c13ae46;
        }
      }
      else {
        iVar8 = *(int *)(param_1 + 4);
        ppuVar2 = ppuStack_5c;
      }
      puStack_40 = (ushort *)0x2;
      puVar3 = (ushort *)FUN_0c13b334(iVar8 + 0x30,&uStack_42,ppuVar2,0);
    }
    else {
      ppuStack_5c = &puStack_38;
      iStack_34 = 0;
      puStack_38 = &uStack_44;
      puStack_30 = (ushort *)0x2;
      uVar4 = FUN_0c10ff88(iVar8 + 0x30,0x1804);
      if ((int)uVar4 < 0) goto LAB_0c13aef6;
      iVar8 = *(int *)(param_1 + 4);
      ppuVar2 = ppuStack_5c;
LAB_0c13ae46:
      puStack_40 = (ushort *)0x2;
      puStack_38 = &uStack_42;
      iStack_34 = 2;
      puStack_30 = (ushort *)0x2;
      puVar3 = (ushort *)FUN_0c10ff88(iVar8 + 0x30,0x1804,ppuVar2);
    }
    if ((int)puVar3 < 0) {
      if (puVar3 != (ushort *)0xffffff98) goto LAB_0c13ae82;
      *(undefined1 *)(iVar8 + 0x2b) = 5;
      *(byte *)(iVar8 + 0x24) = *(byte *)(iVar8 + 0x24) & 0x3f;
      if (puStack_40 == (ushort *)0x0) goto LAB_0c13ae82;
    }
    puStack_40 = (ushort *)(uint)uStack_44;
    if ((puStack_4c != (undefined2 *)0x0) && (param_2[1] != 0)) {
      puStack_3c = (ushort *)(param_2[1] - 1);
      if (puStack_40 <= puStack_3c) {
        puStack_3c = puStack_40;
      }
      iVar8 = *(int *)(param_1 + 4);
      if (uStack_54 == 0) {
        puVar3 = (ushort *)FUN_0c13b334(iVar8 + 0x30,puStack_4c + 1,&puStack_3c,0);
      }
      else {
        iStack_34 = 4;
        puStack_38 = puStack_4c + 1;
        puStack_30 = puStack_3c;
        puVar3 = (ushort *)FUN_0c10ff88(iVar8 + 0x30,0x1804,&puStack_38);
      }
      if ((int)puVar3 < 0) {
        if (puVar3 != (ushort *)0xffffff98) goto LAB_0c13ae82;
        *(undefined1 *)(iVar8 + 0x2b) = 5;
        *(byte *)(iVar8 + 0x24) = *(byte *)(iVar8 + 0x24) & 0x3f;
        if (puStack_3c == (ushort *)0x0) goto LAB_0c13ae82;
      }
      *puStack_4c = 1;
      *(undefined1 *)((int)puStack_4c + (int)(puStack_3c + 1)) = 0;
      param_2[1] = puStack_3c;
      puStack_40 = (ushort *)((int)puStack_40 - (int)puStack_3c);
    }
    if ((puStack_40 != (ushort *)0x0) &&
       (puVar3 = (ushort *)FUN_0c13ad24(param_1,puStack_40,param_3), (int)puVar3 < 0))
    goto LAB_0c13ae82;
    puStack_40 = (ushort *)(uint)uStack_42;
    if (puStack_50 <= (ushort *)(uint)uStack_42) {
      puStack_40 = puStack_50;
    }
    unaff_r5 = *(int *)(param_1 + 4);
    if (uStack_54 == 0) {
      puVar3 = (ushort *)FUN_0c13b334(unaff_r5 + 0x30,puVar7,&puStack_40,0);
    }
    else {
      iStack_34 = uStack_44 + 4;
      puStack_38 = puVar7;
      puStack_30 = puStack_40;
      puVar3 = (ushort *)FUN_0c10ff88(unaff_r5 + 0x30,0x1804,&puStack_38);
    }
    unaff_r4 = param_1;
    if ((int)puVar3 < 0) goto LAB_0c13b022;
  }
  puVar3 = (ushort *)(uint)uStack_42;
  if (puVar3 < puStack_40) {
    puStack_4c = (ushort *)FUN_0c124180(0x2cb2ad44,0x1e2,0);
  }
  else {
    if (puVar3 <= puStack_40) {
      if (iStack_58 == 0) {
        return puStack_40;
      }
      FUN_0c10ec54(unaff_r8 + 0x30);
      *(undefined4 *)(unaff_r8 + 0x40) = 0;
      FUN_0c13a86c(unaff_r8);
      return puStack_40;
    }
    puStack_4c = (ushort *)FUN_0c13ad24(param_1,(int)puVar3 - (int)puStack_40,param_3);
    if (iStack_58 == 0) goto LAB_0c13b11e;
  }
  FUN_0c10ec54(unaff_r8 + 0x30);
  *(undefined4 *)(unaff_r8 + 0x40) = 0;
  FUN_0c13a86c(unaff_r8);
LAB_0c13b11e:
  if ((int)puStack_4c < 0) {
    return (ushort *)(uint)puStack_4c;
  }
  return puStack_40;
}


