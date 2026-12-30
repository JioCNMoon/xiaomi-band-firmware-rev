// FUN_0c378b28 @ 0xc378b28  (thumb)

int FUN_0c378b28(int param_1,int param_2,int param_3,int *param_4,ushort param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  
  iVar1 = *(int *)(param_1 + 0x10);
  param_4[3] = param_3;
  param_4[4] = param_3;
  uVar5 = (uint)param_5;
  piVar4 = param_4 + 3;
  bVar6 = (param_5 & 0x80) != 0;
  if (bVar6) {
    uVar5 = (uVar5 & 0xfffffffa) << 0x14;
  }
  *(undefined1 *)(param_4 + 5) = 0;
  if (bVar6) {
    uVar5 = uVar5 >> 0x14;
  }
  lvx_tileview_refresh(param_4,iVar1 + 1,piVar4);
  param_4[9] = param_4[3];
  param_4[6] = param_2;
  param_4[7] = param_2;
  param_4[10] = param_4[4];
  *(undefined1 *)(param_4 + 8) = 0;
  *(char *)(param_4 + 0xb) = (char)param_4[5];
  if ((uVar5 & 0x800) == 0) {
    param_4[0xd] = param_2;
  }
  *(undefined1 *)(param_4 + 0xc) = 1;
  iVar1 = FUN_0c3781c4(param_1,param_2,param_3,param_4,uVar5,(uVar5 & 0x800) == 0);
  if (iVar1 == 0) {
    if ((param_2 != param_3) && ((uVar5 & 0x40) == 0)) {
      for (param_2 = param_2 + 1; param_2 != param_3; param_2 = param_2 + 1) {
        lvx_tileview_refresh(param_4,(param_4[1] - *param_4 >> 2) * -0x55555555,piVar4);
        iVar2 = FUN_0c3781c4(param_1,param_2,param_3,param_4,uVar5 | 0x80,0);
        piVar3 = (int *)*param_4;
        if (iVar2 != 0) {
          if ((int *)param_4[1] != piVar3) {
            piVar4 = piVar3;
          }
          iVar1 = param_4[6] - *piVar4;
          if (iVar1 != 0) {
            iVar1 = 1;
          }
          param_4[7] = *piVar4;
          *(char *)(param_4 + 8) = (char)iVar1;
          iVar1 = piVar4[1];
          param_4[9] = iVar1;
          iVar1 = param_4[10] - iVar1;
          if (iVar1 != 0) {
            iVar1 = 1;
          }
          *(char *)(param_4 + 0xb) = (char)iVar1;
          return iVar2;
        }
        lvx_tileview_refresh(param_4,(param_4[1] - (int)piVar3 >> 2) * -0x55555555,piVar4);
      }
    }
    param_4[1] = *param_4;
  }
  else {
    piVar3 = (int *)*param_4;
    if ((int *)param_4[1] == (int *)*param_4) {
      piVar3 = piVar4;
    }
    iVar2 = param_4[6] - *piVar3;
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    param_4[7] = *piVar3;
    *(char *)(param_4 + 8) = (char)iVar2;
    iVar2 = piVar3[1];
    param_4[9] = iVar2;
    iVar2 = param_4[10] - iVar2;
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    *(char *)(param_4 + 0xb) = (char)iVar2;
  }
  return iVar1;
}


