// FUN_0c689024 @ 0xc689024  (thumb)

undefined4 FUN_0c689024(uint param_1,undefined4 *param_2,uint param_3)

{
  byte bVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  byte *pbVar16;
  undefined4 **unaff_r8;
  undefined4 *puVar17;
  byte *unaff_r11;
  undefined8 uVar18;
  undefined4 **ppuStack_70;
  int iStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  byte *pbStack_60;
  undefined4 *puStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  byte *pbStack_30;
  byte bStack_2c;
  undefined1 uStack_2b;
  
  puStack_50 = (undefined4 *)0x0;
  uVar15 = param_1 & 3;
  if (uVar15 == 1) {
    if (((param_1 & 8) == 0) &&
       (puVar17 = (undefined4 *)param_2[8], FUN_0c67efc8(param_3,0,0xd,0,&puStack_40),
       puVar17 == puStack_40)) {
      puStack_40 = param_2;
      FUN_0c67f014(param_3,0,0xc,0,&puStack_40);
      pbVar5 = (byte *)param_2[0xc];
      puVar17 = (undefined4 *)param_2[10];
      if (pbVar5 == (byte *)0x0) goto LAB_0c68923c;
      unaff_r8 = &puStack_44;
      iStack_6c = param_2[0xb];
LAB_0c6891d6:
      ppuStack_70 = &puStack_40;
      if ((int)puVar17 < 0) {
        FUN_0c688f94(param_3,iStack_6c,ppuStack_70);
        uVar6 = FUN_0c688f50(bStack_2c,param_3);
        iVar4 = *(int *)(iStack_34 + (0x3fffffff - (int)puVar17) * 4);
        piVar12 = (int *)(iStack_34 + (0x3fffffff - (int)puVar17) * 4);
        if (iVar4 != 0) {
          iVar4 = 0;
          piVar14 = piVar12;
          do {
            piVar14 = piVar14 + 1;
            iVar4 = iVar4 + 1;
          } while (*piVar14 != 0);
        }
        param_2[0xd] = piVar12;
        param_2[10] = iVar4;
        param_2[0xb] = uVar6;
        param_2[0xc] = 4;
      }
      iVar4 = 3;
      goto LAB_0c6891e0;
    }
    uVar15 = 2;
  }
  else {
    if (uVar15 == 2) goto LAB_0c689040;
    uVar9 = param_3;
    if (uVar15 != 0) goto LAB_0c68943c;
    if ((param_1 & 8) != 0) goto LAB_0c689040;
    uVar15 = 1;
  }
  ppuStack_70 = &puStack_40;
  puStack_40 = param_2;
  FUN_0c67f014(param_3,0,0xc,0,ppuStack_70);
  iStack_6c = fusion_center_unsubscribe(param_3);
  if (iStack_6c != 0) {
    uStack_68 = param_1 & 8 | uVar15;
    unaff_r8 = &puStack_44;
    pbVar5 = (byte *)FUN_0c688f94(param_3,iStack_6c,ppuStack_70);
    pbStack_60 = (byte *)(uint)bStack_2c;
    uStack_64 = FUN_0c688f50(pbStack_60,param_3);
    uStack_38 = uStack_64;
    FUN_0c67efc8(param_3,0,0xf,0,unaff_r8);
    puVar17 = puStack_40;
    uVar15 = ((uint)puStack_44 & 0xfffffffe) - 1;
    while (pbVar5 < pbStack_30) {
      uVar6 = FUN_0c688f50(uStack_2b,0);
      uVar6 = FUN_0c688e90(uStack_2b,uVar6,pbVar5,&iStack_4c);
      uVar7 = FUN_0c688f50(uStack_2b,0);
      uVar6 = FUN_0c688e90(uStack_2b,uVar7,uVar6,&iStack_48);
      uVar7 = FUN_0c688f50(uStack_2b,0);
      pbVar8 = (byte *)FUN_0c688e90(uStack_2b,uVar7,uVar6,unaff_r8);
      uVar9 = 0;
      uVar13 = 0;
      do {
        pbVar5 = pbVar8 + 1;
        bVar1 = *pbVar8;
        uVar10 = uVar13 & 0xff;
        uVar13 = uVar13 + 7;
        uVar9 = uVar9 | (bVar1 & 0x7f) << uVar10;
        pbVar8 = pbVar5;
      } while ((int)((uint)bVar1 << 0x18) < 0);
      if (uVar15 < (uint)(iStack_4c + (int)puVar17)) break;
      if (uVar15 < (uint)(iStack_4c + (int)puVar17 + iStack_48)) goto LAB_0c689242;
    }
    puVar17 = (undefined4 *)0x0;
    iVar4 = 1;
    pbVar5 = (byte *)0x0;
    while( true ) {
      puVar3 = puStack_50;
      if ((int)(uStack_68 << 0x1f) < 0) {
        FUN_0c67efc8(param_3,0,0xd,0,unaff_r8);
        param_2[9] = puVar3;
        param_2[10] = puVar17;
        param_2[0xb] = iStack_6c;
        param_2[0xc] = pbVar5;
        param_2[8] = puStack_44;
        return 6;
      }
      uVar9 = uStack_68 << 0x1c;
      if ((int)uVar9 < 0) break;
      unaff_r11 = pbStack_30;
      if (iVar4 != 1) goto LAB_0c6891d6;
LAB_0c68923c:
      uVar9 = FUN_0c688c60(param_2);
      pbStack_30 = unaff_r11;
LAB_0c689242:
      if (puStack_44 == (undefined4 *)0x0) goto LAB_0c689040;
      pbVar5 = (byte *)((int)puStack_44 + iStack_3c);
      if (uVar9 == 0) {
        if (pbVar5 == (byte *)0x0) goto LAB_0c689040;
LAB_0c68932c:
        if ((int)(uStack_68 << 0x1f) < 0) goto LAB_0c689040;
        puVar17 = (undefined4 *)0x0;
        iVar4 = 2;
        goto LAB_0c6891e0;
      }
      pbStack_30 = pbStack_30 + (uVar9 - 1);
      if (pbVar5 == (byte *)0x0) goto LAB_0c689040;
      if ((uStack_68 & 8) == 0) {
        if (*(char *)((int)param_2 + 7) == '\x01') {
          puStack_50 = (undefined4 *)param_2[-8];
        }
        else {
          puStack_50 = param_2 + 0x16;
        }
      }
      else {
        *param_2 = 0x43554e47;
        param_2[1] = 0x524f46;
      }
      uVar9 = (uint)pbStack_60 & 7;
      bVar2 = false;
LAB_0c68928c:
      puVar17 = (undefined4 *)0x0;
      uVar15 = 0;
      do {
        pbVar8 = pbStack_30 + 1;
        uVar10 = (uint)*pbStack_30;
        uVar13 = uVar15 & 0xff;
        uVar15 = uVar15 + 7;
        puVar17 = (undefined4 *)((uint)puVar17 | (uVar10 & 0x7f) << uVar13);
        pbStack_30 = pbVar8;
      } while ((int)(uVar10 << 0x18) < 0);
      if ((uVar15 < 0x20) && ((int)(uVar10 << 0x19) < 0)) {
        puVar17 = (undefined4 *)((uint)puVar17 | -(1 << (uVar15 & 0xff)));
      }
      uVar13 = 0;
      uVar15 = 0;
      pbVar16 = pbVar8;
      do {
        uVar11 = (uint)*pbVar16;
        uVar10 = uVar15 & 0xff;
        uVar15 = uVar15 + 7;
        uVar13 = uVar13 | (uVar11 & 0x7f) << uVar10;
        pbVar16 = pbVar16 + 1;
      } while ((int)(uVar11 << 0x18) < 0);
      if ((0x1f < uVar15) || (-1 < (int)(uVar11 << 0x19))) {
        if (puVar17 != (undefined4 *)0x0) goto LAB_0c68933a;
        bVar2 = true;
        goto LAB_0c68931c;
      }
      uVar13 = uVar13 | -(1 << (uVar15 & 0xff));
      if (puVar17 == (undefined4 *)0x0) {
        bVar2 = true;
        goto LAB_0c6892e8;
      }
LAB_0c68933a:
      if (0 < (int)puVar17) {
        if (pbStack_60 == (byte *)0xff) {
          iVar4 = 0;
        }
        else {
          switch(uVar9) {
          case 0:
          case 3:
            iVar4 = (int)puVar17 * -4;
            break;
          default:
            goto LAB_0c68943c;
          case 2:
            iVar4 = (int)puVar17 * -2;
            break;
          case 4:
            iVar4 = (int)puVar17 * -8;
          }
        }
        FUN_0c688e90(pbStack_60,uStack_64,iStack_34 + iVar4,unaff_r8);
        if ((puStack_44 == (undefined4 *)0x0) ||
           ((param_2 != (undefined4 *)0x0 &&
            (iVar4 = FUN_0c688aa0(param_2,puStack_44,0,&puStack_50), iVar4 != 0))))
        goto LAB_0c689358;
LAB_0c68931c:
        if (uVar13 == 0) {
          if (!bVar2) goto LAB_0c689040;
          goto LAB_0c68932c;
        }
LAB_0c6892e8:
        pbStack_30 = pbVar8 + uVar13;
        goto LAB_0c68928c;
      }
      piVar12 = (int *)(iStack_34 + (0x3fffffff - (int)puVar17) * 4);
      iVar4 = *(int *)(iStack_34 + (0x3fffffff - (int)puVar17) * 4);
      if ((param_2 == (undefined4 *)0x0) || ((uStack_68 & 8) != 0)) {
        if (iVar4 == 0) goto LAB_0c689358;
        goto LAB_0c68931c;
      }
      puStack_44 = puStack_50;
      if (iVar4 != 0) {
        while (iVar4 = FUN_0c688aa0(param_2,iVar4 + (int)piVar12,0,unaff_r8), iVar4 == 0) {
          piVar12 = piVar12 + 1;
          iVar4 = *piVar12;
          if (iVar4 == 0) goto LAB_0c689358;
        }
        goto LAB_0c68931c;
      }
LAB_0c689358:
      iVar4 = 3;
      pbStack_30 = pbStack_60;
      pbStack_60 = pbVar5;
    }
    if (iVar4 != 1) {
      if (-1 < (int)puVar17) {
        iVar4 = 3;
LAB_0c6891e0:
        puStack_44 = param_2;
        FUN_0c67f014(param_3,0,0,0,unaff_r8);
        puStack_44 = puVar17;
        FUN_0c67f014(param_3,0,1,0,unaff_r8);
        FUN_0c67efc8(param_3,0,0xf,0,unaff_r8);
        puStack_44 = (undefined4 *)((uint)puStack_44 & 1 | (uint)pbVar5);
        FUN_0c67f014(param_3,0,0xf,0,unaff_r8);
        if (iVar4 == 2) {
          FUN_0c688b50(param_2);
        }
        return 7;
      }
      FUN_0c689470();
      FUN_0c688d54();
    }
    FUN_0c689458();
LAB_0c68943c:
    uVar18 = heapcheck();
    (*(code *)uVar18)((code *)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar9 << 1);
    heapcheck();
    FUN_0c688d54();
    heapcheck();
    FUN_0c689448(uRam200e0c18);
    (*(code *)0xe)();
    FUN_0c689458();
    media_parse_uorb(uRam200e0c1c);
    return uRam200e0c18;
  }
LAB_0c689040:
  iVar4 = FUN_0c67fb78(param_2,param_3);
  if (iVar4 == 0) {
    return 8;
  }
  return 9;
}


