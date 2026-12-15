// FUN_0c3093ac @ 0xc3093ac  (thumb)

void FUN_0c3093ac(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x1c,*(code **)param_1[1],param_4);
  param_1[0x72] = (int)puVar1;
  *puVar1 = 0xc30937d;
  uVar6 = (uint)*(byte *)(param_1 + 10);
  if (uVar6 < 4) {
    if (1 < uVar6) {
      if (param_1[9] != 3) goto LAB_0c3093dc;
      goto LAB_0c3093ee;
    }
    if (uVar6 != 1) goto LAB_0c309424;
    if (param_1[9] != 1) goto LAB_0c3093dc;
    switch((uint)*(byte *)((int)param_1 + 0x29)) {
    case 1:
      param_1[0x1e] = 1;
      goto code_r0x0c309562;
    case 2:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
      param_1[0x1e] = *(int *)((uint)*(byte *)((int)param_1 + 0x29) * 4 + 0x2cd9d924);
      goto code_r0x0c3094b8;
    case 4:
      param_1[0x1e] = 4;
      break;
    case 0x10:
      param_1[0x1e] = 3;
      if ((char)param_1[0x16] != '\0') goto code_r0x0c3095e2;
      goto code_r0x0c3095a6;
    }
  }
  else {
    if (uVar6 - 4 < 2) {
      if (param_1[9] != 4) goto LAB_0c3093dc;
    }
    else {
LAB_0c309424:
      if (param_1[9] < 1) {
LAB_0c3093dc:
        *(undefined4 *)(*param_1 + 0x14) = 10;
        (**(code **)*param_1)(param_1);
        uVar6 = (uint)*(byte *)(param_1 + 10);
      }
    }
LAB_0c3093ee:
    uVar3 = (uint)*(byte *)((int)param_1 + 0x29);
    switch(uVar3) {
    case 1:
      param_1[0x1e] = 1;
      if ((uVar6 & 0xfd) == 1) {
code_r0x0c309562:
        puVar1[1] = 0xc309389;
        if (1 < param_1[9]) {
          iVar2 = 0x54;
          iVar4 = 1;
          do {
            iVar4 = iVar4 + 1;
            *(undefined4 *)(param_1[0x36] + iVar2 + 0x30) = 0;
            iVar2 = iVar2 + 0x54;
          } while (iVar4 < param_1[9]);
        }
        goto LAB_0c309452;
      }
      if (uVar6 == 2) {
        puVar1[1] = 0xc30827d;
        iVar9 = param_1[0x72];
        iVar2 = (**(code **)param_1[1])(param_1,1,0xc00);
        iVar4 = 0;
        iVar8 = 0x8000;
        iVar5 = 0;
        *(int *)(iVar9 + 0x18) = iVar2;
        piVar7 = (int *)(iVar2 + -4);
        do {
          piVar7[1] = iVar5;
          iVar5 = iVar5 + 0x4c8b;
          piVar7[0x101] = iVar4;
          piVar7[0x201] = iVar8;
          iVar4 = iVar4 + 0x9646;
          iVar8 = iVar8 + 0x1d2f;
          piVar7 = piVar7 + 1;
        } while (iVar5 != 0x4c8b00);
        goto LAB_0c309452;
      }
      break;
    case 2:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
      iVar2 = *(int *)(uVar3 * 4 + 0x2cd9d924);
      param_1[0x1e] = iVar2;
      if (uVar6 == 3) {
        iVar2 = FUN_0c31810c();
        if (iVar2 == 0) {
          puVar1[1] = 0xc307d2d;
          FUN_0c307c7c(param_1);
        }
        else {
          puVar1[1] = &UNK_0c31812d;
        }
        goto LAB_0c309452;
      }
      if (uVar6 == 1) {
code_r0x0c3094b8:
        puVar1[1] = 0xc30844d;
        goto LAB_0c309452;
      }
      if (uVar6 == 2) {
        if ((((*(int *)(uVar3 * 4 + 0x2cd9d9f0) != 0) || (*(int *)(uVar3 * 4 + 0x2cd9d9ac) != 1)) ||
            (*(int *)(uVar3 * 4 + 0x2cd9d968) != 2)) || (iVar2 != 3)) {
          puVar1[1] = 0xc308681;
          goto LAB_0c309452;
        }
        goto code_r0x0c309540;
      }
      break;
    default:
      if (uVar3 == uVar6) {
        param_1[0x1e] = param_1[9];
        puVar1[1] = 0xc308311;
        goto LAB_0c309452;
      }
      break;
    case 4:
      param_1[0x1e] = 4;
      if (uVar6 == 5) {
        puVar1[1] = 0xc30894d;
        FUN_0c307c7c(param_1);
        goto LAB_0c309452;
      }
      if (uVar6 == 4) {
code_r0x0c309540:
        puVar1[1] = 0xc308311;
        goto LAB_0c309452;
      }
      break;
    case 0x10:
      param_1[0x1e] = 3;
      if ((char)param_1[0x16] == '\0') {
        if (uVar6 == 3) {
          iVar2 = FUN_0c31811c();
          if (iVar2 == 0) {
            puVar1[1] = 0xc308a3d;
            FUN_0c307c7c(param_1);
          }
          else {
            puVar1[1] = &UNK_0c318139;
          }
          goto LAB_0c309452;
        }
        if (uVar6 == 1) {
code_r0x0c3095a6:
          puVar1[1] = 0xc309179;
          goto LAB_0c309452;
        }
        if (uVar6 == 2) {
          puVar1[1] = 0xc308e89;
          goto LAB_0c309452;
        }
      }
      else {
        if (uVar6 == 3) {
          puVar1[1] = 0xc308c39;
          FUN_0c307c7c(param_1);
          goto LAB_0c309452;
        }
        if (uVar6 == 1) {
code_r0x0c3095e2:
          puVar1[1] = 0xc309259;
          goto LAB_0c309452;
        }
        if (uVar6 == 2) {
          puVar1[1] = 0xc308fb9;
          goto LAB_0c309452;
        }
      }
    }
  }
  *(undefined4 *)(*param_1 + 0x14) = 0x1b;
  (**(code **)*param_1)(param_1);
LAB_0c309452:
  if (param_1[0x15] == 0) {
    param_1[0x1f] = param_1[0x1e];
    return;
  }
  param_1[0x1f] = 1;
  return;
}


