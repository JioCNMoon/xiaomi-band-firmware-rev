// FUN_0c1593a0 @ 0xc1593a0  (thumb)

int FUN_0c1593a0(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  
  uVar6 = *param_1;
  if (param_4 == 5) {
    uVar4 = 3;
LAB_0c1593c6:
    iVar1 = FUN_0c158a80(uVar6,param_2,param_3,uVar4);
    return iVar1;
  }
  if (param_4 != 6) {
    if (3 < param_4 - 1U) {
      uVar4 = 0;
      goto LAB_0c1593c6;
    }
    iVar1 = FUN_0c442166(param_2,param_3,*(undefined4 *)(param_2 + 0xc0),1);
    iVar5 = *(int *)(param_2 + 0xbc);
    if (-1 < iVar1) {
      if (iVar1 < 0x40000000) {
        iVar1 = *(int *)(param_2 + 0x74) + iVar1 * 0x10;
        if (*(int *)(iVar1 + 4) == iVar5) {
          if (((-1 < (int)((uint)*(byte *)(param_2 + 0x6e) << 0x1f)) && (param_4 == 3)) &&
             ((*(byte *)(iVar1 + 0xc) & 0x78) == 8)) goto LAB_0c159450;
          goto LAB_0c15940c;
        }
        if ((*(byte *)(iVar1 + 0xc) & 0x78) != 0x18) goto LAB_0c159426;
        iVar1 = *(int *)(iVar1 + 4) + 2;
      }
      else {
        iVar1 = *(int *)(param_2 + 0xf0);
      }
      if (iVar1 == iVar5) goto LAB_0c15940c;
    }
LAB_0c159426:
    if ((1 < param_4 - 3U) && (*(int *)(param_2 + 0xf0) == iVar5)) {
      iVar1 = *(int *)(param_2 + 0x88);
      do {
        iVar2 = iVar1 + -1;
        if (iVar1 < 1) goto LAB_0c159450;
        iVar1 = iVar2;
      } while (param_3 != *(int *)(*(int *)(param_2 + 0x80) + iVar2 * 0x10));
      if (-1 < iVar2) {
        uVar6 = 0x2c661b1c;
        goto LAB_0c15940e;
      }
    }
LAB_0c159450:
    for (iVar1 = 0; iVar1 < *(int *)(param_2 + 0x7c); iVar1 = iVar1 + 1) {
      iVar2 = *(int *)(param_2 + 0x74) + iVar1 * 0x10;
      if ((param_3 == *(int *)(*(int *)(param_2 + 0x74) + iVar1 * 0x10)) &&
         (*(int *)(iVar2 + 4) == 0)) {
        for (iVar2 = *(int *)(iVar2 + 8); -1 < iVar2;
            iVar2 = *(int *)(*(int *)(param_2 + 0xcc) + iVar2 * 8)) {
          if (iVar5 == iVar2) {
            uVar6 = 0x2c661b6d;
            goto LAB_0c15940e;
          }
        }
      }
    }
    if ((*(int *)(param_2 + 0x28) != 0) && (iVar1 = FUN_0c1588b2(param_2,param_3), iVar1 != 0)) {
      for (iVar1 = *(int *)(iVar1 + 8); -1 < iVar1;
          iVar1 = *(int *)(*(int *)(param_2 + 0xcc) + iVar1 * 8)) {
        if (iVar5 == iVar1) {
          uVar6 = 0x2c661b43;
          goto LAB_0c15940e;
        }
      }
    }
    if (((*(int *)(param_2 + 0x20) != 0) && (*(uint *)(param_2 + 0x24) < 2)) &&
       (iVar5 == *(int *)(param_2 + 0xf0))) {
      iVar1 = FUN_0c158bc8(uVar6,param_2,param_3);
      if (iVar1 == 0) {
        return -1;
      }
      *(byte *)(iVar1 + 4) = (param_4 == 2) * '\x04' | 2U | *(byte *)(iVar1 + 4) & 0xf9;
      return 0x40000000;
    }
    if (param_4 == 3) {
      cVar3 = '\x01';
    }
    else {
      cVar3 = (param_4 == 4) * '\x02';
    }
    iVar1 = FUN_0c158a80(uVar6,param_2,param_3,cVar3);
    if (-1 < iVar1) {
      iVar5 = *(int *)(param_2 + 0x74) + iVar1 * 0x10;
      *(byte *)(iVar5 + 0xc) = param_4 == 2 | 2U | *(byte *)(iVar5 + 0xc) & 0xfc;
      return iVar1;
    }
    return iVar1;
  }
  iVar1 = FUN_0c442166(param_2,param_3,*(undefined4 *)(param_2 + 0xc0),0);
  if (iVar1 < 0) {
    if (*(int *)(param_2 + 0x28) == 0) {
      iVar1 = FUN_0c15886a(uVar6,param_2,param_3);
      if (-1 < iVar1) {
        return iVar1;
      }
      iVar1 = show_main_list(uVar6);
      if (-1 < iVar1) {
        if ((param_3 == 0x4f) && (*(int *)(param_2 + 0x48) != 0)) {
          *(int *)(param_2 + 0x98) = iVar1;
        }
        *(undefined4 *)(*(int *)(param_2 + 0x74) + iVar1 * 0x10 + 8) =
             *(undefined4 *)(param_2 + 0xbc);
        return iVar1;
      }
      return iVar1;
    }
    iVar1 = FUN_0c1588b2(param_2,param_3);
    if ((((iVar1 == 0) || (-1 < (int)((uint)*(byte *)(iVar1 + 4) << 0x1e))) ||
        (*(int *)(iVar1 + 8) != *(int *)(param_2 + 0xbc))) || (*(int *)(param_2 + 0x24) != 1)) {
      iVar1 = FUN_0c158bc8(uVar6,param_2,param_3);
      if (iVar1 == 0) {
        return -1;
      }
      return 0x40000000;
    }
  }
LAB_0c15940c:
  uVar6 = 0x2c661af1;
LAB_0c15940e:
  iVar1 = common_ecb(param_1,uVar6);
  return iVar1;
}


