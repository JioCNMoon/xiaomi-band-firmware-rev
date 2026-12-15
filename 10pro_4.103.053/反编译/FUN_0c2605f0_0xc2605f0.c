// FUN_0c2605f0 @ 0xc2605f0  (thumb)

undefined4 FUN_0c2605f0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  bool bVar11;
  int iVar12;
  undefined8 uVar13;
  byte *pbStack_5c;
  int iStack_58;
  undefined4 *puStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  iVar6 = *param_1;
  iVar8 = param_1[0xe];
  iStack_50 = 0;
  iStack_4c = 0x20;
  iStack_48 = 0;
  uStack_44 = 0;
  iStack_58 = iVar6;
  puVar1 = (undefined4 *)
           (*(code *)**(undefined4 **)(iVar6 + 0x10))(*(undefined4 **)(iVar6 + 0x10) + 4,0x31);
  if (puVar1 == (undefined4 *)0x0) {
    iVar8 = *(int *)(iVar6 + 0x10);
    if (*(char *)(iVar8 + 0x88) != '\0') {
      return 0xffffffff;
    }
    *(undefined1 *)(iVar8 + 0x88) = 1;
    FUN_0c22c384(iVar6,0x2cbf6e20);
    *(undefined1 *)(iVar8 + 0x88) = 0;
    if (*(code **)(iVar8 + 0xdc) == (code *)0x0) {
      return 0xffffffff;
    }
    (**(code **)(iVar8 + 0xdc))(iVar6);
    return 0xffffffff;
  }
  *puVar1 = 1;
  puVar1[1] = 0x20;
  puVar1[2] = 0;
  puVar1[3] = 0;
  iStack_30 = 0;
  uStack_2c = 0;
  iVar12 = *param_1;
  iStack_38 = 0;
  iStack_34 = 1;
  puStack_54 = puVar1;
  iStack_40 = iVar12;
  puVar2 = (undefined4 *)
           (*(code *)**(undefined4 **)(iVar12 + 0x10))(*(undefined4 **)(iVar12 + 0x10) + 4,0x12);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 1;
    puVar2[1] = 1;
    bVar11 = false;
    puVar2[2] = 0;
    puVar2[3] = 0;
    pbVar9 = (byte *)(iVar8 + 1);
    puStack_3c = puVar2;
