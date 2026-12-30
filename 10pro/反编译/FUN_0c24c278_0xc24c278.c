// FUN_0c24c278 @ 0xc24c278  (thumb)

int FUN_0c24c278(uint param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined1 auStack_38 [20];
  
  puVar8 = *(uint **)(param_1 + 0x11c);
  if (3 < param_4) {
    if (param_4 != 4) {
LAB_0c24c502:
      iVar1 = FUN_0c240ccc(param_3,0x2cb66f84,2);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = FUN_0c24b3b8(param_3,param_1,*(undefined4 *)(param_1 + 0x11c),param_1 + 0xd08,0,0,0);
      if (iVar1 != 0) {
        FUN_0c23f74c(param_1,0x2cb431ac);
        return iVar1;
      }
LAB_0c24c592:
      FUN_0c263344(param_1,0,0xffffffff,0xffffffff,1,0xffffffff);
      return 0;
    }
    if ((int)((uint)*(byte *)(param_2 + 0x1c2) << 0x1f) < 0) {
      uVar2 = 0;
      *puVar8 = 0;
      puVar8[1] = 0;
      uVar3 = uVar2;
LAB_0c24c450:
      if (-1 < *(char *)(param_1 + 0x126)) {
        if (-1 < (int)((uint)*(byte *)(param_2 + 0x1c2) << 0x1f)) {
          iVar1 = FUN_0c2617ec(param_1,0x2cb430f4,0xe,uVar3);
          if (iVar1 != 0) goto LAB_0c24c472;
          uVar2 = *puVar8;
          uVar3 = puVar8[1];
        }
        iVar1 = FUN_0c240e3c(param_3,0x2cb41bc8,uVar2,uVar3);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
    }
    else {
      uVar2 = *(uint *)(param_1 + 0xc00);
      uVar3 = *(uint *)(param_1 + 0xc04);
      *puVar8 = uVar2;
      puVar8[1] = uVar3;
      if (uVar3 != 0xffffffff || uVar2 != 0xffffffff) goto LAB_0c24c450;
    }
LAB_0c24c472:
    iVar1 = FUN_0c2617ec(param_1,0x2cb42f6c,6);
    if (iVar1 == 0) {
      uVar3 = puVar8[1];
      if ((uVar3 != 0 || uVar3 < (0x100000 < *puVar8)) &&
         (iVar1 = FUN_0c24b628(param_1,param_2,param_3,uVar3 - (0x100000 >= *puVar8)), iVar1 != 0))
      {
        return iVar1;
      }
    }
    else {
      uVar3 = FUN_0c24b5a0(iVar1,0x2cb3effc,7,0x2cb42f74,0xc);
      *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) & 0x7f | (byte)((uVar3 & 1) << 7);
    }
    uVar11 = FUN_0c240ccc(param_3,0x2cb66f84,2);
    if ((int)uVar11 != 0) {
      return (int)uVar11;
    }
    FUN_0c25b13c(param_1,(int)((ulonglong)uVar11 >> 0x20),*puVar8,puVar8[1]);
    iVar1 = FUN_0c24b3b8(param_3,param_1,*(undefined4 *)(param_1 + 0x11c),param_1 + 0xd08,0,0,0);
    if (iVar1 != 0) {
      FUN_0c23f74c(param_1,0x2cb43104);
      return iVar1;
    }
LAB_0c24c4d8:
    if (*puVar8 == 0 && puVar8[1] == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
    }
    FUN_0c263344(param_1,iVar1,0xffffffff,0xffffffff,1,uVar5);
    return 0;
  }
  if (1 < param_4) {
    if ((int)((uint)*(byte *)(param_2 + 0x1c2) << 0x1f) < 0) {
      iVar1 = FUN_0c240ccc(param_3,0x2cb43120,0x15);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = FUN_0c24b3b8(param_3,param_1,*(undefined4 *)(param_1 + 0x11c),param_1 + 0xd08,0,0,0);
      if (iVar1 != 0) goto LAB_0c24c6a0;
      goto LAB_0c24c592;
    }
    uVar3 = *puVar8;
    uVar2 = puVar8[1];
    *(uint *)(param_1 + 0xc00) = uVar3;
    *(uint *)(param_1 + 0xc04) = uVar2;
    if ((((uVar2 != 0xffffffff || uVar3 != 0xffffffff) && (-1 < *(char *)(param_1 + 0x126))) &&
        (iVar1 = FUN_0c2617ec(param_1,0x2cb430f4,0xe), iVar1 == 0)) &&
       (iVar1 = FUN_0c240e3c(param_3,0x2cb41bc8,*puVar8,puVar8[1]), iVar1 != 0)) {
      return iVar1;
    }
    for (puVar6 = *(undefined4 **)(*(int *)(param_1 + 0xc40) + 0x28); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      iVar1 = FUN_0c240e3c(param_3,0x2cc115d8,*puVar6);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    iVar1 = FUN_0c2617ec(param_1,0x2cb42f6c,6);
    if (iVar1 == 0) {
      if (puVar8[1] == 0 && (uint)(0x100000 < *puVar8) <= puVar8[1]) {
        *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) & 0x7f;
      }
      else {
        iVar1 = FUN_0c24b628(param_1,param_2,param_3);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
    }
    else {
      uVar3 = FUN_0c24b5a0(iVar1,0x2cb3effc,7,0x2cb42f74,0xc);
      *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) & 0x7f | (byte)((uVar3 & 1) << 7);
    }
    uVar11 = FUN_0c240ccc(param_3,0x2cb66f84,2);
    if ((int)uVar11 != 0) {
      return (int)uVar11;
    }
    FUN_0c25b13c(param_1,(int)((ulonglong)uVar11 >> 0x20),*puVar8,puVar8[1]);
    *(undefined **)(param_1 + 0xc08) = &UNK_0c312539;
    *(undefined4 *)(param_1 + 0xc0c) = *(undefined4 *)(param_1 + 0xc40);
    *(undefined1 *)(puVar8 + 0xc) = 2;
    iVar1 = FUN_0c24b3b8(param_3,param_1,*(undefined4 *)(param_1 + 0x11c),param_1 + 0xd08,0,0,0);
    if (iVar1 != 0) {
LAB_0c24c6a0:
      FUN_0c23f74c(param_1,0x2cb43138);
      return iVar1;
    }
    goto LAB_0c24c4d8;
  }
  if (param_4 != 1) goto LAB_0c24c502;
  if ((int)((uint)*(byte *)(param_2 + 0x1c2) << 0x1f) < 0) {
    uVar2 = 0;
    *puVar8 = 0;
    puVar8[1] = 0;
    uVar3 = uVar2;
LAB_0c24c2bc:
    if (-1 < *(char *)(param_1 + 0x126)) {
      if (-1 < (int)((uint)*(byte *)(param_2 + 0x1c2) << 0x1f)) {
        iVar1 = FUN_0c2617ec(param_1,0x2cb430f4,0xe,uVar3);
        if (iVar1 != 0) goto LAB_0c24c2de;
        uVar2 = *puVar8;
        uVar3 = puVar8[1];
      }
      iVar1 = FUN_0c240e3c(param_3,0x2cb41bc8,uVar2,uVar3);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  else {
    uVar2 = *(uint *)(param_1 + 0xc00);
    uVar3 = *(uint *)(param_1 + 0xc04);
    *puVar8 = uVar2;
    puVar8[1] = uVar3;
    if (uVar3 != 0xffffffff || uVar2 != 0xffffffff) goto LAB_0c24c2bc;
  }
LAB_0c24c2de:
  iVar1 = FUN_0c2617ec(param_1,0x2cb43098,0xc);
  if ((iVar1 == 0) && (iVar1 = FUN_0c240ccc(param_3,0x2cb43154,0x31), iVar1 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_0c2617ec(param_1,0x2cb42f6c,6);
  if (iVar1 == 0) {
    uVar3 = 0x100001;
    if (puVar8[1] == 0 && (uint)(0x100000 < *puVar8) <= puVar8[1]) {
      *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) & 0x7f;
    }
    else {
      uVar11 = FUN_0c24b628(param_1,param_2,param_3);
      uVar3 = (uint)((ulonglong)uVar11 >> 0x20);
      if ((int)uVar11 != 0) {
        return (int)uVar11;
      }
    }
  }
  else {
    uVar11 = FUN_0c24b5a0(iVar1,0x2cb3effc,7,0x2cb42f74,0xc);
    uVar3 = (uint)((ulonglong)uVar11 >> 0x20);
    *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) & 0x7f | (byte)(((uint)uVar11 & 1) << 7)
    ;
  }
  if (*(uint *)(param_1 + 0x150) == 0) {
    iVar1 = FUN_0c240ccc(param_3,0x2cb66f84,2);
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((*(char *)(param_1 + 0x126) < '\0') && ((int)((uint)*(byte *)(param_2 + 0x1c2) << 0x1f) < 0)
       ) {
      iVar1 = FUN_0c240ccc(param_3,0x2cb43130,5);
      goto joined_r0x0c24c82e;
    }
    if (*(int *)(param_1 + 0xc00) != 0 || *(int *)(param_1 + 0xc04) != 0) {
      uVar7 = puVar8[1];
      uVar2 = *puVar8 | uVar7;
      uVar3 = *puVar8;
      if (uVar2 == 0) {
        uVar7 = 0xffffffff;
        uVar3 = uVar7;
      }
      FUN_0c25b13c(param_1,uVar2,uVar3,uVar7);
      puVar4 = (uint *)((uint)*(byte *)(param_2 + 0x1c2) << 0x1f);
      bVar10 = -1 < (int)puVar4;
      if (bVar10) {
        puVar4 = puVar8 + 2;
      }
      if (bVar10) {
        puVar8[2] = (uint)puVar4;
      }
    }
  }
  else {
    if ((-1 < *(char *)(param_1 + 0xce0)) &&
       (uVar3 = *puVar8, (int)puVar8[1] < (int)(uint)(uVar3 < 0x10000))) {
      iVar1 = FUN_0c240ccc(param_3,0x2cb66f84,2);
      if (iVar1 != 0) {
        return iVar1;
      }
      if (*(char *)(param_1 + 0x126) < '\0') {
        if (puVar8[1] == 0 && *puVar8 == 0) {
          uVar2 = 5;
          uVar3 = 0;
        }
        else {
          wakeup_next_send(auStack_38,0x10,0x2cb6ee54,*puVar8);
          iVar1 = FUN_0c240d78(param_3,auStack_38);
          if (iVar1 != 0) {
            return iVar1;
          }
          uVar9 = *puVar8;
          uVar7 = puVar8[1];
          uVar3 = func_0x0c4c85b0(auStack_38);
          iVar1 = FUN_0c240ccc(param_3,*(undefined4 *)(param_1 + 0x150),uVar9);
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar1 = FUN_0c240ccc(param_3,0x2cb66f84,2);
          if (iVar1 != 0) {
            return iVar1;
          }
          uVar2 = uVar3 + uVar9 + 7;
          uVar3 = uVar7 + CARRY4(uVar3,uVar9) + (uint)(0xfffffff8 < uVar3 + uVar9);
        }
        uVar11 = FUN_0c240ccc(param_3,0x2cb43130,5);
      }
      else {
        uVar11 = FUN_0c240ccc(param_3,*(undefined4 *)(param_1 + 0x150));
        uVar2 = *puVar8;
        uVar3 = puVar8[1];
      }
      if ((int)uVar11 != 0) {
        return (int)uVar11;
      }
      FUN_0c25b13c(param_1,(int)((ulonglong)uVar11 >> 0x20),*puVar8,puVar8[1]);
      goto LAB_0c24c374;
    }
    puVar8[2] = *(uint *)(param_1 + 0x150);
    *(undefined1 *)(puVar8 + 0xc) = 2;
    puVar8[10] = param_1;
    *(undefined **)(param_1 + 0xc08) = &UNK_0c30a43d;
    *(uint **)(param_1 + 0xc0c) = puVar8;
    FUN_0c25b13c(param_1,uVar3,*puVar8,puVar8[1]);
    iVar1 = FUN_0c240ccc(param_3,0x2cb66f84,2);
joined_r0x0c24c82e:
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  uVar2 = 0;
  uVar3 = 0;
LAB_0c24c374:
  iVar1 = FUN_0c24b3b8(param_3,param_1,*(undefined4 *)(param_1 + 0x11c),param_1 + 0xd08,uVar2,uVar3,
                       0);
  if (iVar1 == 0) {
    FUN_0c263344(param_1,0,0xffffffff,0xffffffff,1,-(uint)(puVar8[2] == 0));
    return 0;
  }
  FUN_0c23f74c(param_1,0x2cb43188);
  return iVar1;
}


