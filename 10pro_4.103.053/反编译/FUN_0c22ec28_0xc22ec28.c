// FUN_0c22ec28 @ 0xc22ec28  (thumb)

undefined4
FUN_0c22ec28(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 *param_6,int param_7)

{
  undefined4 uVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  int *piStack_48;
  int iStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  if (param_4 - 2U < 2) {
    uVar8 = FUN_0c22687c(param_1,0x2cbe2424);
  }
  else {
    uVar8 = FUN_0c21a550();
  }
  iVar2 = (int)(uVar8 >> 0x20);
  piStack_48 = (int *)uVar8;
  if (iVar2 == 6) {
    return 0;
  }
  iStack_38 = 0;
  puStack_34 = (undefined4 *)0x7;
  iStack_30 = 0;
  uStack_2c = 0;
  iStack_40 = param_1;
  puStack_3c = (undefined4 *)
               (*(code *)**(undefined4 **)(param_1 + 0x10))
                         (*(undefined4 **)(param_1 + 0x10) + 4,0x18);
  if (puStack_3c == (undefined4 *)0x0) {
    FUN_0c22c470(param_1);
    uStack_2c = 0xffffffff;
    puStack_34 = puStack_3c;
    iVar4 = FUN_0c22e6d4(&iStack_40,1,0x3c);
    if (iVar4 == 0) {
      iVar4 = iStack_38 + 1;
      if (iStack_30 == 0) goto LAB_0c22ec8a;
      *(undefined2 *)((int)puStack_3c + (iStack_38 + 8) * 2) = 0x3c;
      iStack_38 = iVar4;
    }
  }
  else {
    iStack_38 = 0;
    iVar4 = 1;
    puStack_3c[2] = 0;
    puStack_3c[3] = 0;
    *puStack_3c = 1;
    puStack_3c[1] = 7;
LAB_0c22ec8a:
    *(undefined1 *)((int)puStack_3c + iStack_38 + 0x10) = 0x3c;
    iStack_38 = iVar4;
  }
  uVar7 = *(undefined4 *)(param_7 * 8 + 0x2cd87e28);
  uVar1 = func_0x0c5975d8(uVar7);
  FUN_0c22e870(&iStack_40,uVar7,uVar1);
  iVar4 = *(int *)(param_7 * 8 + 0x2cd87e2c);
  if (iVar4 == 0) {
LAB_0c22ee6a:
    iVar4 = iStack_38;
    if ((int)puStack_34 <= iStack_38) {
LAB_0c22eeea:
      uVar10 = FUN_0c22e6d4(&iStack_40,iStack_38 + 1,0x3e);
      iVar5 = (int)((ulonglong)uVar10 >> 0x20);
      iVar4 = iStack_38;
      if ((int)uVar10 != 0) goto LAB_0c22edd0;
    }
    if (iStack_30 != 0) {
LAB_0c22edc4:
      iVar5 = 0x3e;
      iStack_38 = iVar4 + 1;
      *(undefined2 *)((int)puStack_3c + (iVar4 + 8) * 2) = 0x3e;
      goto LAB_0c22edd0;
    }
    iVar5 = 0;
  }
  else {
    if ((iStack_38 < (int)puStack_34) ||
       (iVar5 = FUN_0c22e6d4(&iStack_40,iStack_38 + 1,0x20), iVar5 == 0)) {
      if (iStack_30 == 0) {
        *(undefined1 *)((int)puStack_3c + iStack_38 + 0x10) = 0x20;
        iStack_38 = iStack_38 + 1;
      }
      else {
        *(undefined2 *)((int)puStack_3c + (iStack_38 + 8) * 2) = 0x20;
        iStack_38 = iStack_38 + 1;
      }
    }
    uVar1 = func_0x0c5975d8(iVar4);
    FUN_0c22e870(&iStack_40,iVar4,uVar1);
    uVar1 = func_0x0c5975d8(0x2cbe2550);
    FUN_0c22e870(&iStack_40,0x2cbe2550,uVar1);
    if (param_6[1] - 2 < 2) {
      uVar9 = FUN_0c22687c(param_1,0x2cbe2424,*param_6);
    }
    else {
      uVar9 = FUN_0c21a550(param_1);
    }
    iVar4 = (int)(uVar9 >> 0x20);
    piVar6 = (int *)uVar9;
    if (iVar4 == 6) {
      if ((0xfffffff4ffffffff < uVar8) &&
         (iVar4 = *piStack_48, *piStack_48 = iVar4 + -1, iVar4 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),6,piStack_48,iVar2);
      }
      (**(code **)(*(int *)(iStack_40 + 0x10) + 4))(*(int *)(iStack_40 + 0x10) + 0x10,puStack_3c);
      return 0;
    }
    if ((piVar6[1] & 0x7fffffffU) != 0) {
      iVar5 = 0;
      do {
        while( true ) {
          if (*(char *)((int)piVar6 + 7) < '\0') {
            uVar3 = *(ushort *)((int)piVar6 + iVar5 * 2 + 0x10);
          }
          else {
            uVar3 = (ushort)*(byte *)((int)piVar6 + iVar5 + 0x10);
          }
          if (uVar3 != 0x22) break;
          uVar1 = func_0x0c5975d8(0x2cbe2554);
          FUN_0c22e870(&iStack_40,0x2cbe2554,uVar1);
          iVar5 = iVar5 + 1;
          if ((int)(piVar6[1] & 0x7fffffffU) <= iVar5) goto LAB_0c22ed8a;
        }
        if (iStack_38 < (int)puStack_34) {
          if (iStack_30 == 0) {
            if (0xff < uVar3) goto LAB_0c22ed42;
            *(char *)((int)puStack_3c + iStack_38 + 0x10) = (char)uVar3;
            iStack_38 = iStack_38 + 1;
          }
          else {
            *(ushort *)((int)puStack_3c + (iStack_38 + 8) * 2) = uVar3;
            iStack_38 = iStack_38 + 1;
          }
        }
        else {
LAB_0c22ed42:
          FUN_0c22ea20(&iStack_40);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)(piVar6[1] & 0x7fffffffU));
    }
LAB_0c22ed8a:
    if ((0xfffffff4ffffffff < uVar9) && (iVar5 = *piVar6, *piVar6 = iVar5 + -1, iVar5 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar4,piVar6,iVar4);
    }
    if (((int)puStack_34 <= iStack_38) &&
       (iVar4 = FUN_0c22e6d4(&iStack_40,iStack_38 + 1,0x22), iVar4 != 0)) goto LAB_0c22ee6a;
    iVar4 = iStack_38 + 1;
    if (iStack_30 != 0) {
      *(undefined2 *)((int)puStack_3c + (iStack_38 + 8) * 2) = 0x22;
      iStack_38 = iVar4;
      if ((int)puStack_34 <= iVar4) goto LAB_0c22eeea;
      goto LAB_0c22edc4;
    }
    iVar5 = iStack_38 + (int)puStack_3c;
    *(undefined1 *)(iVar5 + 0x10) = 0x22;
    iStack_38 = iVar4;
    if ((int)puStack_34 <= iVar4) goto LAB_0c22eeea;
  }
  iStack_38 = iVar4 + 1;
  *(undefined1 *)((int)puStack_3c + iVar4 + 0x10) = 0x3e;
LAB_0c22edd0:
  FUN_0c22e8f8(&iStack_40,iVar5,piStack_48,iVar2);
  uVar1 = func_0x0c5975d8(0x2cbe255c);
  FUN_0c22e870(&iStack_40,0x2cbe255c,uVar1);
  uVar1 = func_0x0c5975d8(uVar7);
  FUN_0c22e870(&iStack_40,uVar7,uVar1);
  if ((iStack_38 < (int)puStack_34) ||
     (iVar2 = FUN_0c22e6d4(&iStack_40,iStack_38 + 1,0x3e), iVar2 == 0)) {
    if (iStack_30 == 0) {
      *(undefined1 *)((int)puStack_3c + iStack_38 + 0x10) = 0x3e;
      iStack_38 = iStack_38 + 1;
    }
    else {
      *(undefined2 *)((int)puStack_3c + (iStack_38 + 8) * 2) = 0x3e;
      iStack_38 = iStack_38 + 1;
    }
  }
  uVar1 = FUN_0c212220(&iStack_40);
  return uVar1;
}