LAB_0c260670:
    pbVar10 = pbVar9;
    if (pbVar9 < (byte *)param_1[0xf]) {
      do {
        pbVar7 = pbVar10 + 1;
        uVar3 = (uint)*pbVar10;
        puVar1 = puStack_54;
        if ((uVar3 == 10) || (uVar3 == 0xd)) goto LAB_0c26082e;
        pbVar9 = pbVar7;
        iVar6 = iStack_50;
        if (uVar3 == 0x2f) {
          if (!bVar11) goto LAB_0c2606ce;
        }
        else if (uVar3 == 0x5b) {
          bVar11 = true;
        }
        else if (uVar3 == 0x5d) {
          bVar11 = false;
        }
        else if (uVar3 == 0x5c) {
          if ((iStack_4c <= iStack_50) &&
             (iVar8 = FUN_0c22e6d4(&iStack_58,iStack_50 + 1,0x5c), puVar1 = puStack_54,
             iVar6 = iStack_58, iVar8 != 0)) goto LAB_0c26083c;
          puVar1 = puStack_54;
          iVar6 = iStack_50 + 1;
          if (iStack_48 == 0) {
            *(undefined1 *)((int)puStack_54 + iStack_50 + 0x10) = 0x5c;
          }
          else {
            *(undefined2 *)((int)puStack_54 + (iStack_50 + 8) * 2) = 0x5c;
          }
          uVar3 = (uint)pbVar10[1];
          pbVar9 = pbVar10 + 2;
          iStack_50 = iVar6;
          if ((uVar3 == 10) || (uVar3 == 0xd)) {
LAB_0c26082e:
            FUN_0c25ede8(param_1,0x2cbe329c);
            iVar6 = iStack_58;
            goto LAB_0c26083c;
          }
          if (uVar3 == 0) {
            if ((byte *)param_1[0xf] <= pbVar9) break;
          }
          else if (0x7f < uVar3) {
            uVar3 = FUN_0c277048(pbVar7,6,&pbStack_5c);
            if (uVar3 < 0x110000) {
              if (1 < uVar3 - 0x2028) goto LAB_0c2607ac;
              goto LAB_0c26082e;
            }
            goto LAB_0c260a04;
          }
        }
        else if (0x7f < uVar3) {
          uVar3 = FUN_0c277048(pbVar10,6,&pbStack_5c);
          puVar1 = puStack_54;
          if (0x10ffff < uVar3) goto LAB_0c260a04;
          iVar6 = iStack_50;
          if (uVar3 - 0x2028 < 2) goto LAB_0c26082e;
LAB_0c2607ac:
          pbVar9 = pbStack_5c;
          if (0xffff < uVar3) {
            if ((iVar6 < iStack_4c) && (iStack_48 != 0)) {
              iStack_50 = iVar6 + 1;
              *(short *)((int)puStack_54 + (iVar6 + 8) * 2) =
                   (short)(uVar3 - 0x10000 >> 10) + -0x2800;
            }
            else {
              iVar8 = FUN_0c22ea20(&iStack_58);
              puVar1 = puStack_54;
              iVar6 = iStack_58;
              if (iVar8 != 0) goto LAB_0c26083c;
            }
            uVar3 = (uVar3 & 0x3ff) + 0xdc00;
            iVar6 = iStack_50;
          }
        }
        if (iStack_4c <= iVar6) goto LAB_0c2606b4;
        if (iStack_48 == 0) goto code_r0x0c2606b0;
        iStack_50 = iVar6 + 1;
        *(short *)((int)puStack_54 + (iVar6 + 8) * 2) = (short)uVar3;
        pbVar10 = pbVar9;
        if ((byte *)param_1[0xf] <= pbVar9) break;
      } while( true );
    }
    puVar1 = puStack_54;
    FUN_0c25ede8(param_1,0x2cbe3280);
    iVar6 = iStack_58;
    goto LAB_0c26083c;
  }
  iVar8 = *(int *)(iVar12 + 0x10);
  if (*(char *)(iVar8 + 0x88) == '\0') {
    *(undefined1 *)(iVar8 + 0x88) = 1;
    FUN_0c22c384(iVar12,0x2cbf6e20);
    *(undefined1 *)(iVar8 + 0x88) = 0;
    if (*(code **)(iVar8 + 0xdc) != (code *)0x0) {
      (**(code **)(iVar8 + 0xdc))(iVar12);
    }
  }
  goto LAB_0c26083c;
LAB_0c260a04:
  FUN_0c25ede8(param_1,0x2cbe3188);
  iVar6 = iStack_58;
  goto LAB_0c26083c;
code_r0x0c2606b0:
  if (uVar3 < 0x100) {
    iStack_50 = iVar6 + 1;
    *(char *)((int)puStack_54 + iVar6 + 0x10) = (char)uVar3;
    goto LAB_0c260670;
  }
LAB_0c2606b4:
  iVar8 = FUN_0c22ea20(&iStack_58);
  puVar1 = puStack_54;
  iVar6 = iStack_58;
  if (iVar8 != 0) goto LAB_0c26083c;
  goto LAB_0c260670;
