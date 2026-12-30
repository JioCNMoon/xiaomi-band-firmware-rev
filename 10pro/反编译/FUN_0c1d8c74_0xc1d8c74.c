// FUN_0c1d8c74 @ 0xc1d8c74  (thumb)

ulonglong FUN_0c1d8c74(int param_1,undefined4 param_2,undefined4 param_3,int param_4,
                      undefined4 param_5,undefined4 param_6,int param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  uint auStack_4c [4];
  uint uStack_3c;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  if (param_4 - 2U < 2) {
    uVar12 = ActResBP(param_1,0x2cb3b088);
  }
  else {
    uVar12 = FUN_0c1bdc28();
  }
  iVar7 = (int)(uVar12 >> 0x20);
  piVar8 = (int *)uVar12;
  if ((iVar7 != 6) && ((piVar8[1] & 0x7fffffffU) != 0)) {
    iVar5 = 0;
    uStack_34 = piVar8[1] & 0x7fffffff;
    iStack_30 = 0;
    uStack_2c = 0;
    iStack_38 = 0;
    auStack_4c[3] = param_1;
    uVar1 = FUN_0c1d45b4(param_1);
    uVar2 = param_1;
    uStack_3c = uVar1;
    if (uVar1 == 0) {
LAB_0c1d8dd2:
      uVar1 = uStack_3c;
      if ((0xfffffff4ffffffff < uVar12) && (iVar5 = *piVar8, *piVar8 = iVar5 + -1, iVar5 + -1 < 1))
      {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uStack_3c,piVar8,iVar7);
      }
      (**(code **)(*(int *)(uVar2 + 0x10) + 4))(*(int *)(uVar2 + 0x10) + 0x10,uVar1);
      return 0x600000000;
    }
    puVar10 = auStack_4c + 3;
    uVar2 = piVar8[1] & 0x7fffffff;
    if (uVar2 != 0) {
LAB_0c1d8cde:
      iVar4 = iVar5 + 1;
      if (*(char *)((int)piVar8 + 7) < '\0') {
        uVar1 = (uint)*(ushort *)((int)piVar8 + iVar5 * 2 + 0x10);
        if (uVar1 - 0xd800 < 0x400) {
          if ((iVar4 < (int)uVar2) &&
             (uVar2 = (uint)*(ushort *)((int)piVar8 + iVar5 * 2 + 0x12), uVar2 - 0xdc00 < 0x400)) {
            iVar4 = iVar5 + 2;
            uVar1 = (uVar2 & 0x3ff | (uVar1 & 0x3ff) << 10) + 0x10000;
          }
          goto LAB_0c1d8cee;
        }
        if (uVar1 != 0x3a3) goto LAB_0c1d8cee;
        if (param_7 != 0) {
          do {
            iVar6 = iVar5;
            if (iVar5 < 1) goto LAB_0c1d8eec;
            while (iVar5 = iVar6 + -1, *(char *)((int)piVar8 + 7) < '\0') {
              uVar1 = (uint)*(ushort *)((int)piVar8 + iVar6 * 2 + 0xe);
              if (0x3ff < uVar1 - 0xdc00) goto LAB_0c1d8e58;
              if (iVar5 == 0) {
                iVar5 = sedentary_send_sensor(uVar1);
                if (iVar5 != 0) goto LAB_0c1d8eec;
                goto LAB_0c1d8e62;
              }
              uVar2 = (uint)*(ushort *)((int)piVar8 + iVar6 * 2 + 0xc);
              if (uVar2 - 0xd800 < 0x401) {
                iVar5 = iVar6 + -2;
                uVar1 = ((uVar2 & 0x3ff) << 10 | uVar1 & 0x3ff) + 0x10000;
                goto LAB_0c1d8e58;
              }
              iVar3 = sedentary_send_sensor(uVar1);
              iVar6 = iVar5;
              if (iVar3 == 0) goto LAB_0c1d8e62;
            }
            uVar1 = (uint)*(byte *)((int)piVar8 + iVar6 + 0xf);
LAB_0c1d8e58:
            iVar6 = sedentary_send_sensor(uVar1);
          } while (iVar6 != 0);
          goto LAB_0c1d8e62;
        }
        goto LAB_0c1d8e2c;
      }
      uVar1 = (uint)*(byte *)((int)piVar8 + iVar5 + 0x10);
      goto LAB_0c1d8cee;
    }
LAB_0c1d8d58:
    if ((0xfffffff4ffffffff < uVar12) && (iVar5 = *piVar8, *piVar8 = iVar5 + -1, iVar5 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar1,piVar8,iVar7);
    }
    uVar12 = FUN_0c1b636c(puVar10);
  }
  return uVar12;
