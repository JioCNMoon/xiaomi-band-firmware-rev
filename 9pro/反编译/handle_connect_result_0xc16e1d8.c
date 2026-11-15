// handle_connect_result @ 0xc16e1d8  (thumb)

undefined8 handle_connect_result(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  int unaff_r10;
  int iVar11;
  char in_ZR;
  bool bVar12;
  undefined8 uVar13;
  
  unaff_r7[1] = unaff_r6;
  unaff_r7[2] = unaff_r6;
  unaff_r7[3] = param_4;
  if (in_ZR == '\0') {
LAB_0c16e2a4:
    iVar4 = sport_record_notify_handler();
    if (iVar4 == 0) {
      uVar10 = unaff_r7[0xe];
      uVar5 = unaff_r7[2];
      iVar4 = unaff_r7[3];
      uVar9 = uVar10 + uVar5;
      param_4 = iVar4 + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar5);
      if (param_4 < 0x200000) {
        if (unaff_r7[0x10] == 0) {
LAB_0c16e332:
          unaff_r7[1] = iVar4;
          iVar4 = unaff_r7[0xf] + -8;
          uVar10 = uVar5;
          do {
            if (unaff_r7[0xe] <= (int)(uVar10 - uVar5)) goto LAB_0c16e2e0;
            piVar6 = *(int **)(iVar4 + 8);
            uVar2 = *(uint *)(iVar4 + 0xc);
            *unaff_r7 = (int)(iVar4 + 8);
            if (0xfffffff4 < uVar2) {
              *piVar6 = *piVar6 + 1;
            }
            iVar3 = on_language_changed();
            bVar12 = 0xfffffffe < uVar10;
            uVar10 = uVar10 + 1;
            iVar4 = *unaff_r7;
            unaff_r7[1] = unaff_r7[1] + (uint)bVar12;
          } while (-1 < iVar3);
        }
        else if (unaff_r7[0xe] < 1) {
LAB_0c16e2e0:
          if (param_4 != (int)uVar9 >> 0x1f) {
            func_0x0c48607c(uVar9,param_4);
          }
          iVar4 = FUN_0c14ac8a();
          if (-1 < iVar4) goto LAB_0c16e272;
        }
        else {
          iVar4 = real_time_screen_main_one();
          if (iVar4 == 0) {
            iVar4 = 0;
            uVar5 = 0;
            goto LAB_0c16e332;
          }
        }
      }
      else {
        FUN_0c14d222();
      }
    }
  }
  else {
    uVar5 = unaff_r7[0xe];
    uVar9 = uVar5 + unaff_r6;
    param_4 = param_4 + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,unaff_r6);
    if ((int)(uint)(uVar9 < 0x80000000) <= param_4) goto LAB_0c16e2a4;
    bVar12 = *(uint *)(param_1 + 0x28) < uVar9;
    if (((int)((unaff_r10 - param_4) - (uint)bVar12) < 0 ==
         (SBORROW4(unaff_r10,param_4) != SBORROW4(unaff_r10 - param_4,(uint)bVar12))) ||
       (iVar4 = on_language_changed(), iVar4 == 0)) {
      if (unaff_r7[0x10] == 0) {
LAB_0c16e200:
        unaff_r7[1] = unaff_r7[1] * 8 - unaff_r7[0xf];
        puVar7 = (undefined4 *)(unaff_r7[0xf] + -8);
        for (; unaff_r10 < unaff_r7[0xe]; unaff_r10 = unaff_r10 + 1) {
          puVar1 = puVar7 + 2;
          piVar6 = (int *)*puVar1;
          iVar3 = unaff_r7[1];
          uVar5 = puVar7[3];
          iVar11 = *(int *)(unaff_r5 + 0x2c);
          iVar4 = iVar3;
          if (0xfffffff4 < uVar5) {
            iVar4 = *piVar6;
          }
          if (0xfffffff4 < uVar5) {
            *piVar6 = iVar4 + 1;
          }
          *(int **)((int)puVar1 + iVar11 + iVar3) = piVar6;
          *(uint *)((int)puVar1 + iVar11 + iVar3 + 4) = uVar5;
          puVar7 = puVar1;
        }
      }
      else if (0 < unaff_r7[0xe]) {
        func_0x0c434b28(*(int *)(unaff_r5 + 0x2c) + unaff_r7[0xe] * 8,*(int *)(unaff_r5 + 0x2c),
                        unaff_r6 << 3);
        unaff_r7[1] = 0;
        goto LAB_0c16e200;
      }
      puVar8 = *(uint **)(unaff_r5 + 0x1c);
      *(uint *)(unaff_r5 + 0x30) = uVar9;
      *puVar8 = uVar9;
      puVar8[1] = 0;
LAB_0c16e272:
      FUN_0c14c0d0();
      if (param_4 == (int)uVar9 >> 0x1f) {
        iVar4 = 0;
      }
      else {
        uVar13 = func_0x0c48607c(uVar9,param_4);
        uVar5 = (uint)((ulonglong)uVar13 >> 0x20);
        uVar9 = 0;
        uVar10 = uVar5 & 0x7fffffff;
        if (uVar10 < 0x7ff00000 || 0x7ff00000 - uVar10 < (uint)((uint)uVar13 == 0)) {
          iVar4 = uVar5 + 0x8007fff4;
          uVar9 = (uint)uVar13;
        }
        else {
          iVar4 = -0xc;
        }
      }
      goto LAB_0c16e288;
    }
  }
  FUN_0c14c0d0();
  uVar9 = 0;
  iVar4 = 6;
LAB_0c16e288:
  return CONCAT44(iVar4,uVar9);
}


