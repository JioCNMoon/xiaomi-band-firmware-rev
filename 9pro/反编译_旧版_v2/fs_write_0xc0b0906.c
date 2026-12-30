// fs_write @ 0xc0b0906  (thumb)

int fs_write(char *param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *unaff_r4;
  uint unaff_r5;
  int *unaff_r7;
  uint uVar6;
  uint *unaff_r9;
  int unaff_r10;
  
  if ((param_1 == (char *)0x0) || (uVar6 = *(uint *)(param_1 + 0x14), uVar6 == 0)) {
    return -0x6380;
  }
  cVar1 = param_1[1];
  if (cVar1 == '\x01') {
    if (param_3 == uVar6) {
      *unaff_r9 = param_3;
      iVar2 = (**(code **)(*(int *)(*unaff_r4 + 0x18) + 4))
                        (unaff_r4[0xf],(int)(char)unaff_r4[2],unaff_r7[1]);
      return iVar2;
    }
    return -0x6280;
  }
  if (cVar1 == '\x06') {
    iVar2 = FUN_0c0b0788(unaff_r4[0xf]);
    return iVar2;
  }
  if (cVar1 == '\t') {
    iVar2 = unaff_r4[0xf];
    if ((-1 < *(int *)(iVar2 + 0x78) << 0x1b) &&
       ((*(int *)(iVar2 + 0x6c) == 0 || (*(int *)(iVar2 + 0x70) + param_3 <= *(uint *)(iVar2 + 100))
        ))) {
      iVar3 = unaff_r7[1];
      *unaff_r9 = unaff_r5;
      iVar2 = FUN_0c09f69e(iVar2,iVar3);
      return iVar2;
    }
    return -0xd;
  }
  if (*param_1 == 'R') {
    *unaff_r9 = unaff_r5;
    iVar2 = FUN_0c0ade48(unaff_r4[0xf]);
    return iVar2;
  }
  if ((unaff_r7[1] == unaff_r10) && ((unaff_r4[9] != 0 || (unaff_r5 != uVar6 * (unaff_r5 / uVar6))))
     ) {
    return -0x6100;
  }
  switch(cVar1) {
  case '\x02':
    iVar2 = unaff_r4[9];
    if ((char)unaff_r4[2] == '\0') {
      uVar4 = uVar6 - iVar2;
      if (unaff_r4[3] == 0) {
code_r0x0c0b09fe:
        if (uVar4 <= unaff_r5) goto code_r0x0c0b0a02;
      }
      else if (uVar4 < unaff_r5) goto code_r0x0c0b0a02;
      func_0x0c4349f0(iVar2 + 0x14 + (int)unaff_r4,unaff_r7[1]);
      unaff_r4[9] = unaff_r4[9] + unaff_r5;
    }
    else {
      if ((char)unaff_r4[2] == '\x01') {
        uVar4 = uVar6 - iVar2;
        goto code_r0x0c0b09fe;
      }
code_r0x0c0b0a02:
      if (iVar2 != 0) {
        *unaff_r7 = uVar6 - iVar2;
        func_0x0c4349f0(iVar2 + 0x14 + (int)unaff_r4,unaff_r7[1],uVar6 - iVar2);
        iVar3 = (**(code **)(*(int *)(*unaff_r4 + 0x18) + 8))
                          (unaff_r4[0xf],(int)(char)unaff_r4[2],uVar6,unaff_r4 + 10);
        if (iVar3 != 0) {
          return iVar3;
        }
        *unaff_r9 = *unaff_r9 + uVar6;
        iVar5 = *unaff_r7;
        iVar3 = unaff_r7[1];
        unaff_r4[9] = 0;
        unaff_r7[1] = iVar3 + iVar5;
        unaff_r5 = (unaff_r5 + iVar2) - uVar6;
      }
      if (unaff_r5 != 0) {
        uVar4 = unaff_r5 - uVar6 * (unaff_r5 / uVar6);
        if (((uVar4 == 0) && ((char)unaff_r4[2] == '\0')) && (unaff_r4[3] != 0)) {
          uVar4 = uVar6;
        }
        iVar2 = unaff_r5 - uVar4;
        func_0x0c4349f0(unaff_r4 + 5,unaff_r7[1] + iVar2,uVar4);
        unaff_r4[9] = unaff_r4[9] + uVar4;
        if (iVar2 != 0) {
          iVar3 = (**(code **)(*(int *)(*unaff_r4 + 0x18) + 8))
                            (unaff_r4[0xf],(int)(char)unaff_r4[2],iVar2,unaff_r4 + 10);
          if (iVar3 != 0) {
            return iVar3;
          }
          *unaff_r9 = *unaff_r9 + iVar2;
          return 0;
        }
      }
    }
    return 0;
  case '\x05':
    iVar2 = (**(code **)(*(int *)(param_1 + 0x18) + 0xc))(unaff_r4[0xf]);
    goto code_r0x0c0b0ae8;
  case '\a':
    iVar2 = (**(code **)(*(int *)(param_1 + 0x18) + 0x14))(unaff_r4[0xf]);
code_r0x0c0b0ae8:
    if (iVar2 == 0) {
      *unaff_r9 = unaff_r5;
    }
    break;
  case '\n':
    if (unaff_r4[9] == 0) {
      iVar2 = (**(code **)(*(int *)(param_1 + 0x18) + 0x10))(unaff_r4[0xf],(int)(char)unaff_r4[2]);
      goto code_r0x0c0b0ae8;
    }
  default:
    iVar2 = -0x6080;
  }
  return iVar2;
}


