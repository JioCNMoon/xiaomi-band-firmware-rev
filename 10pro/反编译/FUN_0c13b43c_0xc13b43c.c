// FUN_0c13b43c @ 0xc13b43c  (thumb)

int FUN_0c13b43c(char *param_1,int param_2,int param_3,int *param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 4);
  if (*param_1 != '\x01') {
    FUN_0c124180(0x2cb2ad94,0x28e,0);
    return -0x16;
  }
  if (param_2 != 1) {
    return -0x5c;
  }
  if (param_3 != 8) {
    if (param_3 != 0xc) {
      return -0x5c;
    }
    if (param_5 < 4) {
      return -0x16;
    }
    FUN_0c141b40();
    iVar1 = *(int *)(iVar3 + 0xe4);
    if (iVar1 == 0) {
      if (param_1[1] == '\x01') {
        iVar1 = -0x6b;
        goto LAB_0c13b4a2;
      }
    }
    else {
      iVar2 = *param_4;
      if (0xfffe < iVar2) {
        iVar2 = 0xffff;
      }
      if (*(int *)(iVar1 + 0x40) != 0) {
        iVar1 = FUN_0c10ff88(iVar1 + 0x30,0x1805,iVar2);
        if (iVar1 != 0) goto LAB_0c13b4a2;
        iVar1 = *(int *)(iVar3 + 0xe4);
      }
      *(short *)(iVar1 + 0xe0) = (short)iVar2;
    }
    iVar1 = 0;
    goto LAB_0c13b4a2;
  }
  if (param_5 < 4) {
    return -0x16;
  }
  FUN_0c141b40();
  iVar1 = *param_4;
  iVar2 = 0xffff;
  if (param_1[1] == '\x02') {
    if (iVar1 + 0x70 < 0x10000) {
      iVar2 = iVar1 + 0x70;
    }
    if (*(int *)(iVar3 + 0x40) != 0) goto LAB_0c13b4cc;
    if (*(char *)(iVar3 + 0x2b) != '\x01') goto LAB_0c13b4e0;
    iVar1 = O8u(iVar3,iVar3 + 0x70,iVar2);
    if (iVar1 < 0) goto LAB_0c13b4a2;
    iVar1 = bfHfLgIgJ(iVar3,1);
    if (iVar1 < 0) {
      if (*(int *)(iVar3 + 0x40) != 0) {
        FUN_0c10ec54(iVar3 + 0x30);
      }
      goto LAB_0c13b4a2;
    }
    iVar1 = FUN_0c10ff88(iVar3 + 0x30,0x1805,iVar2);
    if (*(int *)(iVar3 + 0x40) != 0) {
      FUN_0c10ec54(iVar3 + 0x30);
    }
LAB_0c13b4dc:
    if (iVar1 != 0) goto LAB_0c13b4a2;
  }
  else {
    if (iVar1 < 0x10000) {
      iVar2 = iVar1;
    }
    if (*(int *)(iVar3 + 0x40) != 0) {
LAB_0c13b4cc:
      iVar1 = FUN_0c10ff88(iVar3 + 0x30,0x1805,iVar2);
      goto LAB_0c13b4dc;
    }
  }
LAB_0c13b4e0:
  iVar1 = 0;
  *(short *)(iVar3 + 0xe0) = (short)iVar2;
LAB_0c13b4a2:
  truncated();
  return iVar1;
}


