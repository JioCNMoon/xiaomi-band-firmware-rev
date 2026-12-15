// FUN_0c7a04fc @ 0xc7a04fc  (thumb)

void FUN_0c7a04fc(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  char cVar3;
  uint *puVar4;
  char cVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined1 uStack_2c;
  
  puVar1 = (undefined4 *)FUN_0c7a3720();
  if ((param_1 == (undefined4 *)0x0) || (param_1[0xd] == 0)) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc966e4,0x2cde2ef4);
  }
  else {
    uVar13 = param_2;
    FUN_0ca4ef40(6,0,0x2cc98b80,0x2cc966e4,0x2cde2ef4,param_2);
    iVar11 = *(int *)param_1[0xd];
    puVar7 = (uint *)((int *)param_1[0xd] + 2);
    iVar12 = iVar11 << 3;
    if (iVar11 * 0x12 == 0) {
      FUN_0c79ebe8(*param_1,param_2,2);
    }
    else {
      iVar10 = 0;
      puVar9 = puVar7;
      if (param_2 == 0xb) {
        do {
          iVar11 = FUN_0c7984a8(3,*puVar9);
          if (iVar11 != 0) {
            if (*puVar9 < 0x54) {
              iVar12 = FUN_0c7981ec();
              if (iVar12 == 0) {
                FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc,uVar13);
                cVar5 = *(char *)((int)puVar9 + 5);
                if (cVar5 != '\0') goto LAB_0c7a0822;
              }
              else {
                cVar5 = *(char *)((int)puVar9 + 5);
                cVar3 = *(char *)(iVar12 + 0x16);
                if (cVar5 != '\0') {
LAB_0c7a0822:
                  cVar3 = cVar5;
                }
                if (cVar3 == '\x01') {
                  iVar10 = iVar11;
                }
              }
            }
            *(undefined1 *)((int)puVar9 + 5) = 2;
          }
          puVar9 = (uint *)((int)puVar9 + 0x12);
          iVar6 = *(int *)param_1[0xd];
          puVar7 = (uint *)((int *)param_1[0xd] + 2);
          puVar4 = (uint *)((int)puVar7 + iVar6 * 0x12);
          iVar6 = iVar6 * 0x12;
        } while (puVar9 != puVar4);
      }
      else if (param_2 == 0x1c) {
        do {
          iVar11 = FUN_0c7984a8(6,*puVar9);
          if (iVar11 == 0) {
            piVar8 = (int *)param_1[0xd];
            iVar6 = *piVar8;
          }
          else {
            if (*puVar9 < 0x54) {
              iVar12 = FUN_0c7981ec();
              if (iVar12 == 0) {
                FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc,uVar13);
                cVar5 = *(char *)((int)puVar9 + 5);
                if (cVar5 != '\0') goto LAB_0c7a083c;
              }
              else {
                cVar5 = *(char *)((int)puVar9 + 5);
                cVar3 = *(char *)(iVar12 + 0x16);
                if (cVar5 != '\0') {
LAB_0c7a083c:
                  cVar3 = cVar5;
                }
                if (cVar3 == '\x01') {
                  iVar10 = iVar11;
                }
              }
            }
            *(undefined1 *)((int)puVar9 + 5) = 2;
            piVar8 = (int *)param_1[0xd];
            iVar6 = *piVar8;
          }
          puVar7 = (uint *)(piVar8 + 2);
          puVar4 = (uint *)((int)puVar7 + iVar6 * 0x12);
          puVar9 = (uint *)((int)puVar9 + 0x12);
          iVar6 = iVar6 * 0x12;
        } while (puVar9 != puVar4);
      }
      else {
        do {
          uVar2 = *puVar9;
          switch(param_2) {
          case 0x4c:
            iVar11 = FUN_0c7984a8(1);
            while (iVar11 == 0) {
              puVar9 = (uint *)((int)puVar9 + 0x12);
              puVar7 = (uint *)((int *)param_1[0xd] + 2);
              iVar6 = *(int *)param_1[0xd];
              puVar4 = (uint *)((int)puVar7 + iVar6 * 0x12);
              iVar6 = iVar6 * 0x12;
              if (puVar4 == puVar9) goto LAB_0c7a068e;
              iVar11 = FUN_0c7984a8(1,*puVar9);
            }
            break;
          case 0x4d:
            iVar11 = FUN_0c7984a8(2);
            while (iVar11 == 0) {
              puVar9 = (uint *)((int)puVar9 + 0x12);
              puVar7 = (uint *)((int *)param_1[0xd] + 2);
              iVar6 = *(int *)param_1[0xd];
              puVar4 = (uint *)((int)puVar7 + iVar6 * 0x12);
              iVar6 = iVar6 * 0x12;
              if (puVar9 == puVar4) goto LAB_0c7a068e;
              iVar11 = FUN_0c7984a8(2,*puVar9);
            }
            break;
          default:
            if (param_2 == uVar2) goto LAB_0c7a05aa;
            goto LAB_0c7a0678;
          case 0x4f:
            iVar11 = FUN_0c7984a8(4);
            while (iVar11 == 0) {
              puVar9 = (uint *)((int)puVar9 + 0x12);
              puVar7 = (uint *)((int *)param_1[0xd] + 2);
              iVar6 = *(int *)param_1[0xd];
              puVar4 = (uint *)((int)puVar7 + iVar6 * 0x12);
              iVar6 = iVar6 * 0x12;
              if (puVar9 == puVar4) goto LAB_0c7a068e;
              iVar11 = FUN_0c7984a8(4,*puVar9);
            }
            break;
          case 0x50:
            iVar11 = FUN_0c7984a8(5);
            while (iVar11 == 0) {
              puVar9 = (uint *)((int)puVar9 + 0x12);
              puVar7 = (uint *)((int *)param_1[0xd] + 2);
              iVar6 = *(int *)param_1[0xd];
              puVar4 = (uint *)((int)puVar7 + iVar6 * 0x12);
              iVar6 = iVar6 * 0x12;
              if (puVar9 == puVar4) goto LAB_0c7a068e;
              iVar11 = FUN_0c7984a8(5,*puVar9);
            }
          }
          uVar2 = *puVar9;
LAB_0c7a05aa:
          if (uVar2 < 0x54) {
            iVar11 = FUN_0c7981ec(uVar2);
            if (iVar11 == 0) {
              FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc,uVar13);
              cVar5 = *(char *)((int)puVar9 + 5);
              if (cVar5 != '\0') goto LAB_0c7a070c;
            }
            else {
              cVar5 = *(char *)((int)puVar9 + 5);
              cVar3 = *(char *)(iVar11 + 0x16);
              if (cVar5 != '\0') {
LAB_0c7a070c:
                cVar3 = cVar5;
              }
              if (cVar3 == '\x01') {
                iVar10 = 1;
              }
            }
          }
          *(undefined1 *)((int)puVar9 + 5) = 2;
          puVar7 = (uint *)((int *)param_1[0xd] + 2);
          iVar11 = *(int *)param_1[0xd];
          iVar12 = iVar11 << 3;
LAB_0c7a0678:
          puVar4 = (uint *)((int)puVar7 + (iVar12 + iVar11) * 2);
          puVar9 = (uint *)((int)puVar9 + 0x12);
          iVar6 = (iVar12 + iVar11) * 2;
        } while (puVar9 != puVar4);
      }
LAB_0c7a068e:
      if (iVar6 == 0) {
        puVar7 = (uint *)0x0;
      }
      else {
        do {
          if (param_2 == *puVar7) goto LAB_0c7a069e;
          puVar7 = (uint *)((int)puVar7 + 0x12);
        } while (puVar4 != puVar7);
        puVar7 = (uint *)0x0;
      }
LAB_0c7a069e:
      FUN_0c79ebe8(*param_1,param_2,2,0);
      if (iVar10 != 0) {
        FUN_0c7a03fc(*param_1,param_1[0xd],puVar7,1);
        goto LAB_0c7a06c2;
      }
    }
    FUN_0ca4ef40(6,0,0x2cc98ba8,0x2cc966e4,0x2cde2ef4,param_2);
  }
LAB_0c7a06c2:
  iVar11 = FUN_0c7984a8(1,param_2);
  if (iVar11 != 0) {
    uStack_34 = 9;
    uStack_2c = 1;
    if (((iRam20111538 != 0) && (puVar1 != (undefined4 *)0x0)) && ((code *)*puVar1 != (code *)0x0))
    {
      puStack_30 = param_1;
      (*(code *)*puVar1)(&uStack_34);
    }
  }
  return;
}


