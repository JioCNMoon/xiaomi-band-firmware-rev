// FUN_0ca431ac @ 0xca431ac  (thumb)

uint FUN_0ca431ac(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  uint uVar14;
  uint *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  byte bVar22;
  byte bVar23;
  int iVar24;
  uint uVar25;
  bool bVar26;
  undefined8 uVar27;
  uint uStack_98;
  int iStack_90;
  uint uStack_88;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined1 auStack_68 [8];
  code *pcStack_60;
  uint uStack_4c;
  byte abStack_48 [16];
  undefined1 auStack_38 [4];
  int iStack_34;
  
  iVar9 = param_1 + 0x20;
  uStack_98 = param_2;
LAB_0ca431c4:
  iVar24 = *(int *)(param_1 + 0x10);
  uVar1 = *(uint *)(param_1 + 0x14);
  iVar10 = *(int *)(iVar24 + 4);
  uStack_88 = uVar1;
LAB_0ca431d4:
  iStack_90 = 0;
  do {
LAB_0ca431e6:
    do {
      uVar11 = *(uint *)(iVar10 + 0x84) & 0xffffff;
      uVar14 = *(uint *)(param_1 + 0x14);
      uVar7 = uVar11;
      if (uVar14 != 0xffffffff) {
        uVar7 = *(uint *)(*(int *)(iVar24 + 4) + 8);
        if (uVar7 == 0x1000000) {
          uVar3 = ~((uVar14 - uVar11) * 0x100) >> 0x1f;
        }
        else {
          uVar3 = (uVar14 + uVar7) - uVar11;
          if (uVar3 - uVar7 * (uVar3 / uVar7) < uVar7 >> 1) {
            uVar3 = 1;
          }
          else {
            uVar3 = 0;
          }
        }
        uVar7 = uVar14;
        if (uVar3 == 0) {
          uVar7 = uVar11;
        }
      }
      iVar2 = *(int *)(iVar24 + 4);
      uVar11 = *(uint *)(iVar2 + 8);
      uVar14 = (*(uint *)(iVar10 + 0x44) & 0xffffff) - uVar7;
      if (uVar11 == 0x1000000) {
        uVar14 = uVar14 & 0xffffff;
        uVar3 = uVar14;
        if (0xf < uVar14) {
          uVar3 = 0x10;
        }
        if (uVar14 == 0) {
          *(uint *)(param_1 + 0x14) = uVar7 & 0xffffff;
          goto LAB_0ca43574;
        }
        uVar11 = *(uint *)(iVar2 + 4);
        uVar25 = uVar11 - 1 & uVar7;
      }
      else {
        uVar14 = uVar14 + uVar11;
        uVar14 = uVar14 - uVar11 * (uVar14 / uVar11);
        uVar3 = uVar14;
        if (0xf < uVar14) {
          uVar3 = 0x10;
        }
        if (uVar14 == 0) {
          *(uint *)(param_1 + 0x14) = uVar7 - uVar11 * (uVar7 / uVar11);
          goto LAB_0ca43574;
        }
        uVar11 = *(uint *)(iVar2 + 4);
        uVar25 = uVar7 - uVar11 * (uVar7 / uVar11);
      }
      uVar20 = uVar11 - uVar25;
      if (uVar20 < uVar3) {
        puVar4 = (undefined1 *)(iVar2 + 0xc0 + uVar25);
        if (uVar14 == 1) goto LAB_0ca434e6;
        iVar21 = (uVar25 + uVar3) - uVar11;
        func_0x0cbbb388(iVar9,puVar4,uVar20);
        if (iVar21 != 0) {
          func_0x0cbbb388(iVar9 + uVar20,iVar2 + 0xc0,iVar21);
        }
      }
      else {
        puVar4 = (undefined1 *)(iVar2 + 0xc0 + uVar25);
        if (uVar14 == 1) {
LAB_0ca434e6:
          *(undefined1 *)(param_1 + 0x20) = *puVar4;
        }
        else {
          func_0x0cbbb388(iVar9,puVar4,uVar3);
        }
      }
      uVar14 = *(uint *)(iVar10 + 0x84) & 0xffffff;
      uVar11 = *(uint *)(*(int *)(iVar24 + 4) + 8);
      if (uVar11 != 0x1000000) {
        uVar14 = (uVar7 + uVar11) - uVar14;
        if (uVar14 - uVar11 * (uVar14 / uVar11) < uVar11 >> 1) {
          uVar7 = (uVar7 + uVar3) - uVar11 * ((uVar7 + uVar3) / uVar11);
          goto LAB_0ca432b0;
        }
        goto LAB_0ca431e6;
      }
    } while ((int)((uVar7 - uVar14) * 0x100) < 0);
    uVar7 = uVar7 + uVar3 & 0xffffff;
LAB_0ca432b0:
    *(uint *)(param_1 + 0x14) = uVar7;
    if (uVar3 != 0x10) goto LAB_0ca43574;
    uVar11 = (uint)*(byte *)(param_1 + 0x21);
    iVar24 = *(int *)(param_1 + 0x10);
    iVar10 = *(int *)(iVar24 + 4);
    if ((0x29 < uVar11 - 1) || (*(char *)(param_1 + 0x23) != '\0')) goto LAB_0ca43306;
    uVar14 = (uint)*(byte *)(param_1 + 0x20);
    if (uVar11 < 0x21) {
      if (uVar11 != 1) {
        uVar11 = 1 << (uVar11 - 2 & 0xff);
        if ((uVar11 & 0x7ff79a2) == 0) {
          uVar3 = 0x10;
          if ((uVar11 & 0x64d) == 0) {
            if ((uVar11 & 0x78000000) == 0) goto LAB_0ca4383e;
            uVar3 = 0x20;
          }
        }
        else {
          uVar3 = 0x18;
        }
        goto LAB_0ca43362;
      }
LAB_0ca4383e:
      if (uVar14 < 0x10) goto LAB_0ca43306;
      goto LAB_0ca43366;
    }
    if (8 < uVar11 - 0x21) goto LAB_0ca4383e;
    switch(uVar11) {
    case 0x22:
    case 0x23:
      if (uVar14 < 0x16) break;
      goto LAB_0ca43366;
    case 0x24:
    case 0x25:
      if (0x16 < uVar14) goto LAB_0ca43366;
      break;
    case 0x26:
      uVar3 = 0x7e;
      goto LAB_0ca43362;
    case 0x27:
      uVar3 = 0x1e;
LAB_0ca43362:
      bVar26 = uVar14 != uVar3;
      uVar14 = uVar3;
      if (bVar26) break;
LAB_0ca43366:
      iVar10 = *(int *)(iVar24 + 4);
      uVar11 = (uVar14 + uVar7) - 0x10;
      uVar7 = *(uint *)(iVar10 + 8);
      if (uVar7 != 0x1000000) {
        uVar11 = uVar11 - uVar7 * (uVar11 / uVar7);
      }
      if (uVar7 == 0x1000000) {
        uVar11 = uVar11 & 0xffffff;
      }
LAB_0ca4338e:
      do {
        uVar7 = *(uint *)(iVar10 + 0x84) & 0xffffff;
        uVar14 = *(uint *)(*(int *)(iVar24 + 4) + 8);
        if (uVar14 == 0x1000000) {
          if ((uVar11 - uVar7 & 0x800000) == 0) {
            uVar7 = uVar11;
          }
        }
        else {
          uVar3 = (uVar14 + uVar11) - uVar7;
          if (uVar3 - uVar14 * (uVar3 / uVar14) < uVar14 >> 1) {
            uVar7 = uVar11;
          }
        }
        iVar2 = *(int *)(iVar24 + 4);
        uVar14 = *(uint *)(iVar2 + 8);
        uVar3 = (*(uint *)(iVar10 + 0x44) & 0xffffff) - uVar7;
        if (uVar14 == 0x1000000) {
          uVar3 = uVar3 & 0xffffff;
          uVar14 = uVar3;
          if (0xf < uVar3) {
            uVar14 = 0x10;
          }
          if (uVar3 == 0) goto LAB_0ca43600;
          uVar20 = *(uint *)(iVar2 + 4);
          uVar25 = uVar20 - 1 & uVar7;
        }
        else {
          uVar3 = uVar3 + uVar14;
          uVar3 = uVar3 - uVar14 * (uVar3 / uVar14);
          uVar14 = uVar3;
          if (0xf < uVar3) {
            uVar14 = 0x10;
          }
          if (uVar3 == 0) goto LAB_0ca43600;
          uVar20 = *(uint *)(iVar2 + 4);
          uVar25 = uVar7 - uVar20 * (uVar7 / uVar20);
        }
        uVar19 = uVar20 - uVar25;
        if (uVar19 < uVar14) {
          pbVar5 = (byte *)(iVar2 + 0xc0 + uVar25);
          if (uVar3 == 1) goto LAB_0ca4355e;
          iVar21 = (uVar25 + uVar14) - uVar20;
          func_0x0cbbb388(abStack_48,pbVar5,uVar19);
          if (iVar21 != 0) {
            func_0x0cbbb388(abStack_48 + uVar19,iVar2 + 0xc0,iVar21);
          }
        }
        else {
          pbVar5 = (byte *)(iVar2 + 0xc0 + uVar25);
          if (uVar3 == 1) {
LAB_0ca4355e:
            abStack_48[0] = *pbVar5;
          }
          else {
            func_0x0cbbb388(abStack_48,pbVar5,uVar14);
          }
        }
        uVar25 = *(uint *)(iVar10 + 0x84) & 0xffffff;
        uVar3 = *(uint *)(*(int *)(iVar24 + 4) + 8);
        if (uVar3 != 0x1000000) {
          uVar25 = (uVar7 + uVar3) - uVar25;
          if (uVar25 - uVar3 * (uVar25 / uVar3) < uVar3 >> 1) break;
          goto LAB_0ca4338e;
        }
      } while ((int)((uVar7 - uVar25) * 0x100) < 0);
      if (uVar14 != 0x10) goto LAB_0ca43600;
      uVar7 = (uint)abStack_48[1];
      if ((0x29 < uVar7 - 1) || (abStack_48[3] != '\0')) goto LAB_0ca43834;
      bVar22 = 0x10;
      if (uVar7 < 0x21) {
        if (uVar7 != 1) {
          uVar7 = 1 << (uVar7 - 2 & 0xff);
          if ((uVar7 & 0x7ff79a2) != 0) {
            bVar26 = abStack_48[0] == 0x18;
            goto LAB_0ca43888;
          }
          bVar23 = 0x10;
          if ((uVar7 & 0x64d) == 0) {
            if ((uVar7 & 0x78000000) == 0) goto LAB_0ca435ee;
            bVar23 = 0x20;
          }
          bVar26 = abStack_48[0] == bVar23;
          goto LAB_0ca43888;
        }
        goto LAB_0ca435ee;
      }
      if (8 < uVar7 - 0x21) goto LAB_0ca435ee;
      switch(uVar7) {
      case 0x22:
      case 0x23:
        bVar22 = 0x16;
        break;
      case 0x24:
      case 0x25:
        bVar22 = 0x17;
        break;
      case 0x26:
        bVar26 = abStack_48[0] == 0x7e;
        goto LAB_0ca43888;
      case 0x27:
        bVar26 = abStack_48[0] == 0x1e;
LAB_0ca43888:
        if (!bVar26) goto LAB_0ca43834;
        goto LAB_0ca43600;
      case 0x28:
      case 0x29:
        bVar22 = 0x1b;
        break;
      default:
        bVar22 = 0x21;
      }
LAB_0ca435ee:
      if (bVar22 <= abStack_48[0]) goto LAB_0ca43600;
LAB_0ca43834:
      iVar24 = *(int *)(param_1 + 0x10);
      uVar7 = *(uint *)(param_1 + 0x14);
      break;
    case 0x28:
    case 0x29:
      if (0x1a < uVar14) goto LAB_0ca43366;
      break;
    default:
      if (uVar14 < 0x21) break;
      puVar15 = (uint *)(iVar10 + 0x84);
LAB_0ca437de:
      do {
        uVar11 = *puVar15 & 0xffffff;
        uVar14 = *(uint *)(*(int *)(iVar24 + 4) + 8);
        if (uVar14 == 0x1000000) {
          uVar14 = ~((uVar7 - uVar11) * 0x100) >> 0x1f;
        }
        else {
          uVar3 = (uVar7 + uVar14) - uVar11;
          uVar14 = (uint)(uVar3 - uVar14 * (uVar3 / uVar14) < uVar14 >> 1);
        }
        if (uVar14 != 0) {
          uVar11 = uVar7;
        }
        iVar2 = *(int *)(iVar24 + 4);
        uVar14 = *(uint *)(iVar10 + 0x44) & 0xffffff;
        uVar3 = *(uint *)(iVar2 + 8);
        if (uVar3 == 0x1000000) {
          uVar25 = uVar14 - uVar11 & 0xffffff;
          uVar14 = uVar25;
          if (0xf < uVar25) {
            uVar14 = 0x10;
          }
          if (uVar25 == 0) goto LAB_0ca43834;
          uVar3 = *(uint *)(iVar2 + 4);
          uVar20 = uVar3 - 1 & uVar11;
        }
        else {
          uVar25 = (uVar14 - uVar11) + uVar3;
          uVar25 = uVar25 - uVar3 * (uVar25 / uVar3);
          uVar14 = uVar25;
          if (0xf < uVar25) {
            uVar14 = 0x10;
          }
          if (uVar25 == 0) goto LAB_0ca43834;
          uVar3 = *(uint *)(iVar2 + 4);
          uVar20 = uVar11 - uVar3 * (uVar11 / uVar3);
        }
        uVar19 = uVar3 - uVar20;
        if (uVar19 < uVar14) {
          puVar4 = (undefined1 *)(iVar2 + 0xc0 + uVar20);
          if (uVar25 == 1) goto LAB_0ca43dfc;
          iVar21 = (uVar20 + uVar14) - uVar3;
          func_0x0cbbb388(auStack_38,puVar4,uVar19);
          if (iVar21 != 0) {
            func_0x0cbbb388(auStack_38 + uVar19,iVar2 + 0xc0,iVar21);
          }
        }
        else {
          puVar4 = (undefined1 *)(iVar2 + 0xc0 + uVar20);
          if (uVar25 == 1) {
LAB_0ca43dfc:
            auStack_38[0] = *puVar4;
          }
          else {
            func_0x0cbbb388(auStack_38,puVar4,uVar14);
          }
        }
        uVar25 = *puVar15 & 0xffffff;
        uVar3 = *(uint *)(*(int *)(iVar24 + 4) + 8);
        if (uVar3 != 0x1000000) {
          uVar25 = (uVar11 + uVar3) - uVar25;
          if (uVar25 - uVar3 * (uVar25 / uVar3) < uVar3 >> 1) break;
          goto LAB_0ca437de;
        }
      } while ((int)((uVar11 - uVar25) * 0x100) < 0);
      if ((uVar14 == 0x10) && (iStack_34 == 0)) {
        uVar7 = *(uint *)(param_1 + 0x14);
        iVar24 = *(int *)(param_1 + 0x10);
        uVar14 = (uint)*(byte *)(param_1 + 0x20);
        goto LAB_0ca43366;
      }
      goto LAB_0ca43834;
    }
LAB_0ca43306:
    uVar11 = *(uint *)(*(int *)(iVar24 + 4) + 8);
    if (uVar11 == 0x1000000) {
      uVar7 = uVar7 - 0x10 & 0xffffff;
      if ((uStack_88 == 0xffffffff) || (uVar7 == uStack_88)) {
        uStack_88 = uVar7 + 1 & 0xffffff;
        goto LAB_0ca43588;
      }
LAB_0ca4332e:
      iStack_90 = 0;
      *(uint *)(param_1 + 0x14) = uVar7;
      uStack_88 = uVar7;
    }
    else {
      uVar7 = (uVar7 - 0x10) + uVar11;
      uVar7 = uVar7 - uVar11 * (uVar7 / uVar11);
      if ((uStack_88 != 0xffffffff) && (uVar7 != uStack_88)) goto LAB_0ca4332e;
      uStack_88 = (uVar7 + 1) - uVar11 * ((uVar7 + 1) / uVar11);
LAB_0ca43588:
      iStack_90 = iStack_90 + 1;
      *(uint *)(param_1 + 0x14) = uStack_88;
      if (iStack_90 == 0xff) {
        uVar7 = 0xfffffff5;
        goto LAB_0ca4359e;
      }
    }
    iVar10 = *(int *)(iVar24 + 4);
  } while( true );
LAB_0ca43600:
  iVar21 = *(int *)(param_1 + 0x10);
  iVar24 = *(int *)(iVar21 + 4);
  uVar7 = *(byte *)(param_1 + 0x20) - 0x10;
  iVar2 = *(int *)(param_1 + 0x14);
  puVar15 = (uint *)(iVar24 + 0x84);
  iVar10 = param_1 + 0x30;
LAB_0ca43628:
  do {
    uStack_88 = *puVar15 & 0xffffff;
    uVar11 = *(uint *)(param_1 + 0x14);
    if (uVar11 != 0xffffffff) {
      uVar14 = *(uint *)(*(int *)(iVar21 + 4) + 8);
      if (uVar14 == 0x1000000) {
        uVar14 = ~((uVar11 - uStack_88) * 0x100) >> 0x1f;
      }
      else {
        uVar3 = (uVar11 + uVar14) - uStack_88;
        if (uVar3 - uVar14 * (uVar3 / uVar14) < uVar14 >> 1) {
          uVar14 = 1;
        }
        else {
          uVar14 = 0;
        }
      }
      if (uVar14 != 0) {
        uStack_88 = uVar11;
      }
    }
    iVar6 = *(int *)(iVar21 + 4);
    uVar14 = *(uint *)(iVar6 + 8);
    uVar11 = (*(uint *)(iVar24 + 0x44) & 0xffffff) - uStack_88;
    if (uVar14 != 0x1000000) {
      uVar11 = uVar11 + uVar14;
      uVar11 = uVar11 - uVar14 * (uVar11 / uVar14);
      if (uVar7 <= uVar11) {
        uVar11 = uVar7;
      }
      if (uVar11 != 0) {
        uVar14 = *(uint *)(iVar6 + 4);
        uVar3 = uStack_88 - uVar14 * (uStack_88 / uVar14);
        goto LAB_0ca4369e;
      }
LAB_0ca436e2:
      uStack_88 = uStack_88 - uVar14 * (uStack_88 / uVar14);
      *(uint *)(param_1 + 0x14) = uStack_88;
      goto joined_r0x0ca436f2;
    }
    uVar11 = uVar11 & 0xffffff;
    if (uVar7 <= uVar11) {
      uVar11 = uVar7;
    }
    if (uVar11 == 0) goto LAB_0ca437a6;
    uVar14 = *(uint *)(iVar6 + 4);
    uVar3 = uVar14 - 1 & uStack_88;
LAB_0ca4369e:
    uVar25 = uVar14 - uVar3;
    if (uVar25 < uVar11) {
      puVar4 = (undefined1 *)(iVar6 + 0xc0 + uVar3);
      if (uVar11 == 1) goto LAB_0ca437b8;
      iVar18 = (uVar3 + uVar11) - uVar14;
      func_0x0cbbb388(iVar10,puVar4,uVar25);
      if (iVar18 != 0) {
        func_0x0cbbb388(iVar10 + uVar25,iVar6 + 0xc0,iVar18);
      }
    }
    else {
      puVar4 = (undefined1 *)(iVar6 + 0xc0 + uVar3);
      if (uVar11 == 1) {
LAB_0ca437b8:
        *(undefined1 *)(param_1 + 0x30) = *puVar4;
      }
      else {
        func_0x0cbbb388(iVar10,puVar4,uVar11);
      }
    }
    uVar3 = *puVar15 & 0xffffff;
    uVar14 = *(uint *)(*(int *)(iVar21 + 4) + 8);
    if (uVar14 != 0x1000000) {
      uVar3 = (uStack_88 + uVar14) - uVar3;
      if (uVar3 - uVar14 * (uVar3 / uVar14) < uVar14 >> 1) {
        uStack_88 = uStack_88 + uVar11;
        goto LAB_0ca436e2;
      }
      goto LAB_0ca43628;
    }
  } while ((int)((uStack_88 - uVar3) * 0x100) < 0);
  uStack_88 = uStack_88 + uVar11;
LAB_0ca437a6:
  uStack_88 = uStack_88 & 0xffffff;
  *(uint *)(param_1 + 0x14) = uStack_88;
joined_r0x0ca436f2:
  if (uVar7 != uVar11) goto LAB_0ca43574;
  iVar24 = *(int *)(param_1 + 0x10);
  uVar7 = iVar2 + uVar7;
  iVar10 = *(int *)(iVar24 + 4);
  uVar11 = *(uint *)(iVar10 + 8);
  if (uVar11 == 0x1000000) {
    uVar7 = uVar7 & 0xffffff;
  }
  else {
    uVar7 = uVar7 - uVar11 * (uVar7 / uVar11);
  }
  if (uStack_88 == uVar7) goto code_r0x0ca43718;
  goto LAB_0ca431d4;
code_r0x0ca43718:
  uVar7 = (uint)*(byte *)(param_1 + 0x20);
  if (uVar7 == 0) {
LAB_0ca43574:
    uVar7 = 0;
    goto LAB_0ca4359e;
  }
  if (*(char *)(param_1 + 0x18) != '\0') {
    uVar11 = (uVar7 + 7 & 0xfffffff8) + uStack_98;
    if (param_2 + param_3 < uVar11) goto LAB_0ca43d0c;
    func_0x0cbbb388(uStack_98,iVar9,uVar7);
    uStack_98 = uVar11;
    goto LAB_0ca431c4;
  }
  FUN_0ca49bf8(auStack_68,uStack_98,(param_2 + param_3) - uStack_98);
  uVar17 = *(undefined4 *)(param_1 + 0x24);
  if (*(int *)(param_1 + 300) < 0) {
    *(undefined4 *)(param_1 + 300) = uVar17;
  }
  switch(*(char *)(param_1 + 0x21)) {
  case '!':
    FUN_0ca45dd0(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),&uStack_78);
    uVar11 = *(uint *)(param_1 + 0x24);
    FUN_0ca6b180(uVar11,abStack_48,0x20);
    uVar27 = uStack_78;
    uVar12 = uStack_70;
    iVar24 = FUN_0ca4d2f4(auStack_68,0x2ccfcac0,abStack_48,uVar11 & ~((int)uVar11 >> 0x1f),0);
    iVar2 = FUN_0ca4d2f4(auStack_68,0x2ccfcadc,uVar17);
    iVar10 = FUN_0ca4b140(auStack_68,param_1 + 0x40,
                          (uint)*(ushort *)(param_1 + 0x3a) | *(uint *)(param_1 + 0x3c) << 0x10,
                          *(uint *)(param_1 + 0x3c) >> 0x10,*(undefined4 *)(param_1 + 0x34),
                          param_1 + 0x40,uVar27,uVar12);
    iVar10 = iVar24 + iVar2 + iVar10;
    goto LAB_0ca43b7a;
  case '\"':
  case '#':
    if (*(char *)(param_1 + 0x21) == '\"') {
      uVar12 = 0x42;
    }
    else {
      uVar12 = 0x45;
    }
    iVar24 = *(byte *)(param_1 + 0x20) - 0x16;
    uVar8 = *(undefined4 *)(param_1 + 0x30);
    FUN_0ca45dd0(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),&uStack_78);
    uVar11 = *(uint *)(param_1 + 0x24);
    FUN_0ca6b180(uVar11,abStack_48,0x20);
    uVar27 = uStack_78;
    uVar16 = uStack_70;
    iVar10 = FUN_0ca4d2f4(auStack_68,0x2ccfcac0,abStack_48,uVar11 & ~((int)uVar11 >> 0x1f),0);
    if (iVar24 < 1) {
      iVar24 = FUN_0ca4d2f4(auStack_68,0x2ccfcb18,uVar12,uVar17,uVar8);
      uVar11 = iVar10 + iVar24;
    }
    else {
      iVar24 = FUN_0ca4d2f4(auStack_68,0x2ccfcaf8,uVar12,uVar17,iVar24,param_1 + 0x36,uVar27,uVar16)
      ;
      uVar11 = iVar10 + iVar24;
    }
    break;
  case '$':
    bVar22 = *(byte *)(param_1 + 0x20);
    FUN_0ca45dd0(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),&uStack_78);
    uVar11 = *(uint *)(param_1 + 0x24);
    FUN_0ca6b180(uVar11,abStack_48,0x20);
    iVar10 = FUN_0ca4d2f4(auStack_68,0x2ccfcac0,abStack_48,uVar11 & ~((int)uVar11 >> 0x1f),0);
    iVar24 = FUN_0ca4d2f4(auStack_68,0x2ccfcb38,uVar17,bVar22 - 0x16,param_1 + 0x36);
    uVar11 = iVar24 + iVar10;
    break;
  case '%':
    bVar22 = *(byte *)(param_1 + 0x20);
    FUN_0ca45dd0(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),&uStack_78);
    uVar11 = *(uint *)(param_1 + 0x24);
    FUN_0ca6b180(uVar11,abStack_48,0x20);
    iVar10 = FUN_0ca4d2f4(auStack_68,0x2ccfcac0,abStack_48,uVar11 & ~((int)uVar11 >> 0x1f),0);
    iVar24 = FUN_0ca4d2f4(auStack_68,0x2ccfcadc,uVar17);
    iVar2 = bVar22 - 0x16;
    iVar10 = iVar10 + iVar24;
    if (0 < iVar2) {
      iVar24 = FUN_0ca4d2f4(auStack_68,0x2cbbfd4c,*(undefined1 *)(param_1 + 0x36));
      iVar10 = iVar10 + iVar24;
      if (iVar2 != 1) {
        iVar24 = FUN_0ca4d2f4(auStack_68,0x2cbbfd4c,*(undefined1 *)(param_1 + 0x37));
        iVar10 = iVar10 + iVar24;
        if (iVar2 != 2) {
          iVar24 = FUN_0ca4d2f4(auStack_68,0x2cbbfd4c,*(undefined1 *)(param_1 + 0x38));
          iVar10 = iVar10 + iVar24;
          if (iVar2 != 3) {
            puVar4 = (undefined1 *)(param_1 + 0x38);
            do {
              iVar24 = FUN_0ca4d2f4(auStack_68,0x2cbbfd4c,puVar4[1]);
              puVar13 = puVar4 + (-0x34 - param_1);
              iVar10 = iVar10 + iVar24;
              puVar4 = puVar4 + 1;
            } while ((int)puVar13 < iVar2);
          }
        }
      }
    }
