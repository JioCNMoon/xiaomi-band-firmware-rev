// FUN_0c15a008 @ 0xc15a008  (thumb)

void FUN_0c15a008(undefined4 param_1,int *param_2,int *param_3,int *param_4,uint *param_5,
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
LAB_0c15a18c:
    if (param_4 != (int *)0x0) {
      bVar7 = true;
      bVar8 = true;
      if (param_4[3] == param_4[4]) {
LAB_0c15a1a0:
        iVar6 = (**(code **)(*param_4 + 0x24))(param_4);
        bVar8 = bVar7;
        if (iVar6 == -1) {
          bVar8 = true;
          param_4 = (int *)0x0;
          goto LAB_0c15a040;
        }
      }
LAB_0c15a03e:
      bVar7 = bVar8;
      bVar8 = false;
LAB_0c15a040:
      if (bVar7 != bVar8) {
        piVar1 = (int *)*param_3;
        pbVar4 = (byte *)piVar1[3];
        if (pbVar4 != (byte *)piVar1[4]) goto LAB_0c15a052;
        uVar3 = (**(code **)(*piVar1 + 0x24))();
        uVar5 = uVar3 & 0xff;
        goto LAB_0c15a056;
      }
    }
    uVar5 = *param_5 | 6;
    goto LAB_0c15a1be;
  }
  pbVar4 = (byte *)piVar1[3];
  if (pbVar4 == (byte *)piVar1[4]) {
    iVar6 = (**(code **)(*piVar1 + 0x24))();
    if (iVar6 == -1) {
      *param_3 = 0;
      goto LAB_0c15a18c;
    }
    bVar7 = *param_3 == 0;
    if (param_4 != (int *)0x0) goto LAB_0c15a034;
    bVar8 = true;
    goto LAB_0c15a040;
  }
  if (param_4 != (int *)0x0) {
    bVar7 = false;
LAB_0c15a034:
    bVar8 = bVar7;
    if (param_4[3] == param_4[4]) goto LAB_0c15a1a0;
    goto LAB_0c15a03e;
  }
LAB_0c15a052:
  uVar3 = (uint)*pbVar4;
  uVar5 = uVar3;
LAB_0c15a056:
  if (((uVar3 & 0x80) != 0) || (-1 < *(int *)(param_6[2] + uVar5 * 4) << 0x19)) {
    uVar5 = *param_5 | 4;
    goto LAB_0c15a1be;
  }
  if (*(code **)(*param_6 + 0x24) == (code *)&UNK_0c20ea01) {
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
LAB_0c15a206:
    if (param_4 == (int *)0x0) {
      uVar3 = *param_5;
      uVar5 = uVar3 | 2;
      *param_5 = uVar5;
      goto joined_r0x0c15a382;
    }
    piVar1 = (int *)0x0;
    bVar7 = true;
LAB_0c15a214:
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
LAB_0c15a21e:
    if (bVar8 != bVar7) {
      pbVar4 = (byte *)piVar1[3];
      if ((byte *)piVar1[4] != pbVar4) goto LAB_0c15a0b0;
      uVar3 = (**(code **)(*piVar1 + 0x24))();
      uVar5 = uVar3 & 0xff;
      goto LAB_0c15a0b6;
    }
LAB_0c15a320:
    if (piVar1 == (int *)0x0) {
LAB_0c15a322:
      bVar7 = true;
      if (param_4 != (int *)0x0) {
LAB_0c15a32a:
        if ((param_4[3] == param_4[4]) && (iVar2 = mCl(param_4), iVar2 == -1)) {
          param_4 = (int *)0x0;
        }
        goto LAB_0c15a332;
      }
LAB_0c15a36e:
      uVar5 = *param_5;
    }
    else {
      if (piVar1[3] != piVar1[4]) {
        bVar7 = false;
        if (param_4 == (int *)0x0) goto LAB_0c15a174;
        goto LAB_0c15a32a;
      }
      iVar2 = mCl();
      if (iVar2 == -1) {
        *param_3 = 0;
        goto LAB_0c15a322;
      }
      bVar7 = *param_3 == 0;
      if (param_4 != (int *)0x0) goto LAB_0c15a32a;
LAB_0c15a332:
      uVar5 = *param_5;
      if ((param_4 == (int *)0x0) != bVar7) goto LAB_0c15a176;
    }
    uVar5 = uVar5 | 2;
    *param_5 = uVar5;
LAB_0c15a176:
    if ((-1 < (int)(uVar5 << 0x1d)) && (iVar6 < 0x16e)) {
LAB_0c15a180:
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
        goto LAB_0c15a206;
      }
      piVar1 = (int *)*param_3;
      bVar7 = piVar1 == (int *)0x0;
      if (param_4 != (int *)0x0) goto LAB_0c15a214;
      bVar8 = true;
      goto LAB_0c15a21e;
    }
    if (param_4 != (int *)0x0) {
      bVar7 = false;
      goto LAB_0c15a214;
    }