LAB_0c2606ce:
  do {
    pbStack_5c = pbVar7 + 1;
    uVar3 = (uint)*pbVar7;
    if (0x7f < uVar3) {
      uVar3 = FUN_0c277048(pbVar7,6,&pbStack_5c);
      puVar1 = puStack_54;
      puVar2 = puStack_3c;
      iVar12 = iStack_40;
      if (0x10ffff < uVar3) goto LAB_0c260a04;
      if (uVar3 < 0x80) goto LAB_0c260898;
      iVar6 = FUN_0c275f88();
      if (iVar6 == 0) {
        if ((uVar3 != 0x200c) && (uVar3 != 0x200d)) goto LAB_0c260714;
        if ((iStack_34 <= iStack_38) || (iVar6 = iStack_38, iStack_30 == 0)) goto LAB_0c2608f0;
        goto LAB_0c2608da;
      }
      if (uVar3 < 0x10000) {
        if (iStack_34 <= iStack_38) goto LAB_0c2608f0;
        if (iStack_30 != 0) goto LAB_0c2608d8;
        if (0xff < uVar3) goto LAB_0c2608f0;
        goto LAB_0c2608b6;
      }
      uVar5 = uVar3 - 0x10000;
      if ((iStack_34 <= iStack_38) || (iStack_30 == 0)) {
        iVar8 = FUN_0c22ea20(&iStack_40);
        puVar1 = puStack_54;
        iVar6 = iStack_58;
        puVar2 = puStack_3c;
        iVar12 = iStack_40;
        if (iVar8 == 0) {
          uVar3 = (uVar3 & 0x3ff) + 0xdc00;
          if ((iStack_34 <= iStack_38) || (iStack_30 == 0)) goto LAB_0c2608f0;
          goto LAB_0c2608d8;
        }
        break;
      }
      iVar6 = iStack_38 + 1;
      uVar3 = (uVar3 & 0x3ff) + 0xdc00;
      *(short *)((int)puStack_3c + (iStack_38 + 8) * 2) = (short)(uVar5 >> 10) + -0x2800;
      iStack_38 = iVar6;
      if (iStack_34 <= iVar6) goto LAB_0c2608f0;
      uVar4 = (undefined2)uVar3;
LAB_0c2608dc:
      iStack_38 = iVar6 + 1;
      *(undefined2 *)((int)puStack_3c + (iVar6 + 8) * 2) = uVar4;
      pbVar7 = pbStack_5c;
      goto LAB_0c2606ce;
    }
LAB_0c260898:
    if (-1 < (int)((*(uint *)(((int)uVar3 >> 5) * 4 + 0x2cd8aef0) >> (uVar3 & 0x1f)) << 0x1f)) {
LAB_0c260714:
      param_1[4] = -0x7c;
      uVar13 = FUN_0c212220(&iStack_58);
      *(undefined8 *)(param_1 + 8) = uVar13;
      uVar13 = FUN_0c212220(&iStack_40);
      param_1[0xe] = (int)pbVar7;
      *(undefined8 *)(param_1 + 10) = uVar13;
      return 0;
    }
    if (iStack_38 < iStack_34) {
      if (iStack_30 != 0) {
LAB_0c2608d8:
        uVar3 = uVar3 & 0xffff;
        iVar6 = iStack_38;
LAB_0c2608da:
        uVar4 = (undefined2)uVar3;
        goto LAB_0c2608dc;
      }
LAB_0c2608b6:
      iStack_38 = 1;
      *(char *)(puStack_3c + 4) = (char)uVar3;
      pbVar7 = pbStack_5c;
      goto LAB_0c2606ce;
    }
LAB_0c2608f0:
    iVar8 = FUN_0c22ea20(&iStack_40,uVar3);
    puVar1 = puStack_54;
    iVar6 = iStack_58;
    pbVar7 = pbStack_5c;
    puVar2 = puStack_3c;
    iVar12 = iStack_40;
  } while (iVar8 == 0);
LAB_0c26083c:
  (**(code **)(*(int *)(iVar6 + 0x10) + 4))(*(int *)(iVar6 + 0x10) + 0x10,puVar1);
  (**(code **)(*(int *)(iVar12 + 0x10) + 4))(*(int *)(iVar12 + 0x10) + 0x10,puVar2);
  return 0xffffffff;
}


