// lv_freetype_drop_face_id @ 0xc0b08dc  (thumb)

int lv_freetype_drop_face_id(int *param_1,int param_2,uint param_3,int param_4,uint *param_5)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iStack_2c;
  
  if (*param_1 == 0) {
    return -0x6100;
  }
  *param_5 = 0;
  pcVar2 = (char *)*param_1;
  if ((pcVar2 == (char *)0x0) || (uVar6 = *(uint *)(pcVar2 + 0x14), uVar6 == 0)) {
    return -0x6380;
  }
  cVar1 = pcVar2[1];
  if (cVar1 == '\x01') {
    if (param_3 != uVar6) {
      return -0x6280;
    }
    *param_5 = param_3;
    iVar3 = (**(code **)(*(int *)(*param_1 + 0x18) + 4))(param_1[0xf],(int)(char)param_1[2],param_2)
    ;
    return iVar3;
  }
  if (cVar1 == '\x06') {
    iVar3 = FUN_0c0b0788(param_1[0xf]);
    return iVar3;
  }
  if (cVar1 == '\t') {
    iVar3 = param_1[0xf];
    if ((-1 < *(int *)(iVar3 + 0x78) << 0x1b) &&
       ((*(int *)(iVar3 + 0x6c) == 0 || (*(int *)(iVar3 + 0x70) + param_3 <= *(uint *)(iVar3 + 100))
        ))) {
      *param_5 = param_3;
      iVar3 = FUN_0c09f69e(iVar3,param_2,param_3,param_4);
      return iVar3;
    }
    return -0xd;
  }
  if (*pcVar2 == 'R') {
    *param_5 = param_3;
    iVar3 = FUN_0c0ade48(param_1[0xf],param_3,param_2);
    return iVar3;
  }
  if (param_2 == param_4) {
    if (param_1[9] != 0) {
      return -0x6100;
    }
    if (param_3 != uVar6 * (param_3 / uVar6)) {
      return -0x6100;
    }
  }
  switch(cVar1) {
  case '\x02':
    iVar3 = param_1[9];
    if ((char)param_1[2] == '\0') {
      uVar5 = uVar6 - iVar3;
      if (param_1[3] == 0) {
code_r0x0c0b09fe:
        if (uVar5 <= param_3) goto code_r0x0c0b0a02;
      }
      else if (uVar5 < param_3) goto code_r0x0c0b0a02;
      func_0x0c4349f0(iVar3 + 0x14 + (int)param_1,param_2,param_3);
      param_1[9] = param_1[9] + param_3;
    }
    else {
      if ((char)param_1[2] == '\x01') {
        uVar5 = uVar6 - iVar3;
        goto code_r0x0c0b09fe;
      }
code_r0x0c0b0a02:
      iStack_2c = param_2;
      if (iVar3 != 0) {
        func_0x0c4349f0(iVar3 + 0x14 + (int)param_1,param_2,uVar6 - iVar3);
        iVar4 = (**(code **)(*(int *)(*param_1 + 0x18) + 8))
                          (param_1[0xf],(int)(char)param_1[2],uVar6,param_1 + 10,param_1 + 5,param_4
                          );
        if (iVar4 != 0) {
          return iVar4;
        }
        param_4 = param_4 + uVar6;
        *param_5 = *param_5 + uVar6;
        iStack_2c = param_2 + (uVar6 - iVar3);
        param_1[9] = 0;
        param_3 = (param_3 + iVar3) - uVar6;
      }
      if (param_3 != 0) {
        uVar5 = param_3 - uVar6 * (param_3 / uVar6);
        if (((uVar5 == 0) && ((char)param_1[2] == '\0')) && (param_1[3] != 0)) {
          uVar5 = uVar6;
        }
        iVar3 = param_3 - uVar5;
        func_0x0c4349f0(param_1 + 5,iStack_2c + iVar3,uVar5);
        param_1[9] = param_1[9] + uVar5;
        if (iVar3 != 0) {
          iVar4 = (**(code **)(*(int *)(*param_1 + 0x18) + 8))
                            (param_1[0xf],(int)(char)param_1[2],iVar3,param_1 + 10,iStack_2c,param_4
                            );
          if (iVar4 == 0) {
            *param_5 = *param_5 + iVar3;
            return 0;
          }
          return iVar4;
        }
      }
    }
    return 0;
  case '\x05':
    iVar3 = (**(code **)(*(int *)(pcVar2 + 0x18) + 0xc))
                      (param_1[0xf],param_3,param_1 + 9,param_1 + 10,param_1 + 5,param_2,param_4);
    goto code_r0x0c0b0ae8;
  case '\a':
    iVar3 = (**(code **)(*(int *)(pcVar2 + 0x18) + 0x14))(param_1[0xf],param_3,param_2,param_4);
code_r0x0c0b0ae8:
    if (iVar3 == 0) {
      *param_5 = param_3;
    }
    break;
  case '\n':
    if (param_1[9] == 0) {
      iVar3 = (**(code **)(*(int *)(pcVar2 + 0x18) + 0x10))
                        (param_1[0xf],(int)(char)param_1[2],param_3,param_1 + 10,param_2,param_4);
      goto code_r0x0c0b0ae8;
    }
  default:
    iVar3 = -0x6080;
  }
  return iVar3;
}


