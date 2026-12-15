// FUN_0c282270 @ 0xc282270  (thumb)

int FUN_0c282270(int param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6,
                uint param_7,uint param_8,int *param_9,uint param_10,uint *param_11)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  int iStack_4c;
  uint uStack_44;
  uint uStack_40;
  int *piStack_3c;
  uint uStack_38;
  int *piStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (param_1 == 0) {
    return -0x16;
  }
  if (param_3 == 0) {
    if (param_2 != 0) {
      return -0x16;
    }
  }
  else if (param_2 == 0) {
    return -0x16;
  }
  if ((param_4 == 0) && (param_5 != 0)) {
    return -0x16;
  }
  if (param_7 == 0) {
    return -0x16;
  }
  if (param_9 == (int *)0x0) {
    return -0x16;
  }
  if (param_11 == (uint *)0x0) {
    return -0x16;
  }
  if (param_8 == 0) {
    return -0x16;
  }
  pcVar6 = *(char **)(param_1 + 0x34);
  uVar11 = (uint)(byte)pcVar6[1];
  iStack_30 = param_4;
  iStack_2c = param_2;
  if (1 < uVar11 - 0xc) {
    if ((param_6 <= param_8) && (param_8 = param_8 - param_6, param_8 <= param_10)) {
      uVar8 = param_7 + param_8;
      if (uVar11 == 6) {
        *param_11 = param_8;
        uStack_38 = param_7;
        piStack_34 = param_9;
        piStack_3c = (int *)param_6;
        uStack_44 = param_5;
        uStack_40 = uVar8;
        iVar4 = FUN_0ca82634(*(undefined4 *)(param_1 + 0x70),param_8,param_2,param_3,param_4);
        if (iVar4 == -0x12) {
          return -0x6300;
        }
        return iVar4;
      }
      if (uVar11 == 8) {
        *param_11 = param_8;
        piStack_34 = (int *)param_6;
        uStack_40 = param_7;
        piStack_3c = param_9;
        uStack_44 = param_5;
        uStack_38 = uVar8;
        iVar4 = FUN_0ca76d7c(*(undefined4 *)(param_1 + 0x70),param_8,param_2,param_3,param_4);
        if (iVar4 == -0xf) {
          return -0x6300;
        }
        return iVar4;
      }
      if (*pcVar6 != 'R') {
        return -0x6080;
      }
      if ((param_3 == *(int *)(pcVar6 + 0xc)) && (param_6 == 0x10)) {
        *param_11 = param_8;
        uStack_40 = param_7;
        piStack_3c = param_9;
        uStack_44 = uVar8;
        iVar4 = FUN_0ca779e4(*(undefined4 *)(param_1 + 0x70),param_8,param_2,param_4,param_5);
        if (iVar4 == -0x56) {
          return -0x6300;
        }
        return iVar4;
      }
    }
    return -0x6100;
  }
  iVar4 = uVar11 - 0xc;
  if (iVar4 != 0) {
    iVar4 = 1;
  }
  if ((param_3 != 0 || param_5 != 0) || param_6 != 0) {
    return -0x6100;
  }
  uVar5 = *(undefined4 *)(param_1 + 0x70);
  uVar11 = 0;
  *param_11 = 0;
  if (param_10 < param_8 - 8) {
    return -0x6100;
  }
  if (iVar4 == 0) {
    if (param_8 < 0x18) {
      return -0x6100;
    }
    if ((param_8 & 7) != 0) {
      return -0x6100;
    }
    iVar4 = FUN_0ca84418(uVar5,param_7,param_8 >> 3,&uStack_40,param_9,param_11);
    if (iVar4 == 0) {
      cVar3 = FUN_0ca78c7c(0x2ce370f0,&uStack_40,8);
      uStack_38 = CONCAT31(uStack_38._1_3_,cVar3);
      if (cVar3 == '\0') {
LAB_0ca8491e:
        iVar4 = 0;
        goto LAB_0ca84936;
      }
      uVar11 = *param_11;
      iVar4 = -0x6300;
    }
    else {
LAB_0ca84924:
      uVar11 = *param_11;
    }
  }
  else {
    if (iVar4 != 1) {
      iVar4 = -0x6080;
      goto LAB_0ca8492a;
    }
    if (param_8 < 0x10) {
      return -0x6100;
    }
    if ((param_8 & 7) != 0) {
      return -0x6100;
    }
    if (param_8 == 0x10) {
      iVar4 = FUN_0ca77f9c(uVar5,param_7,0x10,&uStack_38,&uStack_44);
      if (iVar4 != 0) {
        uVar11 = *param_11;
        goto LAB_0ca8492a;
      }
      uStack_40 = uStack_38;
      piStack_3c = piStack_34;
      *param_9 = iStack_30;
      param_9[1] = iStack_2c;
      FUN_0ca87d4c(&uStack_38,0x10);
      *param_11 = 8;
    }
    else {
      iVar4 = FUN_0ca84418(uVar5,param_7,param_8 >> 3,&uStack_40,param_9,param_11);
      if (iVar4 != 0) goto LAB_0ca84924;
    }
    cVar3 = FUN_0ca78c7c(0x2ce370ec,&uStack_40,4);
    uVar8 = uStack_38;
    if (cVar3 == '\0') {
      iStack_4c = 0;
    }
    else {
      iStack_4c = -0x6300;
    }
    uVar9 = (int)piStack_3c << 0x18 | ((uint)piStack_3c >> 8 & 0xff) << 0x10 |
            ((uint)piStack_3c >> 0x10 & 0xff) << 8 | (uint)piStack_3c >> 0x18;
    uVar7 = (param_8 - 8) - uVar9;
    bVar10 = 0;
    if (7 < uVar7) {
      iStack_4c = -0x6300;
    }
    uVar11 = *param_11;
    if (7 < uVar7) {
      uVar7 = uVar7 & 7;
    }
    uStack_38 = uStack_38 & 0xffffff00;
    if (uVar7 == 7) {
      bVar1 = *(byte *)((int)param_9 + (uVar11 - 6));
      bVar10 = *(byte *)((int)param_9 + (uVar11 - 7));
LAB_0ca84998:
      bVar10 = bVar1 | bVar10;
      bVar1 = *(byte *)((int)param_9 + (uVar11 - 5));
LAB_0ca849a0:
      bVar10 = bVar1 | bVar10;
      bVar1 = *(byte *)((int)param_9 + (uVar11 - 4));
LAB_0ca849a8:
      bVar10 = bVar1 | bVar10;
      bVar1 = *(byte *)((int)param_9 + (uVar11 - 3));
LAB_0ca849b0:
      bVar10 = bVar1 | bVar10;
      bVar1 = *(byte *)((int)param_9 + (uVar11 - 2));
LAB_0ca849b8:
      bVar2 = *(byte *)((int)param_9 + (uVar11 - 1));
      bVar10 = bVar1 | bVar10;
LAB_0ca849c0:
      uStack_38._1_3_ = SUB43(uVar8,1);
      uStack_38 = CONCAT31(uStack_38._1_3_,bVar10 | bVar2);
      if ((bVar10 | bVar2) == 0) goto LAB_0ca8490a;
    }
    else {
      bVar1 = *(byte *)((int)param_9 + (uVar11 - 6));
      if (uVar7 == 6) goto LAB_0ca84998;
      bVar1 = *(byte *)((int)param_9 + (uVar11 - 5));
      if (uVar7 == 5) goto LAB_0ca849a0;
      bVar1 = *(byte *)((int)param_9 + (uVar11 - 4));
      if (uVar7 == 4) goto LAB_0ca849a8;
      bVar1 = *(byte *)((int)param_9 + (uVar11 - 3));
      if (uVar7 == 3) goto LAB_0ca849b0;
      bVar1 = *(byte *)((int)param_9 + (uVar11 - 2));
      if (uVar7 == 2) goto LAB_0ca849b8;
      bVar2 = *(byte *)((int)param_9 + (uVar11 - 1));
      if (uVar7 == 1) goto LAB_0ca849c0;
LAB_0ca8490a:
      if (iStack_4c == 0) {
        func_0x0cbbb510((int)param_9 + uVar9,0,uVar7);
        *param_11 = uVar9;
        goto LAB_0ca8491e;
      }
    }
    iVar4 = -0x6300;
  }
LAB_0ca8492a:
  func_0x0cbbb510(param_9,0,uVar11);
  *param_11 = 0;
LAB_0ca84936:
  FUN_0ca87d4c(&stack0xffffffbb,1);
  FUN_0ca87d4c(&uStack_38,1);
  FUN_0ca87d4c(&uStack_40,8);
  return iVar4;
}


