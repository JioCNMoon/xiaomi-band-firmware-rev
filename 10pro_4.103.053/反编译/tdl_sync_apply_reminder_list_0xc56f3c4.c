// tdl_sync_apply_reminder_list @ 0xc56f3c4  (thumb)

undefined1 * tdl_sync_apply_reminder_list(int param_1,undefined4 *param_2)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int extraout_r1;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  int *piStack_44;
  int iStack_40;
  uint uStack_3c;
  undefined4 *puStack_38;
  uint *puStack_34;
  undefined1 *puStack_30;
  uint *puStack_2c;
  uint *apuStack_28 [2];
  undefined1 auStack_20 [4];
  
  apuStack_28[0] = (uint *)0x2;
  uVar13 = FUN_0ca27eb8(*(undefined4 *)(param_1 + 4),param_2,0,0);
  puVar1 = (uint *)uVar13;
  if ((int)((ulonglong)uVar13 >> 0x20) < (int)(uint)(puVar1 == (uint *)0x0)) {
    apuStack_28[0] = puVar1;
    FUN_0ca4ef40(4,0,0x2cc3207c,0x2cc31fd8);
    return (undefined1 *)0xffffffff;
  }
  apuStack_28[0] = (uint *)0x0;
  FUN_0ca27eb8(*(undefined4 *)(param_1 + 4),0,0,0);
  puStack_30 = (undefined1 *)*param_2;
  puVar6 = (undefined1 *)param_2[1];
  puVar10 = (uint *)(puVar6 + -(int)puStack_30);
  if (puVar10 < puVar1) {
    uVar4 = (int)puVar1 - (int)puVar10;
    if ((uint)(param_2[2] - (int)puVar6) < uVar4) {
      if ((int)puVar1 < 0) {
        uVar12 = 0xc56f4dd;
        FUN_0ca47fd4();
        iStack_40 = extraout_r1;
        uStack_3c = uVar4;
        puStack_38 = param_2;
        puStack_34 = puVar1;
        puStack_30 = auStack_20;
        puStack_2c = (uint *)uVar12;
        iVar2 = FUN_0ca0f2e0(uRam00000080,&piStack_44,0);
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        else if (*piStack_44 << 0x1e < 0) {
          if ((iStack_40 == 0) && (uStack_3c != 0)) {
            FUN_0ca0f3b8();
            iVar2 = 0xe;
          }
          else {
            puVar6 = (undefined1 *)FUN_0ca2a590(piStack_44,&iStack_40,1);
            FUN_0ca0f3b8(piStack_44);
            if (-1 < (int)puVar6) {
              return puVar6;
            }
            iVar2 = -(int)puVar6;
          }
        }
        else {
          FUN_0ca0f3b8();
          iVar2 = 9;
        }
        piVar3 = (int *)FUN_0ca40254();
        *piVar3 = iVar2;
        return (undefined1 *)0xffffffff;
      }
      uVar4 = param_2[2] - (int)puStack_30;
      if (uVar4 < 0x3fffffff) {
        puVar9 = (uint *)(uVar4 * 2);
        if (puVar9 < puVar1) {
          puVar9 = puVar1;
        }
      }
      else {
        puVar9 = (uint *)0x7fffffff;
      }
      iVar2 = FUN_0c9c1e5c(puVar9);
      puStack_30 = (undefined1 *)(iVar2 + (int)puVar10);
      for (puVar6 = puStack_30; puVar6 != (undefined1 *)(iVar2 + (int)puVar1); puVar6 = puVar6 + 1)
      {
        if (puVar6 != (undefined1 *)0x0) {
          *puVar6 = 0;
        }
      }
      puVar7 = (undefined1 *)*param_2;
      puVar11 = (undefined1 *)param_2[1];
      puVar6 = puVar11;
      puVar5 = puStack_30;
      if (puVar11 != puVar7) {
        do {
          puVar6 = puVar6 + -1;
          puVar5[-1] = *puVar6;
          puVar5 = puVar5 + -1;
        } while (puVar6 != puVar7);
        puStack_30 = puStack_30 + ((int)puVar7 - (int)puVar11);
      }
      iVar8 = param_2[2];
      *param_2 = puStack_30;
      param_2[1] = (undefined1 *)(iVar2 + (int)puVar1);
      param_2[2] = (undefined1 *)((int)puVar9 + iVar2);
      if (puVar7 != (undefined1 *)0x0) {
        FUN_0c9c1eac(puVar7,iVar8 - (int)puVar7);
        puStack_30 = (undefined1 *)*param_2;
      }
    }
    else {
      puVar5 = puVar6 + uVar4;
      if (puVar6 == (undefined1 *)0x0) {
        if (puVar5 != (undefined1 *)0x1) {
          puVar6 = (undefined1 *)0x1;
          goto LAB_0c56f41e;
        }
      }
      else {
LAB_0c56f41e:
        do {
          puVar7 = puVar6 + 1;
          *puVar6 = 0;
          puVar6 = puVar7;
        } while (puVar5 != puVar7);
        puStack_30 = (undefined1 *)*param_2;
      }
      param_2[1] = puVar5;
    }
  }
  else {
    if (puVar1 < puVar10) {
      puVar6 = puStack_30 + (int)puVar1;
    }
    if (puVar1 < puVar10) {
      param_2[1] = puVar6;
    }
  }
  puStack_2c = puVar1;
  iVar2 = FUN_0ca0f2e0(*(undefined4 *)(param_1 + 4),&puStack_34,0);
  puVar1 = puStack_34;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
    goto LAB_0ca28e9c;
  }
  if (puStack_34 == (uint *)0x0) {
    FUN_0ca3dfe4(0x2ccf9fa8,0x91,0);
  }
  else {
    uVar4 = puStack_34[4];
    if ((puStack_30 == (undefined1 *)0x0) && (puStack_2c != (uint *)0x0)) {
      FUN_0ca0f3b8(puStack_34);
      iVar2 = 0xe;
      goto LAB_0ca28e9c;
    }
    puVar10 = (uint *)(*puStack_34 & 1);
    if (puVar10 != (uint *)0x0) {
      if ((uVar4 == 0) || (iVar2 = *(int *)(uVar4 + 0x14), iVar2 == 0)) {
LAB_0ca28f04:
        FUN_0ca0f3b8(puStack_34);
        return (undefined1 *)puVar10;
      }
      if (*(int *)(iVar2 + 0x20) == 0) {
        if ((*(code **)(iVar2 + 8) == (code *)0x0) ||
           (puVar10 = puStack_2c, puStack_2c == (uint *)0x0)) goto LAB_0ca28f04;
        if ((int)puStack_2c < 0) {
          FUN_0ca0f3b8(puStack_34);
          iVar2 = 0x16;
          goto LAB_0ca28e9c;
        }
        puVar10 = (uint *)(**(code **)(iVar2 + 8))(puStack_34,puStack_30,puStack_2c);
        if (-1 < (int)puVar10) goto LAB_0ca28f04;
        FUN_0ca0f3b8(puStack_34);
      }
      else {
        puVar10 = (uint *)FUN_0ca2a190(apuStack_28,&puStack_30,1);
        if (puVar10 == (uint *)0x0) {
          puVar10 = (uint *)(**(code **)(*(int *)(uVar4 + 0x14) + 0x20))(puVar1,apuStack_28);
        }
        FUN_0ca0f3b8(puStack_34);
        if (-1 < (int)puVar10) {
          return (undefined1 *)puVar10;
        }
      }
      iVar2 = -(int)puVar10;
      goto LAB_0ca28e9c;
    }
  }
  FUN_0ca0f3b8(puStack_34);
  iVar2 = 9;
LAB_0ca28e9c:
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar2;
  return (undefined1 *)0xffffffff;
}


