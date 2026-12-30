// FUN_0c8df044 @ 0xc8df044  (thumb)

void FUN_0c8df044(int *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 uVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  
  bVar1 = *param_3;
  bVar2 = *(byte *)(param_2 + 0x25c);
  if ((bVar1 & 1) == 0) {
    bVar10 = bVar2 & 1;
    uVar8 = (uint)(bVar1 >> 1);
    if ((bVar2 & 1) != 0) goto LAB_0c8df068;
    uVar9 = (uint)(bVar2 >> 1);
    if (uVar8 != bVar2 >> 1) goto LAB_0c8df072;
    iVar4 = param_2 + 0x25d;
LAB_0c8df140:
    if (uVar8 == 0) {
      return;
    }
    pbVar7 = (byte *)(iVar4 + -1);
    pbVar5 = param_3;
    while( true ) {
      pbVar5 = pbVar5 + 1;
      pbVar7 = pbVar7 + 1;
      if (*pbVar5 != *pbVar7) break;
      if (param_3 + (uVar8 - (int)pbVar5) == (byte *)0x0) {
        return;
      }
    }
joined_r0x0c8df16c:
    if (uVar9 == 4) goto LAB_0c8df21e;
joined_r0x0c8df172:
    if (bVar10 == 0) {
      uVar9 = (uint)(*(byte *)(param_2 + 0x25c) >> 1);
    }
    else {
      uVar9 = *(uint *)(param_2 + 0x260);
    }
  }
  else {
    uVar8 = *(uint *)(param_3 + 4);
    if ((bVar2 & 1) == 0) {
      uVar9 = (uint)(bVar2 >> 1);
      if (uVar8 == bVar2 >> 1) {
        uVar6 = *(undefined4 *)(param_3 + 8);
        iVar4 = param_2 + 0x25d;
        goto LAB_0c8df20c;
      }
    }
    else {
LAB_0c8df068:
      uVar9 = *(uint *)(param_2 + 0x260);
      if (uVar9 == uVar8) {
        iVar4 = *(int *)(param_2 + 0x264);
        if ((bVar1 & 1) == 0) {
          bVar10 = 1;
          goto LAB_0c8df140;
        }
        uVar6 = *(undefined4 *)(param_3 + 8);
        bVar2 = bVar1;
LAB_0c8df20c:
        bVar10 = bVar2 & 1;
        iVar4 = FUN_0c130b48(uVar6,iVar4);
        if (iVar4 == 0) {
          return;
        }
        goto joined_r0x0c8df16c;
      }
    }
LAB_0c8df072:
    if (uVar9 == 4) {
LAB_0c8df21e:
      iVar4 = FUN_0c15da8c(param_2 + 0x25c,0,0xffffffff,0x2cc940dc,4);
      if (iVar4 == 0) {
        if ((int)((uint)*param_3 << 0x1f) < 0) {
          uVar8 = *(uint *)(param_3 + 4);
        }
        else {
          uVar8 = (uint)(*param_3 >> 1);
        }
        if ((uVar8 == 8) && (iVar4 = FUN_0c15da8c(param_3,0,0xffffffff,0x2cb45344,8), iVar4 == 0)) {
          return;
        }
      }
      bVar10 = *(byte *)(param_2 + 0x25c) & 1;
      goto joined_r0x0c8df172;
    }
  }
  if ((uVar9 == 8) && (iVar4 = FUN_0c15da8c(param_2 + 0x25c,0,0xffffffff,0x2cb45344,8), iVar4 == 0))
  {
    if ((int)((uint)*param_3 << 0x1f) < 0) {
      uVar8 = *(uint *)(param_3 + 4);
    }
    else {
      uVar8 = (uint)(*param_3 >> 1);
    }
    if ((uVar8 == 4) && (iVar4 = FUN_0c15da8c(param_3,0,0xffffffff,0x2cc940dc,4), iVar4 == 0)) {
      return;
    }
  }
  if (*(int **)(param_2 + 0x2c8) != (int *)0x0) {
    (**(code **)(**(int **)(param_2 + 0x2c8) + 4))();
    *(undefined4 *)(param_2 + 0x2c8) = 0;
  }
  if ((int)((uint)*param_3 << 0x1f) < 0) {
    uVar8 = *(uint *)(param_3 + 4);
    if (uVar8 == 6) goto LAB_0c8df272;
LAB_0c8df1c4:
    if (uVar8 == 8) {
LAB_0c8df29a:
      iVar4 = FUN_0c15da8c(param_3,0,0xffffffff,0x2cb39e5c,8);
      if (iVar4 == 0) {
        puVar3 = (undefined4 *)FUN_0c689664(8);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = 0x2cdb3ba4;
        }
        goto LAB_0c8df0d6;
      }
      if (-1 < (int)((uint)*param_3 << 0x1f)) {
        uVar8 = (uint)(*param_3 >> 1);
        goto LAB_0c8df0ae;
      }
      uVar8 = *(uint *)(param_3 + 4);
    }
    if (uVar8 == 5) {
LAB_0c8df2c0:
      iVar4 = FUN_0c15da8c(param_3,0,0xffffffff,0x2cca72dc,5);
      if (iVar4 == 0) {
        puVar3 = (undefined4 *)FUN_0c689664(8);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = 0x2cdb3bf4;
        }
        goto LAB_0c8df0d6;
      }
      if (-1 < (int)((uint)*param_3 << 0x1f)) {
        uVar8 = (uint)(*param_3 >> 1);
        goto LAB_0c8df0b4;
      }
      uVar8 = *(uint *)(param_3 + 4);
    }
    if (uVar8 == 4) {
LAB_0c8df2ee:
      iVar4 = FUN_0c15da8c(param_3,0,0xffffffff,0x2cc940dc,4);
      if (iVar4 != 0) {
        if ((int)((uint)*param_3 << 0x1f) < 0) {
          uVar8 = *(uint *)(param_3 + 4);
        }
        else {
          uVar8 = (uint)(*param_3 >> 1);
        }
        goto joined_r0x0c8df1d4;
      }
    }
    else {
joined_r0x0c8df1d4:
      if (uVar8 == 6) {
        iVar4 = FUN_0c15da8c(param_3,0,0xffffffff,0x2cbe4508,6);
        if (iVar4 == 0) goto LAB_0c8df360;
        if ((int)((uint)*param_3 << 0x1f) < 0) {
          uVar8 = *(uint *)(param_3 + 4);
        }
        else {
          uVar8 = (uint)(*param_3 >> 1);
        }
      }
      if ((uVar8 != 8) || (iVar4 = FUN_0c15da8c(param_3,0,0xffffffff,0x2cb45344,8), iVar4 != 0)) {
        puVar3 = (undefined4 *)FUN_0c689664(0xc);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = 0x2cdb3b50;
          puVar3[2] = 0;
        }
        goto LAB_0c8df0d6;
      }
    }
