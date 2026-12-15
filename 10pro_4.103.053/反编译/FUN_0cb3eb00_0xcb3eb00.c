// FUN_0cb3eb00 @ 0xcb3eb00  (thumb)

uint FUN_0cb3eb00(int *param_1,int *param_2,int param_3,uint param_4,char param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_38 [20];
  
  uVar4 = *(uint *)(param_3 + 4);
  if (uVar4 == 0) {
    if (param_1 != (int *)0x0) {
      param_1[1] = 0;
    }
    if (param_2 != (int *)0x0) {
      param_2[1] = 0;
      return 0;
    }
    return 0;
  }
  iVar7 = (uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f);
  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else if (*param_1 < iVar7) {
    iVar1 = FUN_0cb3e180(param_1,iVar7);
  }
  else {
    iVar1 = param_1[2];
  }
  puVar5 = *(uint **)(param_3 + 8);
  if ((param_4 & param_4 - 1) == 0) {
    uVar3 = param_4 - 1 & *puVar5;
    if (iVar1 != 0) {
      if (param_4 < 2) {
        FUN_0cb3e258(iVar1,puVar5);
      }
      else {
        iVar2 = 0;
        for (uVar6 = -param_4 & param_4; (uVar6 & 0xff000000) == 0; uVar6 = uVar6 << 8) {
          iVar2 = iVar2 + 8;
        }
        for (; -1 < (int)uVar6; uVar6 = uVar6 << 1) {
          iVar2 = iVar2 + 1;
        }
        FUN_0cb3e92c(iVar1,puVar5,iVar7,0x1f - iVar2);
      }
    }
  }
  else {
    FUN_0cb3ea2e(auStack_38,param_4);
    uVar3 = FUN_0cb3e864(iVar1,puVar5,iVar7,auStack_38);
  }
  uVar6 = uVar3;
  if (uVar3 != 0) {
    uVar6 = 1;
  }
  if ((int)uVar4 < 0) {
    uVar6 = -uVar6;
  }
  if (uVar3 != 0) {
    if (param_5 == '\0') {
      if (-1 < (int)uVar4) goto LAB_0cb3ec08;
    }
    else if ((param_5 != '\x01') || ((int)uVar4 < 0)) goto LAB_0cb3ec08;
    if (param_1 != (int *)0x0) {
      FUN_0cb3e2bc(iVar1,iVar1,iVar7,1);
    }
    uVar3 = param_4 - uVar3;
    uVar6 = -uVar6;
  }
LAB_0cb3ec08:
  if (param_2 != (int *)0x0) {
    if (*param_2 < 1) {
      puVar5 = (uint *)FUN_0cb3e180(param_2,1);
    }
    else {
      puVar5 = (uint *)param_2[2];
    }
    *puVar5 = uVar3;
    param_2[1] = uVar6;
  }
  if (param_1 != (int *)0x0) {
    uVar6 = (uint)(*(int *)(iVar1 + (iVar7 + 0x3fffffff) * 4) == 0);
    if ((int)uVar4 < 0) {
      iVar7 = uVar6 - iVar7;
    }
    else {
      iVar7 = iVar7 - uVar6;
    }
    param_1[1] = iVar7;
  }
  return uVar3;
}


