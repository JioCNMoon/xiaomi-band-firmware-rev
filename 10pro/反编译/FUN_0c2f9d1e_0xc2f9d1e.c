// FUN_0c2f9d1e @ 0xc2f9d1e  (thumb)

void FUN_0c2f9d1e(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_38 = param_4;
  uStack_34 = param_4;
  uStack_30 = param_4;
  uStack_2c = param_4;
  iVar4 = FUN_0c2eeeac();
  if (iVar4 != 0) {
    FUN_0c2f2ae8(&UNK_0c3b9d1d,param_1,1);
    return;
  }
  uVar5 = rpk_info();
  if (iRam20103dc4 != 0x20103dc0) {
    puVar11 = param_1 + 3;
    iVar4 = iRam20103dc4;
    do {
      while (*(char *)(iVar4 + 0x20) == '\0') {
LAB_0c2f9ee8:
        iVar6 = *(int *)(iVar4 + 8);
        if (*(int *)(iVar4 + 8) == 0) {
          iVar6 = iVar4;
        }
        (**(code **)(*(int *)(iVar4 + 0x24) + 4))(iVar6,param_1);
        iVar4 = *(int *)(iVar4 + 4);
        if (iVar4 == 0x20103dc0) goto LAB_0c2f9e08;
      }
      if ((char)uStack_38 == '\0') {
        FUN_0c2fa590(&uStack_38,puVar11,*(undefined1 *)((int)param_1 + 10));
        uStack_38 = CONCAT31(uStack_38._1_3_,1);
      }
      uVar9 = uRam20103df0;
      cVar3 = *(char *)(param_1 + 2);
      for (iVar6 = FUN_0c2e920c(uRam20103df0); iVar6 != 0; iVar6 = FUN_0c2e922c(uVar9,iVar6)) {
        puVar7 = (undefined4 *)FUN_0c2e9250(iVar6);
        iVar8 = FUN_0c130b48(puVar7,param_1,6);
        if ((iVar8 == 0) && (*(char *)((int)puVar7 + 6) == cVar3)) goto LAB_0c2f9dd8;
      }
      iVar6 = FUN_0c2fa5cc(&uStack_38,iVar4 + 0x14);
      if (iVar6 != 0) {
        uVar1 = *(undefined1 *)(param_1 + 2);
        puVar7 = (undefined4 *)screen_init(0xc);
        if (puVar7 == (undefined4 *)0x0) {
          uVar9 = FUN_0c124180(0x2cb54ec8,0x98,0);
LAB_0c2f9f86:
          iVar6 = 2;
          goto LAB_0c2f9f74;
        }
        *puVar7 = *param_1;
        uVar2 = *(undefined2 *)(param_1 + 1);
        *(undefined1 *)((int)puVar7 + 6) = uVar1;
        *(undefined2 *)(puVar7 + 1) = uVar2;
        puVar7[2] = uVar5;
        FUN_0c2e9268(uRam20103df0,puVar7);
LAB_0c2f9dd8:
        if (*(char *)(iVar4 + 0x21) == '\0') goto LAB_0c2f9ee8;
        uVar10 = puVar7[2];
        if (uVar5 < uVar10) {
          puVar7[2] = uVar5;
          iVar4 = *(int *)(iVar4 + 4);
          goto joined_r0x0c2f9f2a;
        }
        if (*(int *)(iVar4 + 0x14) + uVar10 <= uVar5) {
          if (uVar5 < *(int *)(iVar4 + 0x18) + uVar10) goto LAB_0c2f9dfe;
          puVar7[2] = uVar5;
        }
        iVar6 = FUN_0c2e905c(puVar11,*(undefined1 *)((int)param_1 + 10));
        if ((iVar6 == iRam20103dc8) ||
           ((iRam20103dc8 != 0 &&
            ((iVar6 == iRam20103dcc ||
             ((iRam20103dcc != 0 &&
              ((iVar6 == iRam20103dd0 ||
               ((iRam20103dd0 != 0 &&
                ((iVar6 == iRam20103dd4 ||
                 ((iRam20103dd4 != 0 &&
                  ((iVar6 == iRam20103dd8 ||
                   ((iRam20103dd8 != 0 &&
                    ((iVar6 == iRam20103ddc ||
                     ((iRam20103ddc != 0 &&
                      ((iVar6 == iRam20103de0 ||
                       ((iRam20103de0 != 0 &&
                        ((iVar6 == iRam20103de4 ||
                         ((iRam20103de4 != 0 &&
                          ((iVar6 == iRam20103de8 ||
                           ((iRam20103de8 != 0 && (iVar6 == iRam20103dec))))))))))))))))))))))))))))
              )))))))) {
          iVar6 = FUN_0c3042a4(7);
          if (iVar6 != 0) {
            uVar9 = FUN_0c2e8f98(param_1);
            FUN_0c130d20(7,0x2cb54f0c,uVar9);
          }
          goto LAB_0c2f9dfe;
        }
        uVar9 = FUN_0c2e905c(puVar11,*(undefined1 *)((int)param_1 + 10));
        iVar6 = iRam20103dc8;
        if (iRam20103dc8 == 0) {
LAB_0c2f9f74:
          *(undefined4 *)((iVar6 + 4) * 4 + 0x20103db8) = uVar9;
        }
        else {
          if (iRam20103dcc == 0) {
            iVar6 = 1;
            goto LAB_0c2f9f74;
          }
          if (iRam20103dd0 == 0) goto LAB_0c2f9f86;
          if (iRam20103dd4 == 0) {
            iVar6 = 3;
            goto LAB_0c2f9f74;
          }
          if (iRam20103dd8 == 0) {
            iVar6 = 4;
            goto LAB_0c2f9f74;
          }
          if (iRam20103ddc == 0) {
            iVar6 = 5;
            goto LAB_0c2f9f74;
          }
          if (iRam20103de0 == 0) {
            iVar6 = 6;
            goto LAB_0c2f9f74;
          }
          if (iRam20103de4 == 0) {
            iVar6 = 7;
            goto LAB_0c2f9f74;
          }
          if (iRam20103de8 == 0) {
            iVar6 = 8;
            goto LAB_0c2f9f74;
          }
          if (iRam20103dec == 0) {
            iVar6 = 9;
            goto LAB_0c2f9f74;
          }
        }
        iVar6 = FUN_0c3042a4(7);
        if (iVar6 != 0) {
          uVar9 = FUN_0c2e8f98(param_1);
          FUN_0c130d20(7,0x2cb54f3c,uVar9);
        }
        goto LAB_0c2f9ee8;
      }
LAB_0c2f9dfe:
      iVar4 = *(int *)(iVar4 + 4);
joined_r0x0c2f9f2a:
    } while (iVar4 != 0x20103dc0);
  }
LAB_0c2f9e08:
  aod_alarm_cb(param_1);
  return;
}


