// FUN_0ca55190 @ 0xca55190  (thumb)

int * FUN_0ca55190(undefined4 *param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (*(char *)(param_1 + 0x16) == '\0') {
    FUN_0ca54fa4();
  }
  if (param_3 == 0) {
    if (param_2 == 0) {
      uVar6 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar6 = getBasePriority();
      }
      bVar5 = (byte)uVar6;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      piVar9 = (int *)param_1[0xc];
      if (piVar9 != (int *)0x0) {
LAB_0ca551ce:
        iVar7 = *piVar9;
joined_r0x0ca5534c:
        if (iVar7 == 0) {
          param_1[0xd] = 0;
          iVar7 = *piVar9;
        }
        else if (((code *)param_1[0xb] != (code *)0x0) &&
                (((piVar3 = (int *)*param_1, piVar3 == (int *)0x0 || (piVar9 < piVar3)) ||
                 ((int *)((int)piVar3 + param_1[1]) <= piVar9)))) {
          (*(code *)param_1[0xb])(param_1,piVar9);
          iVar7 = *piVar9;
        }
        param_1[0xc] = iVar7;
        *piVar9 = 0;
        param_1[0x11] = param_1[0x11] + 1;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar5);
        }
        return piVar9;
      }
      uVar4 = param_1[4];
      uVar10 = param_1[2] + 7 & 0xfffffff8;
      if ((uVar4 == 0) || ((uint)param_1[0x11] < uVar4)) {
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar6 & 0xff);
        }
        uVar6 = param_1[3];
        if (uVar10 + 4 <= uVar6) {
LAB_0ca552da:
          uVar4 = (uVar6 - 4) / uVar10;
          iVar12 = uVar10 * uVar4;
          iVar7 = (*(code *)param_1[9])(param_1,iVar12 + 4);
          if (iVar7 != 0) {
            bVar5 = 0;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              uVar11 = getBasePriority();
              bVar5 = (byte)uVar11;
            }
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(0x80);
            }
            iVar2 = uVar4 - 1;
            if (uVar10 <= uVar6 - 4) {
              puVar8 = (undefined4 *)((iVar12 - uVar10) + iVar7);
              do {
                while (*puVar8 = 0, param_1[0xc] != 0) {
                  iVar2 = iVar2 + -1;
                  *(undefined4 **)param_1[0xd] = puVar8;
                  param_1[0xd] = puVar8;
                  puVar8 = (undefined4 *)((int)puVar8 - uVar10);
                  if (iVar2 == -1) goto LAB_0ca55326;
                }
                iVar2 = iVar2 + -1;
                param_1[0xc] = puVar8;
                param_1[0xd] = puVar8;
                puVar8 = (undefined4 *)((int)puVar8 - uVar10);
              } while (iVar2 != -1);
            }
LAB_0ca55326:
            iVar2 = iVar7 + iVar12;
            param_1[0x10] = param_1[0x10] + uVar4;
            *(undefined4 *)(iVar7 + iVar12) = 0;
            if (param_1[0xe] == 0) {
              param_1[0xe] = iVar2;
            }
            else {
              *(int *)param_1[0xf] = iVar2;
            }
            piVar9 = (int *)param_1[0xc];
            param_1[0xf] = iVar2;
            if (piVar9 != (int *)0x0) {
              iVar7 = *piVar9;
              goto joined_r0x0ca5534c;
            }
          }
        }
      }
      else {
LAB_0ca55418:
        FUN_0ca4ef40(0x1803,0,0x2ccfd938,0x2ce27fb8,uVar4);
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar5);
        }
      }
    }
    else {
      do {
        while( true ) {
          uVar6 = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            uVar6 = getBasePriority();
          }
          bVar5 = (byte)uVar6;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(0x80);
          }
          piVar9 = (int *)param_1[0xc];
          if (piVar9 != (int *)0x0) goto LAB_0ca551ce;
          uVar4 = param_1[4];
          uVar10 = param_1[2] + 7 & 0xfffffff8;
          if ((uVar4 != 0) && (uVar4 <= (uint)param_1[0x11])) goto LAB_0ca55418;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(uVar6 & 0xff);
          }
          uVar6 = param_1[3];
          if (uVar10 + 4 <= uVar6) goto LAB_0ca552da;
          if (*(char *)(param_1 + 6) == '\0') goto LAB_0ca55242;
          if (param_2 == -1) break;
          uVar6 = param_2 * 1000 + 99;
          iVar7 = FUN_0ca42ab0(param_1 + 0x12,uVar6 * 0x51eb851f,uVar6 / 100,0);
          if (iVar7 < 0) goto LAB_0ca55242;
        }
        iVar7 = FUN_0ca42b98(param_1 + 0x12);
      } while (-1 < iVar7);
    }
  }
  else {
    do {
      while( true ) {
        uVar6 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar6 = getBasePriority();
        }
        bVar5 = (byte)uVar6;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        if ((param_1[5] != 0) && ((uint)(param_1[0x10] - param_1[0x11]) <= (uint)param_1[5])) {
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(uVar6 & 0xff);
          }
          goto LAB_0ca55242;
        }
        piVar9 = (int *)param_1[0xc];
        if (piVar9 != (int *)0x0) goto LAB_0ca551ce;
        uVar4 = param_1[4];
        uVar10 = param_1[2] + 7 & 0xfffffff8;
        if ((uVar4 != 0) && (uVar4 <= (uint)param_1[0x11])) goto LAB_0ca55418;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar6 & 0xff);
        }
        uVar6 = param_1[3];
        if (uVar10 + 4 <= uVar6) goto LAB_0ca552da;
        if ((*(char *)(param_1 + 6) == '\0') || (param_2 == 0)) goto LAB_0ca55242;
        if (param_2 == -1) break;
        uVar6 = param_2 * 1000 + 99;
        iVar7 = FUN_0ca42ab0(param_1 + 0x12,uVar6 * 0x51eb851f,uVar6 / 100,0);
        if (iVar7 < 0) goto LAB_0ca55242;
      }
      iVar7 = FUN_0ca42b98(param_1 + 0x12);
    } while (-1 < iVar7);
  }
LAB_0ca55242:
  func_0x0cbbb510(&uStack_40,0,0x20);
  FUN_0c9e8620(0,&uStack_40,8);
  FUN_0c9ef2d8(0x1803,0,0x3947d9b4,0x2ce27f6c,param_1,param_1[2],param_1[0x10],param_1[0x11],
               uStack_40,uStack_3c,uStack_38,uStack_34,uStack_30,uStack_2c,uStack_28,uStack_24);
  return (int *)0x0;
}


