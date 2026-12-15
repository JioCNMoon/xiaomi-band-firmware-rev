// FUN_0c2a99a0 @ 0xc2a99a0  (thumb)

int FUN_0c2a99a0(uint param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined1 auStack_38 [20];
  
  puVar9 = *(uint **)(param_1 + 0x11c);
  if (3 < param_4) {
    if (param_4 != 4) {
LAB_0c2a9c2a:
      iVar1 = FUN_0c29e350(param_3,0x2ccf4404,2);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = FUN_0c2a8af8(param_3,param_1,*(undefined4 *)(param_1 + 0x11c),param_1 + 0xd08,0,0,0);
      if (iVar1 != 0) {
        FUN_0c29cd8c(param_1,0x2cbea7d4);
        return iVar1;
      }
LAB_0c2a9cba:
      FUN_0c2c0550(param_1,0,0xffffffff,0xffffffff,1,0xffffffff);
      return 0;
    }
    if ((int)((uint)*(byte *)(param_2 + 0x1c2) << 0x1f) < 0) {
      uVar2 = 0;
      *puVar9 = 0;
      puVar9[1] = 0;
      uVar3 = uVar2;
LAB_0c2a9b78:
      if (-1 < *(char *)(param_1 + 0x126)) {
        if (-1 < (int)((uint)*(byte *)(param_2 + 0x1c2) << 0x1f)) {
          iVar1 = FUN_0c2bea40(param_1,0x2cbea714,0xe,uVar3);
          if (iVar1 != 0) goto LAB_0c2a9b9a;
          uVar2 = *puVar9;
          uVar3 = puVar9[1];
        }
        iVar1 = FUN_0c29e4a8(param_3,0x2cbe9210,uVar2,uVar3);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
    }
    else {
      uVar2 = *(uint *)(param_1 + 0xc00);
      uVar3 = *(uint *)(param_1 + 0xc04);
      *puVar9 = uVar2;
      puVar9[1] = uVar3;
      if (uVar3 != 0xffffffff || uVar2 != 0xffffffff) goto LAB_0c2a9b78;
    }
LAB_0c2a9b9a:
    iVar1 = FUN_0c2bea40(param_1,0x2cbea59c,6);
    if (iVar1 == 0) {
      uVar3 = puVar9[1];
      if ((uVar3 != 0 || uVar3 < (0x100000 < *puVar9)) &&
         (iVar1 = FUN_0c2a8d60(param_1,param_2,param_3,uVar3 - (0x100000 >= *puVar9)), iVar1 != 0))
      {
        return iVar1;
      }
    }
    else {
      uVar3 = FUN_0c2a8cd8(iVar1,0x2cbe6424,7,0x2cbea5a4,0xc);
      *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) & 0x7f | (byte)((uVar3 & 1) << 7);
    }
    uVar12 = FUN_0c29e350(param_3,0x2ccf4404,2);
    if ((int)uVar12 != 0) {
      return (int)uVar12;
    }
    FUN_0c2b8354(param_1,(int)((ulonglong)uVar12 >> 0x20),*puVar9,puVar9[1]);
    iVar1 = FUN_0c2a8af8(param_3,param_1,*(undefined4 *)(param_1 + 0x11c),param_1 + 0xd08,0,0,0);
    if (iVar1 != 0) {
      FUN_0c29cd8c(param_1,0x2cbea724);
      return iVar1;
    }
LAB_0c2a9c00:
    if (*puVar9 == 0 && puVar9[1] == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
    }
    FUN_0c2c0550(param_1,iVar1,0xffffffff,0xffffffff,1,uVar5);
    return 0;
  }
  if (1 < param_4) {
    if ((int)((uint)*(byte *)(param_2 + 0x1c2) << 0x1f) < 0) {
      iVar1 = FUN_0c29e350(param_3,0x2cbea740,0x15);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = FUN_0c2a8af8(param_3,param_1,*(undefined4 *)(param_1 + 0x11c),param_1 + 0xd08,0,0,0);
      if (iVar1 != 0) goto LAB_0c2a9dc8;
      goto LAB_0c2a9cba;
    }
    uVar3 = *puVar9;
    uVar2 = puVar9[1];
    *(uint *)(param_1 + 0xc00) = uVar3;
    *(uint *)(param_1 + 0xc04) = uVar2;
    if ((((uVar2 != 0xffffffff || uVar3 != 0xffffffff) && (-1 < *(char *)(param_1 + 0x126))) &&
        (iVar1 = FUN_0c2bea40(param_1,0x2cbea714,0xe), iVar1 == 0)) &&
       (iVar1 = FUN_0c29e4a8(param_3,0x2cbe9210,*puVar9,puVar9[1]), iVar1 != 0)) {
      return iVar1;
    }
    for (puVar6 = *(undefined4 **)(*(int *)(param_1 + 0xc40) + 0x28); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      iVar1 = FUN_0c29e4a8(param_3,0x2cbeb158,*puVar6);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    iVar1 = FUN_0c2bea40(param_1,0x2cbea59c,6);
    if (iVar1 == 0) {
      if (puVar9[1] == 0 && (uint)(0x100000 < *puVar9) <= puVar9[1]) {
        *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) & 0x7f;
      }
      else {
        iVar1 = FUN_0c2a8d60(param_1,param_2,param_3);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
    }
    else {
      uVar3 = FUN_0c2a8cd8(iVar1,0x2cbe6424,7,0x2cbea5a4,0xc);
      *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) & 0x7f | (byte)((uVar3 & 1) << 7);
    }
    uVar12 = FUN_0c29e350(param_3,0x2ccf4404,2);
    if ((int)uVar12 != 0) {
      return (int)uVar12;
    }
    FUN_0c2b8354(param_1,(int)((ulonglong)uVar12 >> 0x20),*puVar9,puVar9[1]);
    *(undefined **)(param_1 + 0xc08) = &UNK_0c2afb49;
    *(undefined4 *)(param_1 + 0xc0c) = *(undefined4 *)(param_1 + 0xc40);
    *(undefined1 *)(puVar9 + 0xc) = 2;
    iVar1 = FUN_0c2a8af8(param_3,param_1,*(undefined4 *)(param_1 + 0x11c),param_1 + 0xd08,0,0,0);
    if (iVar1 != 0) {
LAB_0c2a9dc8:
      FUN_0c29cd8c(param_1,0x2cbea758);
      return iVar1;
    }
    goto LAB_0c2a9c00;
  }
  if (param_4 != 1) goto LAB_0c2a9c2a;
  if ((int)((uint)*(byte *)(param_2 + 0x1c2) << 0x1f) < 0) {
    uVar2 = 0;
    *puVar9 = 0;
    puVar9[1] = 0;
    uVar3 = uVar2;
LAB_0c2a99e4:
    if (-1 < *(char *)(param_1 + 0x126)) {
      if (-1 < (int)((uint)*(byte *)(param_2 + 0x1c2) << 0x1f)) {
        iVar1 = FUN_0c2bea40(param_1,0x2cbea714,0xe,uVar3);
        if (iVar1 != 0) goto LAB_0c2a9a06;
        uVar2 = *puVar9;
        uVar3 = puVar9[1];
      }
      iVar1 = FUN_0c29e4a8(param_3,0x2cbe9210,uVar2,uVar3);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  else {
    uVar2 = *(uint *)(param_1 + 0xc00);
    uVar3 = *(uint *)(param_1 + 0xc04);
    *puVar9 = uVar2;
    puVar9[1] = uVar3;
    if (uVar3 != 0xffffffff || uVar2 != 0xffffffff) goto LAB_0c2a99e4;
  }
LAB_0c2a9a06:
  iVar1 = FUN_0c2bea40(param_1,0x2cbea6b8,0xc);
  if ((iVar1 == 0) && (iVar1 = FUN_0c29e350(param_3,0x2cbea774,0x31), iVar1 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_0c2bea40(param_1,0x2cbea59c,6);
  if (iVar1 == 0) {
    uVar3 = 0x100001;
    if (puVar9[1] == 0 && (uint)(0x100000 < *puVar9) <= puVar9[1]) {
      *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) & 0x7f;
    }
    else {
      uVar12 = FUN_0c2a8d60(param_1,param_2,param_3);
      uVar3 = (uint)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 != 0) {
        return (int)uVar12;
      }
    }
  }
  else {
    uVar12 = FUN_0c2a8cd8(iVar1,0x2cbe6424,7,0x2cbea5a4,0xc);
    uVar3 = (uint)((ulonglong)uVar12 >> 0x20);
    *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) & 0x7f | (byte)(((uint)uVar12 & 1) << 7)
    ;
  }
  if (*(uint *)(param_1 + 0x150) == 0) {
    iVar1 = FUN_0c29e350(param_3,0x2ccf4404,2);
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((*(char *)(param_1 + 0x126) < '\0') && ((int)((uint)*(byte *)(param_2 + 0x1c2) << 0x1f) < 0)
       ) {
      iVar1 = FUN_0c29e350(param_3,0x2cbea750,5);
      goto joined_r0x0c2a9f56;
    }
    if (*(int *)(param_1 + 0xc00) != 0 || *(int *)(param_1 + 0xc04) != 0) {
      uVar8 = puVar9[1];
      uVar2 = *puVar9 | uVar8;
      uVar3 = *puVar9;
      if (uVar2 == 0) {
        uVar8 = 0xffffffff;
        uVar3 = uVar8;
      }
      FUN_0c2b8354(param_1,uVar2,uVar3,uVar8);
      puVar4 = (uint *)((uint)*(byte *)(param_2 + 0x1c2) << 0x1f);
      bVar11 = -1 < (int)puVar4;
      if (bVar11) {
        puVar4 = puVar9 + 2;
      }
      if (bVar11) {
        puVar9[2] = (uint)puVar4;
      }
    }
  }
  else {
    if ((-1 < *(char *)(param_1 + 0xce0)) &&
       (uVar3 = *puVar9, (int)puVar9[1] < (int)(uint)(uVar3 < 0x10000))) {
      iVar1 = FUN_0c29e350(param_3,0x2ccf4404,2);
      if (iVar1 != 0) {
        return iVar1;
      }
      if (*(char *)(param_1 + 0x126) < '\0') {
        if (puVar9[1] == 0 && *puVar9 == 0) {
          uVar2 = 5;
          uVar3 = 0;
        }
        else {
          FUN_0c2b0b2c(auStack_38,0x10,0x2cbea7a8,*puVar9);
          iVar1 = FUN_0c29e3f8(param_3,auStack_38);
          if (iVar1 != 0) {
            return iVar1;
          }
          uVar10 = *puVar9;
          uVar8 = puVar9[1];
          uVar3 = func_0x0c5975d8(auStack_38);
          iVar1 = FUN_0c29e350(param_3,*(undefined4 *)(param_1 + 0x150),*puVar9);
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar1 = FUN_0c29e350(param_3,0x2ccf4404,2);
          if (iVar1 != 0) {
            return iVar1;
          }
          uVar7 = uVar3 + uVar10;
          uVar2 = uVar7 + 7;
          uVar3 = uVar8 + CARRY4(uVar3,uVar10) + (uint)(0xfffffff8 < uVar7);
        }
        uVar12 = FUN_0c29e350(param_3,0x2cbea750,5);
      }
      else {
        uVar12 = FUN_0c29e350(param_3,*(undefined4 *)(param_1 + 0x150));
        uVar2 = *puVar9;
        uVar3 = puVar9[1];
      }
      if ((int)uVar12 != 0) {
        return (int)uVar12;
      }
      FUN_0c2b8354(param_1,(int)((ulonglong)uVar12 >> 0x20),*puVar9,puVar9[1]);
      goto LAB_0c2a9a9c;
    }
    puVar9[2] = *(uint *)(param_1 + 0x150);
    *(undefined1 *)(puVar9 + 0xc) = 2;
    puVar9[10] = param_1;
    *(undefined4 *)(param_1 + 0xc08) = 0xc2a7ae5;
    *(uint **)(param_1 + 0xc0c) = puVar9;
    FUN_0c2b8354(param_1,uVar3,*puVar9,puVar9[1]);
    iVar1 = FUN_0c29e350(param_3,0x2ccf4404,2);
joined_r0x0c2a9f56:
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  uVar2 = 0;
  uVar3 = 0;
LAB_0c2a9a9c:
  iVar1 = FUN_0c2a8af8(param_3,param_1,*(undefined4 *)(param_1 + 0x11c),param_1 + 0xd08,uVar2,uVar3,
                       0);
  if (iVar1 == 0) {
    FUN_0c2c0550(param_1,0,0xffffffff,0xffffffff,1,-(uint)(puVar9[2] == 0));
    return 0;
  }
  FUN_0c29cd8c(param_1,0x2cbea7b0);
  return iVar1;
}


