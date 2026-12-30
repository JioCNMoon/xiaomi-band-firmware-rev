// FUN_0c12d8ec @ 0xc12d8ec  (thumb)

uint FUN_0c12d8ec(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  iVar3 = *(int *)(param_1 + 0x124);
  if (iVar3 == 0) {
    return 0;
  }
  bVar1 = *(byte *)(param_1 + 0xbfc);
  if (bVar1 == 0) {
    return 0;
  }
  if (bVar1 == 5) {
    return 0;
  }
  uVar6 = *(uint *)(param_1 + 0x90);
  iVar5 = *(int *)(param_1 + 0x94);
  bVar2 = *(byte *)(param_2 + 0x20a);
  if (((bVar2 & 1) == 0) && ((int)((uint)*(byte *)(param_2 + 0x209) << 0x19) < 0)) {
    if (bVar1 < 4) {
      if (bVar1 == 1) {
LAB_0c12d9da:
        uVar4 = *(uint *)(param_1 + 0xbc8);
        iVar3 = *(int *)(param_1 + 0xbcc);
        if (iVar3 == -1 && uVar4 == 0xffffffff) {
          *(byte *)(param_2 + 0x20a) = *(byte *)(param_2 + 0x20a) & 0xfd;
          goto LAB_0c12d982;
        }
      }
      else {
        uVar4 = *(uint *)(iVar3 + 8);
        iVar3 = *(int *)(iVar3 + 0xc);
      }
      *(byte *)(param_2 + 0x20a) = *(byte *)(param_2 + 0x20a) & 0xfd;
      if (iVar3 != -1 || uVar4 != 0xffffffff) goto LAB_0c12d92a;
    }
    else {
      if (bVar1 == 4) goto LAB_0c12d9da;
      uVar4 = 0xffffffff;
      *(byte *)(param_2 + 0x20a) = bVar2 & 0xfd | (byte)((bVar2 & 1) << 1);
      iVar3 = -1;
    }
  }
  else {
    uVar4 = 0;
    *(byte *)(param_2 + 0x20a) = *(byte *)(param_2 + 0x20a) & 0xfd;
    iVar3 = 0;
LAB_0c12d92a:
    if ((int)((iVar5 - iVar3) - (uint)(uVar6 < uVar4)) < 0 ==
        (SBORROW4(iVar5,iVar3) != SBORROW4(iVar5 - iVar3,(uint)(uVar6 < uVar4)))) goto LAB_0c12d932;
  }
LAB_0c12d982:
  if ((((*(int *)(param_1 + 0x908) == 8) || (*(int *)(param_1 + 0x8f8) == 8)) ||
      (*(int *)(param_1 + 0x908) == 0x20)) || (*(int *)(param_1 + 0x8f8) == 0x20)) {
    iVar3 = (iVar3 - iVar5) - (uint)(uVar4 < uVar6);
    if ((iVar3 < (int)(uint)(uVar4 - uVar6 < 2000)) || (*(short *)(param_2 + 0x268) != 0)) {
      bVar1 = *(byte *)(param_2 + 0x20a);
      if ((bVar1 & 1) != 0) {
        return 0;
      }
      iVar3 = *(int *)(param_2 + 0x24c) + 1;
      if (iVar3 == 0) {
        return 0;
      }
      uVar6 = bVar1 | 2;
      *(char *)(param_2 + 0x20a) = (char)uVar6;
      FUN_0c12d600(param_1,0x2c655713,iVar3,uVar6,param_4);
      return bVar1 & 1;
    }
    if ((int)((uint)*(byte *)(param_2 + 0x208) << 0x19) < 0) {
      return 0;
    }
    FUN_0c12d600(param_1,0x2c65572c,uVar4 - uVar6,iVar3,param_4);
  }
  FUN_0c1244dc(param_2,2);
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
LAB_0c12d932:
  if (uVar6 == 0 && iVar5 == 0) {
    return 0;
  }
  uVar6 = detail_label1(param_1);
  return uVar6;
}


