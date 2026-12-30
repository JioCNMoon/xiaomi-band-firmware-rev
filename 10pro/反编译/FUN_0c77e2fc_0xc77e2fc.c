// FUN_0c77e2fc @ 0xc77e2fc  (thumb)

undefined4 FUN_0c77e2fc(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  byte bStack_28;
  char cStack_27;
  short sStack_26;
  char *pcStack_24;
  
  uVar1 = (uint)*(byte *)((int)param_4 + 0xf);
  if (uVar1 == 0xc) {
    if (param_3 != 0x70) {
      cStack_27 = '\x01';
      bStack_28 = 0x42;
      goto LAB_0c77e324;
    }
    cVar3 = '\x01';
    bStack_28 = 0x42;
LAB_0c77e3f0:
    sStack_26 = (short)param_4[1] + 1;
    pcStack_24 = (char *)ctrl_data_init();
    *pcStack_24 = cVar3;
    if ((short)param_4[1] != 0) {
      func_0x0c4c8db0(pcStack_24 + 1,*param_4);
      status_init(*param_4);
      *param_4 = (int)pcStack_24;
    }
  }
  else {
    if (uVar1 == 0xe) {
      if (param_3 == 0x70) {
        return 0xe;
      }
      iVar2 = *(int *)(param_2 + 8);
      cStack_27 = '\x02';
      bStack_28 = 0x81;
joined_r0x0c77e364:
      if (iVar2 != 0) {
        return 0xe;
      }
      if (param_3 == 0xf1) {
        sStack_26 = 0;
        iVar2 = (**(code **)*piRam2013c488)(param_1,0x10,&bStack_28);
        goto joined_r0x0c77e3cc;
      }
    }
    else {
      if (uVar1 == 9) {
        if (param_3 == 0x70) {
          return 0xe;
        }
        cStack_27 = '\x01';
        bStack_28 = 0x41;
LAB_0c77e324:
        iVar2 = *(int *)(param_2 + 8);
        goto joined_r0x0c77e364;
      }
      iVar2 = *piRam2013c488 + ((uVar1 - 0x12) * 0x400000 >> 0x18) * 2;
      cStack_27 = *(char *)(iVar2 + 0x41);
      bStack_28 = *(byte *)(iVar2 + 0x40);
      if (param_3 != 0x70) goto LAB_0c77e324;
      if ((bStack_28 & 0x3f) != 2) {
        return 0xe;
      }
    }
    sStack_26 = (short)param_4[1];
    cVar3 = cStack_27;
    if (cStack_27 != '\0') goto LAB_0c77e3f0;
    pcStack_24 = (char *)*param_4;
  }
  if (param_3 == 0x70) {
    (**(code **)*piRam2013c488)(param_1,6,&bStack_28);
    return 0;
  }
  iVar2 = (**(code **)*piRam2013c488)(param_1,0x11,&bStack_28);
joined_r0x0c77e3cc:
  if (iVar2 == 2) {
    return 0x13;
  }
  if (iVar2 != 3) {
    return 0;
  }
  *(int **)(param_2 + 8) = param_4;
  return 0xc0;
}


