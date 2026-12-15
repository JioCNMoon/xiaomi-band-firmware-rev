// FUN_0c9bf020 @ 0xc9bf020  (thumb)

void FUN_0c9bf020(undefined4 param_1,int *param_2,int *param_3,int *param_4,uint *param_5,
                 int *param_6)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  
  piVar1 = (int *)*param_3;
  if (piVar1 == (int *)0x0) {
LAB_0c9bf1a4:
    if (param_4 != (int *)0x0) {
      bVar7 = true;
      bVar8 = true;
      if (param_4[3] == param_4[4]) {
LAB_0c9bf1b8:
        iVar6 = (**(code **)(*param_4 + 0x24))(param_4);
        bVar8 = bVar7;
        if (iVar6 == -1) {
          bVar8 = true;
          param_4 = (int *)0x0;
          goto LAB_0c9bf058;
        }
      }
LAB_0c9bf056:
      bVar7 = bVar8;
      bVar8 = false;
LAB_0c9bf058:
      if (bVar7 != bVar8) {
        piVar1 = (int *)*param_3;
        pbVar4 = (byte *)piVar1[3];
        if (pbVar4 != (byte *)piVar1[4]) goto LAB_0c9bf06a;
        uVar3 = (**(code **)(*piVar1 + 0x24))();
        uVar5 = uVar3 & 0xff;
        goto LAB_0c9bf06e;
      }
    }
    uVar5 = *param_5 | 6;
    goto LAB_0c9bf1d6;
  }
  pbVar4 = (byte *)piVar1[3];
  if (pbVar4 == (byte *)piVar1[4]) {
    iVar6 = (**(code **)(*piVar1 + 0x24))();
    if (iVar6 == -1) {
      *param_3 = 0;
      goto LAB_0c9bf1a4;
    }
    bVar7 = *param_3 == 0;
    if (param_4 != (int *)0x0) goto LAB_0c9bf04c;
    bVar8 = true;
    goto LAB_0c9bf058;
  }
  if (param_4 != (int *)0x0) {
    bVar7 = false;
LAB_0c9bf04c:
    bVar8 = bVar7;
    if (param_4[3] == param_4[4]) goto LAB_0c9bf1b8;
    goto LAB_0c9bf056;
  }
LAB_0c9bf06a:
  uVar3 = (uint)*pbVar4;
  uVar5 = uVar3;
