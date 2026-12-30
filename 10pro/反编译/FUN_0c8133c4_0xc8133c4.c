// FUN_0c8133c4 @ 0xc8133c4  (thumb)

uint * FUN_0c8133c4(uint *param_1,int param_2,byte *param_3,int *param_4)

{
  uint *puVar1;
  bool bVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  undefined1 *puVar13;
  int *piVar14;
  uint uVar15;
  undefined4 *puStack_54;
  int *piStack_50;
  uint *puStack_4c;
  uint *puStack_48;
  int iStack_44;
  undefined1 auStack_40 [4];
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  int *piStack_30;
  undefined1 *puStack_2c;
  undefined1 auStack_24 [4];
  int *piStack_20;
  int *piStack_1c;
  int *piStack_18;
  int *piStack_14;
  int *piStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined1 uStack_4;
  
  FUN_0c843634(&puStack_4c,param_3,0x2e);
  if (param_4 != (int *)0x0) {
    *(undefined1 *)param_4 = 0;
  }
  if ((int)((uint)*param_3 << 0x1f) < 0) {
    uVar9 = *(uint *)(param_3 + 4);
  }
  else {
    uVar9 = (uint)(*param_3 >> 1);
  }
  if (uVar9 == 0) {
    *(undefined2 *)param_1 = 0;
    goto LAB_0c8133f0;
  }
  FUN_0c8128ac(&puStack_54,param_2);
  piVar7 = piStack_50;
  if (puStack_54 == (undefined4 *)0x0) {
    if ((int)((uint)*(byte *)(param_2 + 0x3c) << 0x1f) < 0) {
      uVar9 = *(uint *)(param_2 + 0x40);
      if (uVar9 != 0) {
        piVar7 = (int *)(uVar9 + 1);
        if (piVar7 < (int *)0xfffffff0) goto LAB_0c8134e8;
        heapcheck();
LAB_0c8136c8:
        FUN_0c124180(0x2cc8eb74,0x89);
      }
LAB_0c8136d0:
      auStack_24 = (undefined1  [4])0x0;
      piStack_20 = (int *)0x0;
      piStack_1c = (int *)0x0;
    }
    else {
      uVar9 = (uint)(*(byte *)(param_2 + 0x3c) >> 1);
      if (uVar9 == 0) goto LAB_0c8136d0;
      piVar7 = (int *)(uVar9 + 1);
LAB_0c8134e8:
      if (piVar7 < (int *)0xb) {
        auStack_24 = (undefined1  [4])(((uint)piVar7 & 0x7f) << 1);
        piStack_20 = (int *)0x0;
        piStack_1c = (int *)0x0;
      }
      else {
        uVar10 = uVar9 + 0x11 & 0xfffffff0;
        piStack_1c = (int *)FUN_0c689664(uVar10);
        auStack_24 = (undefined1  [4])(uVar10 | 1);
        piStack_20 = piVar7;
      }
      piVar14 = piStack_1c;
      if (-1 < (int)auStack_24 << 0x1f) {
        piVar14 = (int *)(auStack_24 + 1);
      }
      *(undefined1 *)piVar14 = 0x5f;
      if ((int)((uint)*(byte *)(param_2 + 0x3c) << 0x1f) < 0) {
        param_2 = *(int *)(param_2 + 0x44);
      }
      else {
        param_2 = param_2 + 0x3d;
      }
      func_0x0c4c7d80((undefined1 *)((int)piVar14 + 1),param_2,uVar9);
      *(undefined1 *)((int)piVar14 + (int)piVar7) = 0;
    }
    puVar5 = (undefined4 *)FUN_0c15cf50(auStack_24,0);
    auStack_40 = (undefined1  [4])*puVar5;
    piStack_3c = (int *)puVar5[1];
    piStack_38 = (int *)puVar5[2];
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    if ((int)auStack_24 << 0x1f < 0) {
      FUN_0c688864(piStack_1c,(uint)auStack_24 & 0xfffffffe);
    }
    piVar7 = piStack_38;
    if (-1 < (int)auStack_40 << 0x1f) {
      piVar7 = (int *)(auStack_40 + 1);
    }
    FUN_0c85475c(2,0x2cc9b94c,0x2cc9b93c,0x179,piVar7);
    if ((int)auStack_40 << 0x1f < 0) {
      FUN_0c688864(piStack_38,(uint)auStack_40 & 0xfffffffe);
    }
LAB_0c81359e:
    *(undefined2 *)param_1 = 0;
  }
  else {
    auStack_24 = (undefined1  [4])puStack_54;
    piStack_20 = piStack_50;
    if (piStack_50 == (int *)0x0) {
      uVar9 = FUN_0c80f9c8(auStack_24,&puStack_4c);
    }
    else {
      piVar14 = piStack_50 + 1;
      do {
        ExclusiveAccess(piVar14);
        bVar2 = (bool)hasExclusiveAccess(piVar14);
      } while (!bVar2);
      *piVar14 = *piVar14 + 1;
      uVar9 = FUN_0c80f9c8(auStack_24,&puStack_4c);
      if ((piVar7 != (int *)0x0) && (iVar6 = piVar7[1], piVar7[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)(*piVar7 + 8))(piVar7);
        FUN_0c15ca60(piVar7);
      }
    }
    if (uVar9 == 0) goto LAB_0c81359e;
    uVar10 = (uint)*(ushort *)(uVar9 + 0xe);
    piVar7 = (int *)(uVar10 & 0x400);
    if ((*(ushort *)(uVar9 + 0xe) & 0x400) == 0) {
      if (uVar10 != 4) goto LAB_0c81359e;
      auStack_24 = (undefined1  [4])auStack_40;
      uStack_4 = 0;
      uStack_c = 0x100;
      uStack_8 = 0x144;
      puStack_2c = (undefined1 *)0x100;
      auStack_40 = (undefined1  [4])piVar7;
      piStack_3c = piVar7;
      piStack_38 = piVar7;
      piStack_34 = piVar7;
      piStack_30 = piVar7;
      piStack_20 = piVar7;
      piStack_1c = piVar7;
      piStack_18 = piVar7;
      piStack_14 = piVar7;
      piStack_10 = piVar7;
      FUN_0c7ba20c(uVar9,auStack_24);
      piVar7 = (int *)((int)piStack_34 + 1);
      if (piStack_30 < piVar7) {
        piVar7 = piStack_38;
        piVar14 = piStack_34;
        if (piStack_38 == (int *)0x0) goto LAB_0c813778;
        puVar8 = (undefined1 *)
                 ((int)piStack_30 +
                 (((uint)((int)piStack_30 + (1 - (int)piStack_38)) >> 1) - (int)piStack_38));
LAB_0c81374a:
        piVar14 = (int *)((int)piVar14 - (int)piVar7);
        puVar13 = (undefined1 *)((int)piVar14 + 1);
        if ((undefined1 *)((int)piVar14 + 1) < puVar8) {
          puVar13 = puVar8;
        }
        if (puVar13 == (undefined1 *)0x0) {
          aod_alarm_cb();
          piStack_38 = (int *)0x0;
          piStack_30 = (int *)0x0;
        }
        else {
          piStack_38 = (int *)power_event_report_callback(piVar7,puVar13);
          piStack_34 = (int *)((int)piVar14 + (int)piStack_38);
          piStack_30 = (int *)(puVar13 + (int)piStack_38);
          piVar7 = (int *)((int)piStack_34 + 1);
          piVar14 = piStack_34;
          if (piVar7 <= piStack_30) goto LAB_0c813614;
        }
        piStack_34 = piVar14;
        piVar7 = (int *)FUN_0c124180(0x2cc8eb74,0x81,0);
LAB_0c813778:
        puVar8 = puStack_2c;
        if (auStack_40 == (undefined1  [4])0x0) {
          auStack_40 = (undefined1  [4])FUN_0c689664(1);
          piVar7 = piStack_38;
          puVar8 = puStack_2c;
          piVar14 = piStack_34;
          piStack_3c = (int *)auStack_40;
        }
        goto LAB_0c81374a;
      }
LAB_0c813614:
      param_4 = piStack_38;
      *(undefined1 *)piStack_34 = 0;
      piStack_34 = piVar7;
      if (piVar7 == piStack_38) goto LAB_0c8136c8;
      piStack_34 = (int *)((int)piVar7 + -1);
      uVar10 = func_0x0c4c85b0(piStack_38);
      uVar9 = uVar10;
      if (10 < uVar10) goto LAB_0c8136f6;
      uVar11 = (int)param_1 + 1;
      *(char *)param_1 = (char)(uVar10 << 1);
      if (uVar10 != 0) goto LAB_0c813710;
LAB_0c81363e:
      *(undefined1 *)(uVar11 + uVar10) = 0;
      aod_alarm_cb(piStack_18);
      if (piStack_1c != (int *)0x0) {
        FUN_0c688864(piStack_1c,1);
      }
      aod_alarm_cb(piStack_38);
      if (piStack_3c != (int *)0x0) {
        FUN_0c688864(piStack_3c,1);
      }
    }
    else {
      if (param_4 != (int *)0x0) {
        *(undefined1 *)param_4 = 1;
        uVar10 = (uint)*(ushort *)(uVar9 + 0xe);
        if ((*(ushort *)(uVar9 + 0xe) & 0x400) == 0) {
          uVar10 = FUN_0c124180(0x2cc8eadc,0x692);
LAB_0c8136f6:
          uVar10 = uVar10 + 0x10 & 0xfffffff0;
          uVar11 = FUN_0c689664(uVar10);
          *param_1 = uVar10 | 1;
          param_1[1] = uVar9;
          param_1[2] = uVar11;
          uVar10 = uVar9;
LAB_0c813710:
          uVar11 = func_0x0c4c7d80(uVar11,param_4,uVar10);
          goto LAB_0c81363e;
        }
      }
      if (-1 < (int)(uVar10 << 0x13)) {
        uVar9 = *(uint *)(uVar9 + 8);
      }
      uVar10 = func_0x0c4c85b0(uVar9);
      if (uVar10 < 0xb) {
        uVar11 = (int)param_1 + 1;
        *(char *)param_1 = (char)(uVar10 << 1);
        if (uVar10 != 0) goto LAB_0c813692;
      }
      else {
        uVar15 = uVar10 + 0x10 & 0xfffffff0;
        uVar11 = FUN_0c689664(uVar15);
        *param_1 = uVar15 | 1;
        param_1[1] = uVar10;
        param_1[2] = uVar11;
LAB_0c813692:
        uVar11 = func_0x0c4c7d80(uVar11,uVar9,uVar10);
      }
      *(undefined1 *)(uVar11 + uVar10) = 0;
    }
  }
  if ((piStack_50 != (int *)0x0) && (iVar6 = piStack_50[1], piStack_50[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)(*piStack_50 + 8))(piStack_50);
    FUN_0c15ca60(piStack_50);
  }
LAB_0c8133f0:
  puVar3 = puStack_4c;
  bVar2 = puStack_4c != (uint *)0x0;
  puVar4 = puStack_4c;
  puVar1 = puStack_48;
  puStack_4c = puStack_48;
  if (bVar2) {
    while (puVar12 = puVar1, puVar3 != puVar1) {
      while (puStack_4c = puVar4, puVar1 = puVar12 + -3, puVar4 = puStack_4c,
            (int)((uint)(byte)*puVar1 << 0x1f) < 0) {
        FUN_0c688864(puVar12[-1],*puVar1 & 0xfffffffe);
        puVar12 = puVar1;
        puVar4 = puStack_4c;
        if (puVar3 == puVar1) goto LAB_0c813408;
      }
    }
LAB_0c813408:
    puStack_48 = puVar3;
    FUN_0c688864(puStack_4c,iStack_44 - (int)puStack_4c);
  }
  return param_1;
}