LAB_0c8df360:
    iVar4 = FUN_0c689664(0x28);
    if (iVar4 != 0) {
      FUN_0c8e75b4();
    }
    *(int *)(param_2 + 0x2c8) = iVar4;
    iVar4 = FUN_0c689664(0x20);
    if (iVar4 != 0) {
      FUN_0c8e7f04(iVar4,*(undefined4 *)(param_2 + 0x2a8));
    }
    *(int *)(param_2 + 0x2cc) = iVar4;
  }
  else {
    uVar8 = (uint)(*param_3 >> 1);
    if (uVar8 != 6) {
LAB_0c8df0a8:
      if (uVar8 == 8) goto LAB_0c8df29a;
LAB_0c8df0ae:
      if (uVar8 == 5) goto LAB_0c8df2c0;
LAB_0c8df0b4:
      if (uVar8 == 4) goto LAB_0c8df2ee;
      goto joined_r0x0c8df1d4;
    }
LAB_0c8df272:
    iVar4 = FUN_0c15da8c(param_3,0,0xffffffff,0x2cca72d4,6);
    if (iVar4 != 0) {
      if ((int)((uint)*param_3 << 0x1f) < 0) {
        uVar8 = *(uint *)(param_3 + 4);
        goto LAB_0c8df1c4;
      }
      uVar8 = (uint)(*param_3 >> 1);
      goto LAB_0c8df0a8;
    }
    puVar3 = (undefined4 *)FUN_0c689664(0xc);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[2] = 0;
      *puVar3 = 0x2cdb3b50;
    }
LAB_0c8df0d6:
    *(undefined4 **)(param_2 + 0x2c8) = puVar3;
  }
  FUN_0c15daf8(param_2 + 0x25c,param_3);
  *(int *)(*(int *)(param_2 + 0x2c8) + 4) = param_2;
  if (param_1[5] != 0) {
    func_0x0ca008e8();
    param_1[5] = 0;
  }
  if (param_1[0xd] == 0) {
    uVar6 = FUN_0c8cdfd0(param_1);
  }
  else {
    uVar6 = *(undefined4 *)(param_1[0xd] + 0x14);
  }
  iVar4 = (**(code **)(*(int *)param_1[0xb2] + 8))((int *)param_1[0xb2],uVar6);
  param_1[5] = iVar4;
  (**(code **)(*param_1 + 0x128))(param_1);
  func_0x0ca00540(param_1[5],0x400);
  return;
}