LAB_0ca43b7a:
    (*pcStack_60)(auStack_68,10);
    uVar11 = iVar10 + 1;
    break;
  case '&':
    uVar16 = *(undefined4 *)(param_1 + 0x3a);
    uVar8 = *(undefined4 *)(param_1 + 0x36);
    FUN_0ca45dd0(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),&uStack_78);
    uVar11 = *(uint *)(param_1 + 0x24);
    FUN_0ca6b180(uVar11,abStack_48,0x20);
    uVar27 = uStack_78;
    uVar12 = uStack_70;
    iVar10 = FUN_0ca4d2f4(auStack_68,0x2ccfcac0,abStack_48,uVar11 & ~((int)uVar11 >> 0x1f),0);
    iVar24 = FUN_0ca4d2f4(auStack_68,0x2ccfcb58,uVar17,param_1 + 0x3e,uVar8,uVar16,uVar27,uVar12);
    uVar11 = iVar24 + iVar10;
    break;
  case '\'':
    uVar16 = *(undefined4 *)(param_1 + 0x3a);
    uVar8 = *(undefined4 *)(param_1 + 0x36);
    FUN_0ca45dd0(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),&uStack_78);
    uVar11 = *(uint *)(param_1 + 0x24);
    FUN_0ca6b180(uVar11,abStack_48,0x20);
    uVar27 = uStack_78;
    uVar12 = uStack_70;
    iVar10 = FUN_0ca4d2f4(auStack_68,0x2ccfcac0,abStack_48,uVar11 & ~((int)uVar11 >> 0x1f),0);
    iVar24 = FUN_0ca4d2f4(auStack_68,0x2ccfcb7c,uVar17,iVar10,uVar8,uVar16,uVar27,uVar12);
    uVar11 = iVar24 + iVar10;
    break;
  case '(':
  case ')':
    if (*(byte *)(param_1 + 0x20) < 0x1b) goto LAB_0ca431c4;
    uVar14 = *(byte *)(param_1 + 0x20) - 0x1a;
    iVar24 = param_1 + 0x3a;
    uVar12 = *(undefined4 *)(param_1 + 0x36);
    iVar10 = FUN_0ca4ed4c(iVar24,uVar14);
    uVar11 = iVar10 + 1U;
    if (uVar14 <= iVar10 + 1U) {
      uVar11 = uVar14;
    }
    FUN_0ca45dd0(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),&uStack_78);
    uVar3 = *(uint *)(param_1 + 0x24);
    FUN_0ca6b180(uVar3,abStack_48,0x20);
    uVar27 = uStack_78;
    uVar16 = uStack_70;
    iVar10 = FUN_0ca4d2f4(auStack_68,0x2ccfcac0,abStack_48,uVar3 & ~((int)uVar3 >> 0x1f),0);
    if (uVar11 < uVar14) {
      if (*(char *)(param_1 + 0x21) == '(') {
        uVar8 = 0x47;
      }
      else {
        uVar8 = 0x48;
      }
      iVar24 = FUN_0ca4d2f4(auStack_68,0x2ccfcba4,uVar8,uVar17,iVar24,iVar24 + uVar11,uVar12,
                            (int)((ulonglong)uVar27 >> 0x20),uVar16);
      uVar11 = iVar10 + iVar24;
    }
    else {
      if (*(char *)(param_1 + 0x21) == '(') {
        uVar8 = 0x53;
      }
      else {
        uVar8 = 0x46;
      }
      iVar24 = FUN_0ca4d2f4(auStack_68,0x2ccfcbcc,uVar8,uVar17,iVar24,uVar12,uVar27,uVar16);
      uVar11 = iVar10 + iVar24;
    }
    break;
  default:
    goto LAB_0ca431c4;
  }
  if (uStack_4c < uVar11) {
LAB_0ca43d0c:
    *(uint *)(param_1 + 0x14) = uVar1;
LAB_0ca4359e:
    if (uStack_98 != param_2) {
      uVar7 = uStack_98 - param_2;
    }
    return uVar7;
  }
  uStack_98 = uStack_98 + uVar11;
  goto LAB_0ca431c4;
}


