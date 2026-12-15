// FUN_0ca5a2f4 @ 0xca5a2f4  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint FUN_0ca5a2f4(char *param_1,int param_2,int param_3,int *param_4,uint param_5)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int in_lr;
  int iVar6;
  bool bVar7;
  
  iVar5 = *(int *)(param_1 + 4);
  if (*param_1 != '\x01') {
    FUN_0ca3dfe4(0x2ccfe048,0x29b,0);
    return 0xffffffea;
  }
  if (param_2 != 1) {
    return 0xffffffa4;
  }
  if (param_3 != 0x40) {
    if (param_3 != 0x42) {
      return 0xffffffa4;
    }
    if (param_5 < 4) {
      return 0xffffffea;
    }
    bVar7 = uRam200ee840 == 0x7fffffff;
    if (bVar7) {
      bVar1 = (bool)hasExclusiveAccess(0x200ee840);
      in_lr = 1;
      if (bVar1) {
        in_lr = 0;
        uRam200ee840 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
    if (!bVar7 || in_lr != 0) {
      do {
        iVar6 = 0xca5a4bb;
        iVar4 = FUN_0ca67ca8(&uRam200ee840);
        if ((-1 < iVar4) || ((iVar4 != -4 && (iVar4 != -0x7d)))) break;
        bVar7 = uRam200ee840 == 0x7fffffff;
        if (bVar7) {
          bVar1 = (bool)hasExclusiveAccess(0x200ee840);
          iVar6 = 1;
          if (bVar1) {
            iVar6 = 0;
            uRam200ee840 = *(uint *)(iRam200b8060 + 0x34);
          }
        }
      } while (!bVar7 || iVar6 != 0);
    }
    uVar2 = *(uint *)(iVar5 + 0xec);
    if (uVar2 == 0) {
      if (param_1[1] == '\x01') {
        uVar3 = 0xffffff95;
        goto LAB_0ca5a370;
      }
    }
    else {
      iVar4 = 0xffff;
      if (*param_4 < 0x10000) {
        iVar4 = *param_4;
      }
      if (*(int *)(uVar2 + 0x48) != 0) {
        uVar3 = FUN_0ca279bc(uVar2 + 0x38,0x1805,iVar4);
        uVar2 = uVar3;
        if (uVar3 != 0) goto LAB_0ca5a370;
        uVar2 = *(uint *)(iVar5 + 0xec);
      }
      *(short *)(uVar2 + 0xe8) = (short)iVar4;
    }
    uVar3 = 0;
    goto LAB_0ca5a370;
  }
  if (param_5 < 4) {
    return 0xffffffea;
  }
  uVar2 = *(uint *)(iRam200b8060 + 0x34);
  bVar7 = uRam200ee840 == 0x7fffffff;
  if (bVar7) {
    bVar1 = (bool)hasExclusiveAccess(0x200ee840);
    in_lr = 1;
    if (bVar1) {
      in_lr = 0;
      uRam200ee840 = uVar2;
    }
  }
  if (!bVar7 || in_lr != 0) {
    do {
      iVar4 = 0xca5a485;
      uVar2 = FUN_0ca67ca8(&uRam200ee840);
      if ((-1 < (int)uVar2) || ((uVar2 != 0xfffffffc && (uVar2 != 0xffffff83)))) break;
      uVar2 = 0x7fffffff;
      bVar7 = uRam200ee840 == 0x7fffffff;
      if (bVar7) {
        bVar1 = (bool)hasExclusiveAccess(0x200ee840);
        iVar4 = 1;
        if (bVar1) {
          iVar4 = 0;
          uRam200ee840 = *(uint *)(iRam200b8060 + 0x34);
        }
      }
    } while (!bVar7 || iVar4 != 0);
  }
  iVar4 = *param_4;
  if (param_1[1] == '\x02') {
    iVar6 = 0xffff;
    if (iVar4 + 0x70 < 0x10000) {
      iVar6 = iVar4 + 0x70;
    }
    if (*(int *)(iVar5 + 0x48) != 0) goto LAB_0ca5a3da;
    if (*(char *)(iVar5 + 0x37) != '\x01') goto LAB_0ca5a3ee;
    uVar3 = FUN_0ca59538(iVar5,iVar5 + 0x78,iVar6);
    uVar2 = uVar3;
    if ((int)uVar3 < 0) goto LAB_0ca5a370;
    uVar3 = FUN_0ca599f4(iVar5,1);
    if ((int)uVar3 < 0) {
      uVar2 = uVar3;
      if (*(int *)(iVar5 + 0x48) != 0) {
        uVar2 = FUN_0ca265b8(iVar5 + 0x38);
      }
      goto LAB_0ca5a370;
    }
    uVar3 = FUN_0ca279bc(iVar5 + 0x38,0x1805,iVar6);
    uVar2 = uVar3;
    if (*(int *)(iVar5 + 0x48) != 0) {
      uVar2 = FUN_0ca265b8(iVar5 + 0x38);
    }
LAB_0ca5a3ea:
    if (uVar3 != 0) goto LAB_0ca5a370;
  }
  else {
    iVar6 = 0xffff;
    if (iVar4 < 0x10000) {
      iVar6 = iVar4;
    }
    if (*(int *)(iVar5 + 0x48) != 0) {
LAB_0ca5a3da:
      uVar3 = FUN_0ca279bc(iVar5 + 0x38,0x1805,iVar6);
      uVar2 = uVar3;
      goto LAB_0ca5a3ea;
    }
  }
LAB_0ca5a3ee:
  uVar3 = 0;
  *(short *)(iVar5 + 0xe8) = (short)iVar6;
LAB_0ca5a370:
  ExclusiveAccess(0x200ee840);
  bVar7 = uRam200ee840 == (uRam200ee840 & 0x7fffffff);
  if (bVar7) {
    uRam200ee840 = 0x7fffffff;
    uVar2 = 0;
  }
  if (bVar7 && uVar2 == 0) {
    return uVar3;
  }
  FUN_0ca67ffc(&uRam200ee840);
  return uVar3;
}


