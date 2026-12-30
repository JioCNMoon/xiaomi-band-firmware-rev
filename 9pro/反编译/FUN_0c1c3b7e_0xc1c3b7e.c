// FUN_0c1c3b7e @ 0xc1c3b7e  (thumb)

int FUN_0c1c3b7e(int param_1,int param_2,int param_3,uint param_4,int param_5)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = param_2 - *(short *)(param_5 + 8);
  uVar2 = *(ushort *)(param_5 + 0xc);
  iVar5 = (int)*(short *)(param_5 + 10);
  uVar3 = *(ushort *)(param_5 + 0xe);
  iVar8 = param_3 - iVar5;
  if ((short)uVar2 < 0xb4) {
    if ((short)uVar3 < 0xb4) {
      if (uVar2 == 0) {
LAB_0c1c3d5a:
        if (param_3 < iVar5) {
          iVar5 = 3;
        }
        else {
          iVar5 = 1;
        }
        goto LAB_0c1c3d40;
      }
      if ((uVar3 != 0) && ((short)uVar3 < (short)uVar2)) {
        if (param_3 < iVar5) {
          return 1;
        }
        iVar5 = iVar8 * *(int *)(param_5 + 0x28) + *(int *)(param_5 + 0x28);
        uVar6 = iVar5 >> 10;
        uVar1 = iVar5 >> 0x1f;
        if (uVar2 - 1 < 0x5a) {
          uVar6 = uVar6 & ~uVar1;
        }
        else if (uVar2 - 0x5b < 0xb3) {
          uVar6 = uVar6 & uVar1;
        }
        if (uVar3 - 1 < 0x5a) {
          uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
        }
        else if (uVar3 - 0x5b < 0xb3) {
          uVar6 = uVar6 & (int)uVar6 >> 0x1f;
        }
        uVar6 = (uVar6 + ((int)((*(int *)(param_5 + 0x54) * iVar8 >> 10) - uVar6) >> 1)) - iVar7;
        if ((int)param_4 <= (int)uVar6) {
          uVar6 = param_4;
        }
        if ((int)uVar6 < 1) {
          iVar5 = 1;
        }
        else {
          iVar5 = FUN_0c1c37a0(param_1,param_2,param_3,(int)(short)uVar6,param_5 + 0x10);
          if (iVar5 == 0) {
            FUN_0c066740(param_1,uVar6);
          }
        }
        if ((int)param_4 <= (int)uVar6) {
          uVar6 = param_4;
        }
        uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
        sVar4 = (short)uVar6;
        param_5 = param_5 + 0x3c;
        goto LAB_0c1c3c48;
      }
    }
    else if (uVar2 == 0) goto LAB_0c1c3d5a;
joined_r0x0c1c3d66:
    if (param_3 < iVar5) {
      iVar5 = 3;
    }
    else {
      iVar5 = FUN_0c1c37a0(param_1,param_2,param_3,param_4,param_5 + 0x10);
    }
LAB_0c1c3d40:
    sVar4 = *(short *)(param_5 + 0xe);
    iVar8 = (int)*(short *)(param_5 + 10);
    iVar7 = iVar5;
    if (sVar4 == 0xb4) {
      if (param_3 < iVar8) {
        iVar8 = 3;
      }
      else {
        iVar8 = 1;
      }
joined_r0x0c1c3dba:
      if (iVar7 != 0) {
        if (iVar5 == 3) {
          iVar8 = iVar8 + -3;
          if (iVar8 != 0) {
            iVar8 = 1;
          }
          return iVar8 << 1;
        }
        if ((iVar5 == 1) && (iVar8 == 1)) {
          return 1;
        }
        goto LAB_0c1c3c68;
      }
    }
    else {
      if (sVar4 == 0) {
        if (param_3 < iVar8) {
          iVar8 = 1;
        }
        else {
          iVar8 = 3;
        }
        goto joined_r0x0c1c3dba;
      }
      if (sVar4 < 0xb4) {
        if (param_3 < iVar8) {
LAB_0c1c3db4:
          iVar8 = 3;
          goto joined_r0x0c1c3dba;
        }
      }
      else if (iVar8 <= param_3) goto LAB_0c1c3db4;
      iVar8 = FUN_0c1c37a0(param_1,param_2,param_3,param_4,param_5 + 0x3c);
      iVar7 = iVar8;
      if (iVar5 != 0) goto joined_r0x0c1c3dba;
    }
    iVar5 = 0;
  }
  else {
    if (uVar2 == 0xb4) {
      if (param_3 < iVar5) {
        iVar5 = 1;
      }
      else {
        iVar5 = 3;
      }
      goto LAB_0c1c3d40;
    }
    if (((short)uVar3 < 0xb5) || ((short)uVar2 <= (short)uVar3)) goto joined_r0x0c1c3d66;
    if (iVar5 < param_3) {
      return 1;
    }
    iVar5 = iVar8 * *(int *)(param_5 + 0x28) + *(int *)(param_5 + 0x28);
    uVar6 = iVar5 >> 10;
    uVar1 = iVar5 >> 0x1f;
    if (uVar2 - 0x10f < 0x59) {
      uVar6 = uVar6 & ~uVar1;
    }
    else if (uVar2 - 0x5b < 0xb3) {
      uVar6 = uVar6 & uVar1;
    }
    if (uVar3 - 0x10f < 0x59) {
      uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
    }
    else if (uVar3 - 0x5b < 0xb3) {
      uVar6 = uVar6 & (int)uVar6 >> 0x1f;
    }
    uVar6 = (uVar6 + ((int)((*(int *)(param_5 + 0x54) * iVar8 >> 10) - uVar6) >> 1)) - iVar7;
    if ((int)param_4 <= (int)uVar6) {
      uVar6 = param_4;
    }
    if ((int)uVar6 < 1) {
      iVar5 = 1;
    }
    else {
      iVar5 = FUN_0c1c37a0(param_1,param_2,param_3,(int)(short)uVar6,param_5 + 0x3c);
      if (iVar5 == 0) {
        FUN_0c066740(param_1,uVar6);
      }
    }
    if ((int)param_4 <= (int)uVar6) {
      uVar6 = param_4;
    }
    uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
    sVar4 = (short)uVar6;
    param_5 = param_5 + 0x10;
LAB_0c1c3c48:
    iVar7 = FUN_0c1c37a0(param_1 + uVar6,(int)(short)(sVar4 + (short)param_2),param_3,
                         (int)(short)((short)param_4 - sVar4),param_5);
    if (iVar7 == 0) {
      FUN_0c066740(param_1 + uVar6,param_4 - uVar6);
    }
    if (iVar5 == iVar7) {
      return iVar7;
    }
LAB_0c1c3c68:
    iVar5 = 2;
  }
  return iVar5;
}