LAB_0c1d8eec:
  do {
    iVar5 = sedentary_send_sensor(0);
  } while (iVar5 != 0);
  uVar1 = 0;
LAB_0c1d8e62:
  iVar6 = FUN_0c218cb0(uVar1);
  iVar5 = iVar4;
  if (iVar6 == 0) {
LAB_0c1d8e2c:
    uVar1 = 0x3a3;
LAB_0c1d8cee:
    uVar13 = FUN_0c218aec(auStack_4c,uVar1,param_7);
    uVar1 = (uint)((ulonglong)uVar13 >> 0x20);
    iVar5 = (int)uVar13;
    if (iVar5 < 1) goto LAB_0c1d8d48;
  }
  else {
    do {
      if ((int)(piVar8[1] & 0x7fffffffU) <= iVar5) goto LAB_0c1d8f7a;
      iVar6 = iVar5 + 1;
      if (*(char *)((int)piVar8 + 7) < '\0') {
        uVar1 = (uint)*(ushort *)((int)piVar8 + iVar5 * 2 + 0x10);
        if (((uVar1 - 0xd800 < 0x400) && (iVar6 < (int)(piVar8[1] & 0x7fffffffU))) &&
           (uVar2 = (uint)*(ushort *)((int)piVar8 + iVar5 * 2 + 0x12), uVar2 - 0xdc00 < 0x400)) {
          iVar6 = iVar5 + 2;
          uVar1 = (uVar2 & 0x3ff | (uVar1 & 0x3ff) << 10) + 0x10000;
        }
      }
      else {
        uVar1 = (uint)*(byte *)((int)piVar8 + iVar5 + 0x10);
      }
      iVar3 = sedentary_send_sensor(uVar1);
      iVar5 = iVar6;
    } while (iVar3 != 0);
    iVar5 = FUN_0c218cb0(uVar1);
    if (iVar5 != 0) goto LAB_0c1d8e2c;
LAB_0c1d8f7a:
    iVar5 = 1;
    auStack_4c[0] = 0x3c2;
  }
  iVar6 = 0;
  puVar9 = auStack_4c;
  do {
    while( true ) {
      uVar1 = *puVar9;
      if (0xffff < uVar1) break;
      if ((int)uStack_34 <= iStack_38) goto LAB_0c1d8d0c;
      if (iStack_30 != 0) goto LAB_0c1d8d36;
      if (0xff < uVar1) goto LAB_0c1d8d0c;
      *(char *)(uStack_3c + iStack_38 + 0x10) = (char)uVar1;
      iStack_38 = iStack_38 + 1;
LAB_0c1d8d16:
      iVar6 = iVar6 + 1;
      puVar9 = puVar9 + 1;
      if (iVar6 == iVar5) goto LAB_0c1d8d48;
    }
    iVar3 = (uVar1 - 0x10000 >> 10) + 0xd800;
    if (((int)uStack_34 <= iStack_38) || (iStack_30 == 0)) {
      iVar3 = ActStrView(puVar10,iVar3);
      uVar2 = auStack_4c[3];
      if (iVar3 == 0) {
        uVar1 = (uVar1 - 0x10000 & 0x3ff) + 0xdc00;
        if (iStack_38 < (int)uStack_34) {
          if (iStack_30 != 0) goto LAB_0c1d8d36;
          uVar13 = ActStrView(puVar10);
          uVar2 = auStack_4c[3];
        }
        else {
LAB_0c1d8d0c:
          uVar13 = ActStrView(puVar10);
          uVar2 = auStack_4c[3];
        }
        uVar1 = (uint)((ulonglong)uVar13 >> 0x20);
        auStack_4c[3] = uVar2;
        if ((int)uVar13 == 0) goto LAB_0c1d8d16;
      }
      goto LAB_0c1d8dd2;
    }
    iVar11 = iStack_38 + 1;
    *(short *)(uStack_3c + (iStack_38 + 8) * 2) = (short)iVar3;
    uVar1 = (uVar1 & 0x3ff) + 0xdc00;
    iStack_38 = iVar11;
    if ((int)uStack_34 <= iVar11) goto LAB_0c1d8d0c;
LAB_0c1d8d36:
    iVar6 = iVar6 + 1;
    iVar3 = iStack_38 + 8;
    iStack_38 = iStack_38 + 1;
    *(short *)(uStack_3c + iVar3 * 2) = (short)uVar1;
    puVar9 = puVar9 + 1;
  } while (iVar6 != iVar5);
LAB_0c1d8d48:
  uVar2 = piVar8[1] & 0x7fffffff;
  iVar5 = iVar4;
  if ((int)uVar2 <= iVar4) goto LAB_0c1d8d58;
  goto LAB_0c1d8cde;
}


