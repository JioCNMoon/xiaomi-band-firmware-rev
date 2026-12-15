// tdl_sync_apply_reminder_list @ 0xc56f3c5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint tdl_sync_apply_reminder_list(int param_1,undefined4 *param_2)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int extraout_r1;
  undefined1 *puVar4;
  int extraout_r2;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  undefined1 *puVar13;
  undefined8 uVar14;
  int *piStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 *puStack_38;
  uint *puStack_34;
  undefined1 *puStack_30;
  uint *puStack_2c;
  uint *apuStack_28 [2];
  undefined1 auStack_20 [4];
  
  apuStack_28[0] = (uint *)0x2;
  uVar14 = func_0x0ca27eb8(*(undefined4 *)(param_1 + 4),param_2,0,0);
  puVar1 = (uint *)uVar14;
  if ((int)((ulonglong)uVar14 >> 0x20) < (int)(uint)(puVar1 == (uint *)0x0)) {
    apuStack_28[0] = puVar1;
    func_0x0ca4ef40(4,0,0x2cc3207c,0x2cc31fd8);
    return 0xffffffff;
  }
  apuStack_28[0] = (uint *)0x0;
  func_0x0ca27eb8(*(undefined4 *)(param_1 + 4),0,0,0);
  puStack_30 = (undefined1 *)*param_2;
  puVar5 = (undefined1 *)param_2[1];
  puVar12 = (uint *)(puVar5 + -(int)puStack_30);
  if (puVar12 < puVar1) {
    if ((uint)(param_2[2] - (int)puVar5) < (uint)((int)puVar1 - (int)puVar12)) {
      if ((int)puVar1 < 0) {
        func_0x0ca47fd4();
        puStack_2c = (uint *)0xc56f4dd;
        iStack_40 = extraout_r1;
        iStack_3c = extraout_r2;
        puStack_38 = param_2;
        puStack_34 = puVar1;
        puStack_30 = auStack_20;
        iVar2 = func_0x0ca0f2e0(uRam00000080,&piStack_44,0);
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        else if (*piStack_44 << 0x1e < 0) {
          if ((iStack_40 == 0) && (iStack_3c != 0)) {
            func_0x0ca0f3b8();
            iVar2 = 0xe;
          }
          else {
            uVar10 = func_0x0ca2a590(piStack_44,&iStack_40,1);
            func_0x0ca0f3b8(piStack_44);
            if (-1 < (int)uVar10) {
              return uVar10;
            }
            iVar2 = -uVar10;
          }
        }
        else {
          func_0x0ca0f3b8();
          iVar2 = 9;
        }
        piVar3 = (int *)func_0x0ca40254();
        *piVar3 = iVar2;
        return 0xffffffff;
      }
      uVar10 = param_2[2] - (int)puStack_30;
      if (uVar10 < 0x3fffffff) {
        puVar11 = (uint *)(uVar10 * 2);
        if (puVar11 < puVar1) {
          puVar11 = puVar1;
        }
      }
      else {
        puVar11 = (uint *)0x7fffffff;
      }
      iVar2 = func_0x0c9c1e5c(puVar11);
      puStack_30 = (undefined1 *)(iVar2 + (int)puVar12);
      puVar5 = (undefined1 *)(iVar2 + (int)puVar1);
      if (puStack_30 != puVar5) {
        puVar4 = puStack_30;
        do {
          if (puVar4 != (undefined1 *)0x0) {
            *puVar4 = 0;
          }
          puVar4 = puVar4 + 1;
        } while (puVar4 != puVar5);
      }
      puVar4 = (undefined1 *)*param_2;
      puVar6 = (undefined1 *)param_2[1];
      if (puVar6 != puVar4) {
        puVar7 = puVar6;
        puVar13 = puStack_30;
        do {
          puVar7 = puVar7 + -1;
          puVar13 = puVar13 + -1;
          *puVar13 = *puVar7;
        } while (puVar7 != puVar4);
        puStack_30 = puStack_30 + ((int)puVar4 - (int)puVar6);
      }
      iVar8 = param_2[2];
      *param_2 = puStack_30;
      param_2[1] = puVar5;
      param_2[2] = (undefined1 *)((int)puVar11 + iVar2);
      if (puVar4 != (undefined1 *)0x0) {
        func_0x0c9c1eac(puVar4,iVar8 - (int)puVar4);
        puStack_30 = (undefined1 *)*param_2;
      }
    }
    else {
      puVar4 = puVar5 + ((int)puVar1 - (int)puVar12);
      if (puVar5 == (undefined1 *)0x0) {
        if (puVar4 != (undefined1 *)0x1) {
          puVar5 = (undefined1 *)0x1;
          goto LAB_0c56f41e;
        }
      }
      else {
LAB_0c56f41e:
        do {
          puVar6 = puVar5 + 1;
          *puVar5 = 0;
          puVar5 = puVar6;
        } while (puVar4 != puVar6);
        puStack_30 = (undefined1 *)*param_2;
      }
      param_2[1] = puVar4;
    }
  }
  else if (puVar1 < puVar12) {
    param_2[1] = puStack_30 + (int)puVar1;
  }
  puStack_2c = puVar1;
  iVar2 = func_0x0ca0f2e0(*(undefined4 *)(param_1 + 4),&puStack_34,0);
  puVar1 = puStack_34;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  else {
    if (puStack_34 == (uint *)0x0) {
      func_0x0ca3dfe4(_DAT_0ca28f5c,0x91,0);
    }
    else {
      uVar10 = puStack_34[4];
      if ((puStack_30 == (undefined1 *)0x0) && (puStack_2c != (uint *)0x0)) {
        func_0x0ca0f3b8(puStack_34);
        iVar2 = 0xe;
        goto LAB_0ca28e9c;
      }
      uVar9 = *puStack_34 & 1;
      if (uVar9 != 0) {
        if ((uVar10 == 0) || (iVar2 = *(int *)(uVar10 + 0x14), iVar2 == 0)) goto LAB_0ca28f04;
        if (*(int *)(iVar2 + 0x20) == 0) {
          if (*(code **)(iVar2 + 8) == (code *)0x0) {
LAB_0ca28f04:
            func_0x0ca0f3b8(puStack_34);
            return uVar9;
          }
          uVar9 = 0;
          if (puStack_2c == (uint *)0x0) goto LAB_0ca28f04;
          if ((int)puStack_2c < 0) {
            func_0x0ca0f3b8(puStack_34);
            iVar2 = 0x16;
            goto LAB_0ca28e9c;
          }
          uVar9 = (**(code **)(iVar2 + 8))(puStack_34,puStack_30,puStack_2c);
          if (-1 < (int)uVar9) goto LAB_0ca28f04;
          func_0x0ca0f3b8(puStack_34);
        }
        else {
          uVar9 = func_0x0ca2a190(apuStack_28,&puStack_30,1);
          if (uVar9 == 0) {
            uVar9 = (**(code **)(*(int *)(uVar10 + 0x14) + 0x20))(puVar1,apuStack_28);
          }
          func_0x0ca0f3b8(puStack_34);
          if (-1 < (int)uVar9) {
            return uVar9;
          }
        }
        iVar2 = -uVar9;
        goto LAB_0ca28e9c;
      }
    }
    func_0x0ca0f3b8(puStack_34);
    iVar2 = 9;
  }
LAB_0ca28e9c:
  piVar3 = (int *)func_0x0ca40254();
  *piVar3 = iVar2;
  return 0xffffffff;
}