LAB_0c9bf06e:
  if (((uVar3 & 0x80) != 0) || (-1 < *(int *)(param_6[2] + uVar5 * 4) << 0x19)) {
    uVar5 = *param_5 | 4;
    goto LAB_0c9bf1d6;
  }
  if (*(code **)(*param_6 + 0x24) == (code *)0xc9b3899) {
    if ((int)(uVar3 << 0x18) < 0) {
      iVar6 = -0x30;
    }
    else {
      iVar6 = uVar5 - 0x30;
    }
  }
  else {
    iVar6 = (**(code **)(*param_6 + 0x24))(param_6);
    iVar6 = iVar6 + -0x30;
  }
  piVar1 = (int *)*param_3;
  if (piVar1[3] == piVar1[4]) {
    (**(code **)(*piVar1 + 0x28))();
  }
  else {
    piVar1[3] = piVar1[3] + 1;
  }
  piVar1 = (int *)*param_3;
  if (piVar1 == (int *)0x0) {
LAB_0c9bf21e:
    if (param_4 == (int *)0x0) {
      uVar3 = *param_5;
      uVar5 = uVar3 | 2;
      *param_5 = uVar5;
      goto joined_r0x0c9bf39a;
    }
    piVar1 = (int *)0x0;
    bVar7 = true;
LAB_0c9bf22c:
    if (param_4[4] == param_4[3]) {
      iVar2 = (**(code **)(*param_4 + 0x24))(param_4);
      bVar8 = iVar2 == -1;
      if (bVar8) {
        param_4 = (int *)0x0;
      }
      piVar1 = (int *)*param_3;
    }
    else {
      bVar8 = false;
    }
LAB_0c9bf236:
    if (bVar8 != bVar7) {
      pbVar4 = (byte *)piVar1[3];
      if ((byte *)piVar1[4] != pbVar4) goto LAB_0c9bf0c8;
      uVar3 = (**(code **)(*piVar1 + 0x24))();
      uVar5 = uVar3 & 0xff;
      goto LAB_0c9bf0ce;
    }
LAB_0c9bf338:
    if (piVar1 == (int *)0x0) {
LAB_0c9bf33a:
      bVar7 = true;
      if (param_4 != (int *)0x0) {
LAB_0c9bf342:
        if ((param_4[3] == param_4[4]) && (iVar2 = FUN_0c9b4670(param_4), iVar2 == -1)) {
          param_4 = (int *)0x0;
        }
        goto LAB_0c9bf34a;
      }
LAB_0c9bf386:
      uVar5 = *param_5;
    }
    else {
      if (piVar1[3] != piVar1[4]) {
        bVar7 = false;
        if (param_4 == (int *)0x0) goto LAB_0c9bf18c;
        goto LAB_0c9bf342;
      }
      iVar2 = FUN_0c9b4670();
      if (iVar2 == -1) {
        *param_3 = 0;
        goto LAB_0c9bf33a;
      }
      bVar7 = *param_3 == 0;
      if (param_4 != (int *)0x0) goto LAB_0c9bf342;
LAB_0c9bf34a:
      uVar5 = *param_5;
      if ((param_4 == (int *)0x0) != bVar7) goto LAB_0c9bf18e;
    }
    uVar5 = uVar5 | 2;
    *param_5 = uVar5;
LAB_0c9bf18e:
    if ((-1 < (int)(uVar5 << 0x1d)) && (iVar6 < 0x16e)) {
LAB_0c9bf198:
      *param_2 = iVar6;
      return;
    }
  }
  else {
    pbVar4 = (byte *)piVar1[3];
    if ((byte *)piVar1[4] == pbVar4) {
      iVar2 = (**(code **)(*piVar1 + 0x24))();
      if (iVar2 == -1) {
        *param_3 = 0;
        goto LAB_0c9bf21e;
      }
      piVar1 = (int *)*param_3;
      bVar7 = piVar1 == (int *)0x0;
      if (param_4 != (int *)0x0) goto LAB_0c9bf22c;
      bVar8 = true;
      goto LAB_0c9bf236;
    }
    if (param_4 != (int *)0x0) {
      bVar7 = false;
      goto LAB_0c9bf22c;
    }
LAB_0c9bf0c8:
    uVar3 = (uint)*pbVar4;
    uVar5 = uVar3;
LAB_0c9bf0ce:
    if (((uVar3 & 0x80) == 0) && (*(int *)(param_6[2] + uVar5 * 4) << 0x19 < 0)) {
      iVar6 = iVar6 * 10;
      if (*(code **)(*param_6 + 0x24) == (code *)0xc9b3899) {
        if (-1 < (int)(uVar3 << 0x18)) {
          iVar6 = iVar6 + uVar5;
        }
      }
      else {
        iVar2 = (**(code **)(*param_6 + 0x24))(param_6,uVar5);
        iVar6 = iVar6 + iVar2;
      }
      iVar2 = *param_3;
      iVar6 = iVar6 + -0x30;
      if (*(int *)(iVar2 + 0xc) == *(int *)(iVar2 + 0x10)) {
        FUN_0c9b4680();
      }
      else {
        *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
      }
      piVar1 = (int *)*param_3;
      if (piVar1 == (int *)0x0) {
LAB_0c9bf2a6:
        if (param_4 != (int *)0x0) {
          piVar1 = (int *)0x0;
          bVar7 = true;
LAB_0c9bf2b2:
          if (param_4[4] == param_4[3]) {
            iVar2 = (**(code **)(*param_4 + 0x24))(param_4);
            bVar8 = iVar2 == -1;
            if (bVar8) {
              param_4 = (int *)0x0;
            }
            piVar1 = (int *)*param_3;
          }
          else {
            bVar8 = false;
          }
LAB_0c9bf2bc:
          if (bVar7 == bVar8) goto LAB_0c9bf338;
          pbVar4 = (byte *)piVar1[3];
          if (pbVar4 != (byte *)piVar1[4]) goto LAB_0c9bf12c;
          uVar3 = (**(code **)(*piVar1 + 0x24))();
          uVar5 = uVar3 & 0xff;
          goto LAB_0c9bf132;
        }
        goto LAB_0c9bf386;
      }
      pbVar4 = (byte *)piVar1[3];
      if (pbVar4 == (byte *)piVar1[4]) {
        iVar2 = (**(code **)(*piVar1 + 0x24))();
        if (iVar2 == -1) {
          *param_3 = 0;
          goto LAB_0c9bf2a6;
        }
        piVar1 = (int *)*param_3;
        bVar7 = piVar1 == (int *)0x0;
        if (param_4 != (int *)0x0) goto LAB_0c9bf2b2;
        bVar8 = true;
        goto LAB_0c9bf2bc;
      }
      if (param_4 != (int *)0x0) {
        bVar7 = false;
        goto LAB_0c9bf2b2;
      }
LAB_0c9bf12c:
      uVar3 = (uint)*pbVar4;
      uVar5 = uVar3;
LAB_0c9bf132:
      if (((uVar3 & 0x80) == 0) && (*(int *)(param_6[2] + uVar5 * 4) << 0x19 < 0)) {
        iVar6 = iVar6 * 10;
        if (*(code **)(*param_6 + 0x24) == (code *)0xc9b3899) {
          if (-1 < (int)(uVar3 << 0x18)) {
            iVar6 = iVar6 + uVar5;
          }
        }
        else {
          iVar2 = (**(code **)(*param_6 + 0x24))(param_6,uVar5);
          iVar6 = iVar6 + iVar2;
        }
        iVar2 = *param_3;
        iVar6 = iVar6 + -0x30;
        if (*(int *)(iVar2 + 0xc) == *(int *)(iVar2 + 0x10)) {
          FUN_0c9b4680();
        }
        else {
          *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
        }
        piVar1 = (int *)*param_3;
        if (piVar1 == (int *)0x0) {
LAB_0c9bf37e:
          piVar1 = (int *)0x0;
          if (param_4 == (int *)0x0) goto LAB_0c9bf386;
        }
        else if (piVar1[3] == piVar1[4]) {
          iVar2 = (**(code **)(*piVar1 + 0x24))();
          if (iVar2 == -1) {
            *param_3 = 0;
            goto LAB_0c9bf37e;
          }
          piVar1 = (int *)*param_3;
          if (param_4 == (int *)0x0) goto LAB_0c9bf338;
        }
        else if (param_4 == (int *)0x0) goto LAB_0c9bf18c;
        if (param_4[3] == param_4[4]) {
          iVar2 = (**(code **)(*param_4 + 0x24))(param_4);
          if (iVar2 == -1) {
            param_4 = (int *)0x0;
          }
          piVar1 = (int *)*param_3;
        }
        goto LAB_0c9bf338;
      }
LAB_0c9bf18c:
      uVar5 = *param_5;
      goto LAB_0c9bf18e;
    }
    uVar5 = *param_5;
    uVar3 = uVar5;
joined_r0x0c9bf39a:
    if (-1 < (int)(uVar3 << 0x1d)) goto LAB_0c9bf198;
  }
  uVar5 = uVar5 | 4;
LAB_0c9bf1d6:
  *param_5 = uVar5;
  return;
}