LAB_0c15a0b0:
    uVar3 = (uint)*pbVar4;
    uVar5 = uVar3;
LAB_0c15a0b6:
    if (((uVar3 & 0x80) == 0) && (*(int *)(param_6[2] + uVar5 * 4) << 0x19 < 0)) {
      iVar6 = iVar6 * 10;
      if (*(code **)(*param_6 + 0x24) == (code *)&UNK_0c20ea01) {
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
        FUN_0c14f7e8();
      }
      else {
        *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
      }
      piVar1 = (int *)*param_3;
      if (piVar1 == (int *)0x0) {
LAB_0c15a28e:
        if (param_4 != (int *)0x0) {
          piVar1 = (int *)0x0;
          bVar7 = true;
LAB_0c15a29a:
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
LAB_0c15a2a4:
          if (bVar7 == bVar8) goto LAB_0c15a320;
          pbVar4 = (byte *)piVar1[3];
          if (pbVar4 != (byte *)piVar1[4]) goto LAB_0c15a114;
          uVar3 = (**(code **)(*piVar1 + 0x24))();
          uVar5 = uVar3 & 0xff;
          goto LAB_0c15a11a;
        }
        goto LAB_0c15a36e;
      }
      pbVar4 = (byte *)piVar1[3];
      if (pbVar4 == (byte *)piVar1[4]) {
        iVar2 = (**(code **)(*piVar1 + 0x24))();
        if (iVar2 == -1) {
          *param_3 = 0;
          goto LAB_0c15a28e;
        }
        piVar1 = (int *)*param_3;
        bVar7 = piVar1 == (int *)0x0;
        if (param_4 != (int *)0x0) goto LAB_0c15a29a;
        bVar8 = true;
        goto LAB_0c15a2a4;
      }
      if (param_4 != (int *)0x0) {
        bVar7 = false;
        goto LAB_0c15a29a;
      }
LAB_0c15a114:
      uVar3 = (uint)*pbVar4;
      uVar5 = uVar3;
LAB_0c15a11a:
      if (((uVar3 & 0x80) == 0) && (*(int *)(param_6[2] + uVar5 * 4) << 0x19 < 0)) {
        iVar6 = iVar6 * 10;
        if (*(code **)(*param_6 + 0x24) == (code *)&UNK_0c20ea01) {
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
          FUN_0c14f7e8();
        }
        else {
          *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
        }
        piVar1 = (int *)*param_3;
        if (piVar1 == (int *)0x0) {
LAB_0c15a366:
          piVar1 = (int *)0x0;
          if (param_4 == (int *)0x0) goto LAB_0c15a36e;
        }
        else if (piVar1[3] == piVar1[4]) {
          iVar2 = (**(code **)(*piVar1 + 0x24))();
          if (iVar2 == -1) {
            *param_3 = 0;
            goto LAB_0c15a366;
          }
          piVar1 = (int *)*param_3;
          if (param_4 == (int *)0x0) goto LAB_0c15a320;
        }
        else if (param_4 == (int *)0x0) goto LAB_0c15a174;
        if (param_4[3] == param_4[4]) {
          iVar2 = (**(code **)(*param_4 + 0x24))(param_4);
          if (iVar2 == -1) {
            param_4 = (int *)0x0;
          }
          piVar1 = (int *)*param_3;
        }
        goto LAB_0c15a320;
      }
LAB_0c15a174:
      uVar5 = *param_5;
      goto LAB_0c15a176;
    }
    uVar5 = *param_5;
    uVar3 = uVar5;
joined_r0x0c15a382:
    if (-1 < (int)(uVar3 << 0x1d)) goto LAB_0c15a180;
  }
  uVar5 = uVar5 | 4;
LAB_0c15a1be:
  *param_5 = uVar5;
  return;
}


