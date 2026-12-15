// FUN_0c260802 @ 0xc260802  (thumb)

undefined4 FUN_0c260802(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  int iVar7;
  uint uVar8;
  byte *unaff_r5;
  int iVar9;
  byte *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  int unaff_r11;
  undefined8 uVar10;
  
code_r0x0c260802:
  iVar7 = param_1 + 1;
  if (param_3 == 0) {
    *(undefined1 *)(param_1 + param_4 + 0x10) = 0x5c;
  }
  else {
    *(undefined2 *)(param_4 + (param_1 + 8) * 2) = 0x5c;
  }
  uVar1 = (uint)unaff_r6[1];
  *(int *)(unaff_r7 + 0x18) = iVar7;
  unaff_r6 = unaff_r6 + 2;
  if ((uVar1 != 10) && (uVar1 != 0xd)) {
    if (uVar1 == 0) {
      if (unaff_r6 < *(byte **)(unaff_r8 + 0x3c)) {
LAB_0c2606a4:
        do {
          iVar4 = *(int *)(unaff_r7 + 0x1c);
LAB_0c2606a6:
          if (iVar4 <= iVar7) {
LAB_0c2606b4:
            iVar7 = FUN_0c22ea20(unaff_r7 + 0x10);
            if (iVar7 == 0) {
LAB_0c260670:
              pbVar3 = *(byte **)(unaff_r8 + 0x3c);
              goto joined_r0x0c260676;
            }
            goto LAB_0c2606c0;
          }
          if (*(int *)(unaff_r7 + 0x20) == 0) {
            if (0xff < uVar1) goto LAB_0c2606b4;
            *(char *)(*(int *)(unaff_r7 + 0x14) + iVar7 + 0x10) = (char)uVar1;
            *(int *)(unaff_r7 + 0x18) = iVar7 + 1;
            goto LAB_0c260670;
          }
          *(short *)(*(int *)(unaff_r7 + 0x14) + (iVar7 + 8) * 2) = (short)uVar1;
          pbVar3 = *(byte **)(unaff_r8 + 0x3c);
          *(int *)(unaff_r7 + 0x18) = iVar7 + 1;
joined_r0x0c260676:
          if (pbVar3 <= unaff_r6) {
            param_4 = *(int *)(unaff_r7 + 0x14);
            break;
          }
          unaff_r5 = unaff_r6 + 1;
          uVar1 = (uint)*unaff_r6;
          if ((uVar1 == 10) || (uVar1 == 0xd)) {
LAB_0c26082c:
            param_4 = *(int *)(unaff_r7 + 0x14);
            goto LAB_0c26082e;
          }
          if (uVar1 != 0x2f) {
            if (uVar1 == 0x5b) {
              iVar7 = *(int *)(unaff_r7 + 0x18);
              iVar4 = *(int *)(unaff_r7 + 0x1c);
              unaff_r9 = 1;
              unaff_r6 = unaff_r5;
            }
            else if (uVar1 == 0x5d) {
              iVar7 = *(int *)(unaff_r7 + 0x18);
              iVar4 = *(int *)(unaff_r7 + 0x1c);
              unaff_r9 = 0;
              unaff_r6 = unaff_r5;
            }
            else {
              if (uVar1 == 0x5c) {
                param_1 = *(int *)(unaff_r7 + 0x18);
                if (*(int *)(unaff_r7 + 0x1c) <= param_1) {
                  iVar7 = FUN_0c22e6d4(unaff_r7 + 0x10,param_1 + 1,0x5c);
                  if (iVar7 != 0) {
LAB_0c2606c0:
                    iVar7 = *(int *)(unaff_r7 + 0x10);
                    uVar5 = *(undefined4 *)(unaff_r7 + 0x14);
                    goto LAB_0c26083c;
                  }
                  param_1 = *(int *)(unaff_r7 + 0x18);
                }
                param_3 = *(int *)(unaff_r7 + 0x20);
                param_4 = *(int *)(unaff_r7 + 0x14);
                goto code_r0x0c260802;
              }
              if (uVar1 < 0x80) goto LAB_0c2606a0;
              uVar1 = FUN_0c277048(unaff_r6,6,unaff_r7 + 0xc);
              if (0x10ffff < uVar1) {
                param_4 = *(int *)(unaff_r7 + 0x14);
                goto LAB_0c260a04;
              }
              unaff_r6 = *(byte **)(unaff_r7 + 0xc);
              if (uVar1 - 0x2028 < 2) goto LAB_0c26082c;
              iVar7 = *(int *)(unaff_r7 + 0x18);
LAB_0c2607ac:
              iVar4 = *(int *)(unaff_r7 + 0x1c);
              if (0xffff < uVar1) {
                if ((iVar7 < iVar4) && (*(int *)(unaff_r7 + 0x20) != 0)) {
                  *(short *)(*(int *)(unaff_r7 + 0x14) + (iVar7 + 8) * 2) =
                       (short)(uVar1 - 0x10000 >> 10) + -0x2800;
                  *(int *)(unaff_r7 + 0x18) = iVar7 + 1;
                  iVar7 = iVar7 + 1;
                }
                else {
                  iVar7 = FUN_0c22ea20(unaff_r7 + 0x10);
                  if (iVar7 != 0) goto LAB_0c2606c0;
                  iVar4 = *(int *)(unaff_r7 + 0x1c);
                  iVar7 = *(int *)(unaff_r7 + 0x18);
                }
                uVar1 = (uVar1 & 0x3ff) + 0xdc00;
              }
            }
            goto LAB_0c2606a6;
          }
          if (unaff_r9 == 0) goto LAB_0c2606ce;
LAB_0c2606a0:
          iVar7 = *(int *)(unaff_r7 + 0x18);
          unaff_r6 = unaff_r5;
        } while( true );
      }
      *(int *)(unaff_r7 + 4) = param_4;
      FUN_0c25ede8();
      iVar7 = *(int *)(unaff_r7 + 0x10);
      uVar5 = *(undefined4 *)(unaff_r7 + 4);
      goto LAB_0c26083c;
    }
    if (uVar1 < 0x80) goto LAB_0c2606a4;
    *(int *)(unaff_r7 + 4) = param_4;
    uVar1 = FUN_0c277048(unaff_r5,6,unaff_r7 + 0xc);
    param_4 = *(int *)(unaff_r7 + 4);
    if (0x10ffff < uVar1) goto LAB_0c260a04;
    unaff_r6 = *(byte **)(unaff_r7 + 0xc);
    if (1 < uVar1 - 0x2028) goto LAB_0c2607ac;
  }
LAB_0c26082e:
  *(int *)(unaff_r7 + 4) = param_4;
  FUN_0c25ede8();
  uVar5 = *(undefined4 *)(unaff_r7 + 4);
LAB_0c26083a:
  iVar7 = *(int *)(unaff_r7 + 0x10);
  goto LAB_0c26083c;
LAB_0c2606ce:
  *(byte **)(unaff_r7 + 0xc) = unaff_r5 + 1;
  uVar1 = (uint)*unaff_r5;
  if (uVar1 < 0x80) {
LAB_0c260898:
    if (-1 < (int)((*(uint *)(((int)uVar1 >> 5) * 4 + 0x2cd8aef0) >> (uVar1 & 0x1f)) << 0x1f)) {
LAB_0c260714:
      *(undefined4 *)(unaff_r8 + 0x10) = 0xffffff84;
      uVar10 = FUN_0c212220(unaff_r7 + 0x10);
      *(undefined8 *)(unaff_r8 + 0x20) = uVar10;
      uVar10 = FUN_0c212220(unaff_r7 + 0x28);
      *(byte **)(unaff_r8 + 0x38) = unaff_r5;
      *(undefined8 *)(unaff_r8 + 0x28) = uVar10;
      return 0;
    }
    iVar7 = *(int *)(unaff_r7 + 0x30);
    if (iVar7 < *(int *)(unaff_r7 + 0x34)) {
      if (*(int *)(unaff_r7 + 0x38) != 0) {
LAB_0c2608d8:
        uVar1 = uVar1 & 0xffff;
        iVar4 = iVar7;
LAB_0c2608da:
        uVar6 = (undefined2)uVar1;
        iVar2 = *(int *)(unaff_r7 + 0x2c);
        goto LAB_0c2608dc;
      }
LAB_0c2608b6:
      *(char *)(*(int *)(unaff_r7 + 0x2c) + iVar7 + 0x10) = (char)uVar1;
      *(int *)(unaff_r7 + 0x30) = iVar7 + 1;
      goto LAB_0c2608c0;
    }
LAB_0c2608f0:
    iVar7 = FUN_0c22ea20(unaff_r7 + 0x28,uVar1);
    if (iVar7 != 0) goto LAB_0c2608fc;
LAB_0c2608c0:
    unaff_r5 = *(byte **)(unaff_r7 + 0xc);
    goto LAB_0c2606ce;
  }
  uVar1 = FUN_0c277048(unaff_r5,6,unaff_r7 + 0xc);
  if (0x10ffff < uVar1) {
    param_4 = *(int *)(unaff_r7 + 0x14);
    unaff_r11 = *(int *)(unaff_r7 + 0x28);
    unaff_r10 = *(undefined4 *)(unaff_r7 + 0x2c);
LAB_0c260a04:
    *(int *)(unaff_r7 + 4) = param_4;
    FUN_0c25ede8();
    uVar5 = *(undefined4 *)(unaff_r7 + 4);
    goto LAB_0c26083a;
  }
  if (uVar1 < 0x80) goto LAB_0c260898;
  iVar7 = FUN_0c275f88();
  if (iVar7 == 0) {
    if (uVar1 == 0x200c) {
      iVar4 = *(int *)(unaff_r7 + 0x30);
      if (iVar4 < *(int *)(unaff_r7 + 0x34)) {
LAB_0c2609ba:
        if (*(int *)(unaff_r7 + 0x38) != 0) goto LAB_0c2608da;
      }
    }
    else {
      if (uVar1 != 0x200d) goto LAB_0c260714;
      iVar4 = *(int *)(unaff_r7 + 0x30);
      if (iVar4 < *(int *)(unaff_r7 + 0x34)) goto LAB_0c2609ba;
    }
    goto LAB_0c2608f0;
  }
  iVar7 = *(int *)(unaff_r7 + 0x30);
  iVar9 = *(int *)(unaff_r7 + 0x34);
  if (uVar1 < 0x10000) {
    if (iVar9 <= iVar7) goto LAB_0c2608f0;
    if (*(int *)(unaff_r7 + 0x38) != 0) goto LAB_0c2608d8;
    if (0xff < uVar1) goto LAB_0c2608f0;
    goto LAB_0c2608b6;
  }
  uVar8 = uVar1 - 0x10000;
  if ((iVar7 < iVar9) && (*(int *)(unaff_r7 + 0x38) != 0)) {
    iVar4 = iVar7 + 1;
    iVar2 = *(int *)(unaff_r7 + 0x2c);
    uVar1 = (uVar1 & 0x3ff) + 0xdc00;
    *(short *)(iVar2 + (iVar7 + 8) * 2) = (short)(uVar8 >> 10) + -0x2800;
    *(int *)(unaff_r7 + 0x30) = iVar4;
    if (iVar9 <= iVar4) goto LAB_0c2608f0;
    uVar6 = (undefined2)uVar1;
LAB_0c2608dc:
    *(int *)(unaff_r7 + 0x30) = iVar4 + 1;
    *(undefined2 *)(iVar2 + (iVar4 + 8) * 2) = uVar6;
    goto LAB_0c2608c0;
  }
  iVar7 = FUN_0c22ea20(unaff_r7 + 0x28);
  if (iVar7 == 0) {
    iVar7 = *(int *)(unaff_r7 + 0x30);
    uVar1 = (uVar1 & 0x3ff) + 0xdc00;
    if ((*(int *)(unaff_r7 + 0x34) <= iVar7) || (*(int *)(unaff_r7 + 0x38) == 0)) goto LAB_0c2608f0;
    goto LAB_0c2608d8;
  }
LAB_0c2608fc:
  unaff_r11 = *(int *)(unaff_r7 + 0x28);
  unaff_r10 = *(undefined4 *)(unaff_r7 + 0x2c);
  iVar7 = *(int *)(unaff_r7 + 0x10);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x14);
LAB_0c26083c:
  (**(code **)(*(int *)(iVar7 + 0x10) + 4))(*(int *)(iVar7 + 0x10) + 0x10,uVar5);
  (**(code **)(*(int *)(unaff_r11 + 0x10) + 4))(*(int *)(unaff_r11 + 0x10) + 0x10,unaff_r10);
  return 0xffffffff;
}


