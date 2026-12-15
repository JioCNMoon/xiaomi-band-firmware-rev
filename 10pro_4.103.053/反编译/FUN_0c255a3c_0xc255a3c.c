// FUN_0c255a3c @ 0xc255a3c  (thumb)

ulonglong FUN_0c255a3c(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                      int param_6,byte param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  int iStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  uVar10 = (uint)param_7;
  iStack_40 = param_1;
  puStack_3c = (undefined4 *)
               (*(code *)**(undefined4 **)(param_1 + 0x10))
                         (*(undefined4 **)(param_1 + 0x10) + 4,0x11);
  if (puStack_3c == (undefined4 *)0x0) {
    iVar1 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar1 + 0x88) == '\0') {
      *(undefined1 *)(iVar1 + 0x88) = 1;
      FUN_0c22c384(param_1,0x2cbf6e20);
      *(undefined1 *)(iVar1 + 0x88) = 0;
      if (*(code **)(iVar1 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar1 + 0xdc))(param_1);
      }
    }
    puStack_3c = (undefined4 *)0x0;
    iStack_2c = -1;
  }
  else {
    puStack_3c[2] = 0;
    puStack_3c[3] = 0;
    *puStack_3c = 1;
    puStack_3c[1] = 0;
  }
  iVar1 = FUN_0c22e6d4(&iStack_40,1,0x28);
  if (iVar1 == 0) {
    iVar1 = iStack_38 + 1;
    if (iStack_30 != 0) {
      *(undefined2 *)((int)puStack_3c + (iStack_38 + 8) * 2) = 0x28;
      iStack_38 = iVar1;
      goto LAB_0c255aa6;
    }
    *(undefined1 *)((int)puStack_3c + iStack_38 + 0x10) = 0x28;
    iStack_38 = iVar1;
    if (uVar10 - 2 < 2) goto LAB_0c255bde;
LAB_0c255ab0:
    uVar2 = func_0x0c5975d8(0x2cd029f0);
    FUN_0c22e870(&iStack_40,0x2cd029f0,uVar2);
    if (uVar10 == 1) {
LAB_0c255c0a:
      if ((iStack_38 < iStack_34) ||
         (iVar1 = FUN_0c22e6d4(&iStack_40,iStack_38 + 1,0x2a), iVar1 == 0)) {
        if (iStack_30 == 0) {
          *(undefined1 *)((int)puStack_3c + iStack_38 + 0x10) = 0x2a;
          iStack_38 = iStack_38 + 1;
        }
        else {
          *(undefined2 *)((int)puStack_3c + (iStack_38 + 8) * 2) = 0x2a;
          iStack_38 = iStack_38 + 1;
        }
      }
    }
  }
  else {
LAB_0c255aa6:
    if (1 < uVar10 - 2) goto LAB_0c255ab0;
LAB_0c255bde:
    uVar2 = func_0x0c5975d8(0x2cbe2de4);
    FUN_0c22e870(&iStack_40,0x2cbe2de4,uVar2);
    uVar2 = func_0x0c5975d8(0x2cd029f0);
    FUN_0c22e870(&iStack_40,0x2cd029f0,uVar2);
    if (uVar10 == 3) goto LAB_0c255c0a;
  }
  uVar2 = func_0x0c5975d8(0x2cbe2dec);
  param_5 = param_5 + -1;
  FUN_0c22e870(&iStack_40,0x2cbe2dec,uVar2);
  if (0 < param_5) {
    iVar1 = 0;
    piVar9 = (int *)(param_6 + -8);
    while( true ) {
      iVar5 = iStack_40;
      piVar4 = piVar9 + 2;
      iVar6 = *piVar4;
      puVar8 = puStack_3c;
      if (iStack_2c != 0) break;
      if (piVar9[3] == -7) {
        uVar7 = *(uint *)(iVar6 + 4) & 0x7fffffff;
        if (uVar7 != 0) {
          if (*(char *)(iVar6 + 7) < '\0') {
            iVar3 = FUN_0c22e7bc(&iStack_40,iVar6,0,uVar7);
          }
          else {
            iVar3 = FUN_0c22e870(&iStack_40,iVar6 + 0x10);
          }
          goto joined_r0x0c255b54;
        }
      }
      else {
        uVar11 = FUN_0c21a550(iStack_40,iStack_40,iVar6,piVar9[3],0);
        iVar6 = (int)(uVar11 >> 0x20);
        piVar9 = (int *)uVar11;
        if (iVar6 == 6) {
          (**(code **)(*(int *)(iVar5 + 0x10) + 4))(*(int *)(iVar5 + 0x10) + 0x10,puStack_3c);
          puVar8 = (undefined4 *)0x0;
          break;
        }
        iVar3 = FUN_0c22ea78(&iStack_40,piVar9,0,piVar9[1] & 0x7fffffff);
        if ((0xfffffff4ffffffff < uVar11) && (iVar5 = *piVar9, *piVar9 = iVar5 + -1, iVar5 + -1 < 1)
           ) {
          FUN_0c2149a4(*(undefined4 *)(iStack_40 + 0x10),piVar9,piVar9,iVar6);
        }
joined_r0x0c255b54:
        puVar8 = puStack_3c;
        iVar5 = iStack_40;
        if (iVar3 != 0) break;
      }
      iVar1 = iVar1 + 1;
      if (param_5 == iVar1) {
        uVar2 = func_0x0c5975d8(0x2cbe2df8);
        FUN_0c22e870(&iStack_40,0x2cbe2df8,uVar2);
        uVar2 = extraout_r1;
        goto LAB_0c255c3e;
      }
      piVar9 = piVar4;
      if ((iStack_38 < iStack_34) ||
         (iVar5 = FUN_0c22e6d4(&iStack_40,iStack_38 + 1,0x2c), iVar5 == 0)) {
        if (iStack_30 == 0) {
          *(undefined1 *)((int)puStack_3c + iStack_38 + 0x10) = 0x2c;
          iStack_38 = iStack_38 + 1;
        }
        else {
          *(undefined2 *)((int)puStack_3c + (iStack_38 + 8) * 2) = 0x2c;
          iStack_38 = iStack_38 + 1;
        }
      }
    }
LAB_0c255b5c:
    (**(code **)(*(int *)(iVar5 + 0x10) + 4))(*(int *)(iVar5 + 0x10) + 0x10,puVar8);
    return 0x600000000;
  }
  uVar2 = func_0x0c5975d8(0x2cbe2df8);
  FUN_0c22e870(&iStack_40,0x2cbe2df8,uVar2);
  uVar2 = extraout_r1_00;
  if (param_5 == 0) {
LAB_0c255c3e:
    puVar8 = (undefined4 *)(param_6 + param_5 * 8);
    iVar1 = FUN_0c22eb1c(&iStack_40,uVar2,*puVar8,puVar8[1]);
    puVar8 = puStack_3c;
    iVar5 = iStack_40;
    if (iVar1 != 0) goto LAB_0c255b5c;
  }
  uVar2 = func_0x0c5975d8(0x2cbe2e00);
  FUN_0c22e870(&iStack_40,0x2cbe2e00,uVar2);
  uVar11 = FUN_0c212220(&iStack_40);
  iVar1 = (int)(uVar11 >> 0x20);
  piVar9 = (int *)uVar11;
  if (iVar1 == 6) {
    return 0x600000000;
  }
  iVar5 = iVar1;
  uVar12 = FUN_0c230d98(param_1,iVar1,*(undefined4 *)(param_1 + 0xc0),
                        *(undefined4 *)(param_1 + 0xc4),uVar11,3,0xffffffff);
  iVar6 = (int)(uVar12 >> 0x20);
  piVar4 = (int *)uVar12;
  if ((0xfffffff4ffffffff < uVar11) && (iVar3 = *piVar9, *piVar9 = iVar3 + -1, iVar3 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar6,piVar9,iVar1);
  }
  if (iVar6 == 6) {
    return 0x600000000;
  }
  if (param_4 == 3) {
    return uVar12;
  }
  uVar11 = FUN_0c223e3c(param_1,param_4,param_3,param_4,0x3d,iVar5,param_3,param_4,0);
  iVar1 = (int)(uVar11 >> 0x20);
  piVar9 = (int *)uVar11;
  if (iVar1 == 6) goto LAB_0c255d44;
  if (iVar1 == -1) {
LAB_0c255d18:
    piVar9 = (int *)uVar11;
    uVar13 = FUN_0c25582c(param_1,1,piVar4,iVar6,uVar11,1);
    iVar1 = *piVar9;
    *piVar9 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar13 >> 0x20),piVar9,
                   (int)(uVar11 >> 0x20));
      uVar13 = CONCAT44(extraout_r1_02,(int)uVar13);
    }
  }
  else {
    if ((0xfffffff4ffffffff < uVar11) && (iVar5 = *piVar9, *piVar9 = iVar5 + -1, iVar5 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar1,piVar9,iVar1);
      iVar1 = extraout_r1_01;
    }
    uVar13 = FUN_0c2269c0(param_1,iVar1,param_3,param_4);
    iVar1 = (int)((ulonglong)uVar13 >> 0x20);
    if ((int)uVar13 == 0) goto LAB_0c255d44;
    iVar1 = *(int *)((int)uVar13 + 0x28);
    uVar10 = (uint)*(ushort *)(uVar10 * 2 + 0x2cd8a3fc);
    uVar7 = *(uint *)(iVar1 + uVar10 * 8 + 4);
    piVar9 = *(int **)(iVar1 + uVar10 * 8);
    uVar11 = CONCAT44(uVar7,piVar9);
    if (0xfffffff4 < uVar7) {
      *piVar9 = *piVar9 + 1;
      goto LAB_0c255d18;
    }
    uVar13 = FUN_0c25582c(param_1,1,piVar4,iVar6,piVar9,uVar7,1);
  }
  iVar1 = (int)((ulonglong)uVar13 >> 0x20);
  if (-1 < (int)uVar13) {
    return uVar12;
  }
LAB_0c255d44:
  if ((0xfffffff4ffffffff < uVar12) && (iVar5 = *piVar4, *piVar4 = iVar5 + -1, iVar5 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar1,piVar4,iVar6);
  }
  return 0x600000000;
}


