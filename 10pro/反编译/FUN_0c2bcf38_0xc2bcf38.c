// FUN_0c2bcf38 @ 0xc2bcf38  (thumb)

undefined4 FUN_0c2bcf38(undefined4 param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  ushort unaff_r8;
  undefined4 *unaff_r9;
  int iVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  undefined1 auStack_50 [4];
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar4 = FUN_0c2bcb00(&iStack_4c,param_3);
  iVar1 = iStack_48;
  iVar9 = iStack_4c;
  if (iVar4 == 0) {
    iVar4 = iStack_48 + iStack_4c + iStack_44;
    if (iVar4 != 0) {
      iVar5 = iStack_4c;
      if (iStack_4c != 0) {
        uVar15 = FUN_0c67ddd8();
        uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40f86a00);
        uVar16 = FUN_0c67ddd8(iVar4);
        uVar15 = _fusion_center_update_image
                           ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                            (int)((ulonglong)uVar16 >> 0x20));
        uVar10 = fusion_center_subscribe_all
                           ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3fe00000);
        uVar15 = FUN_0c685308(uVar10);
        uVar10 = (undefined4)((ulonglong)uVar15 >> 0x20);
        uVar11 = (undefined4)uVar15;
        iVar5 = FUN_0c67e3a4(uVar11,uVar10,0xffc00000,0x41dfffff);
        if ((iVar5 == 0) || (iVar5 = FUN_0c67e3b8(uVar11,uVar10,0,0xc1e00000), iVar5 == 0))
        goto LAB_0c2bcf5e;
        iVar5 = FUN_0c67e40c(uVar11,uVar10);
      }
      iVar6 = iVar1;
      iStack_6c = iVar5;
      if (iVar1 != 0) {
        uVar15 = FUN_0c67ddd8();
        uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40f86a00);
        uVar16 = FUN_0c67ddd8(iVar4);
        uVar15 = _fusion_center_update_image
                           ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                            (int)((ulonglong)uVar16 >> 0x20));
        uVar10 = fusion_center_subscribe_all
                           ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3fe00000);
        uVar15 = FUN_0c685308(uVar10);
        uVar10 = (undefined4)((ulonglong)uVar15 >> 0x20);
        uVar11 = (undefined4)uVar15;
        iVar5 = FUN_0c67e3a4(uVar11,uVar10,0xffc00000,0x41dfffff);
        if ((iVar5 == 0) || (iVar5 = FUN_0c67e3b8(uVar11,uVar10,0,0xc1e00000), iVar5 == 0))
        goto LAB_0c2bcf5e;
        iVar6 = FUN_0c67e40c(uVar11,uVar10);
      }
      iVar2 = iStack_3c;
      iVar5 = iStack_40;
      iVar14 = iStack_3c + iStack_40 + iStack_38;
      iStack_68 = iVar6;
      if (iVar14 != 0) {
        iVar6 = iStack_40;
        if (iStack_40 != 0) {
          uVar15 = FUN_0c67ddd8();
          uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40f86a00);
          uVar16 = FUN_0c67ddd8(iVar14);
          uVar15 = _fusion_center_update_image
                             ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                              (int)((ulonglong)uVar16 >> 0x20));
          uVar10 = fusion_center_subscribe_all
                             ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3fe00000);
          uVar15 = FUN_0c685308(uVar10);
          uVar10 = (undefined4)((ulonglong)uVar15 >> 0x20);
          uVar11 = (undefined4)uVar15;
          iVar6 = FUN_0c67e3a4(uVar11,uVar10,0xffc00000,0x41dfffff);
          if ((iVar6 == 0) || (iVar6 = FUN_0c67e3b8(uVar11,uVar10,0,0xc1e00000), iVar6 == 0))
          goto LAB_0c2bcf5e;
          iVar6 = FUN_0c67e40c(uVar11,uVar10);
        }
        iVar7 = iVar2;
        iStack_64 = iVar6;
        if (iVar2 != 0) {
          uVar15 = FUN_0c67ddd8();
          uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40f86a00);
          uVar16 = FUN_0c67ddd8(iVar14);
          uVar15 = _fusion_center_update_image
                             ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                              (int)((ulonglong)uVar16 >> 0x20));
          uVar10 = fusion_center_subscribe_all
                             ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3fe00000);
          uVar15 = FUN_0c685308(uVar10);
          uVar10 = (undefined4)((ulonglong)uVar15 >> 0x20);
          uVar11 = (undefined4)uVar15;
          iVar6 = FUN_0c67e3a4(uVar11,uVar10,0xffc00000,0x41dfffff);
          if ((iVar6 == 0) || (iVar6 = FUN_0c67e3b8(uVar11,uVar10,0,0xc1e00000), iVar6 == 0))
          goto LAB_0c2bcf5e;
          iVar7 = FUN_0c67e40c(uVar11,uVar10);
        }
        iVar3 = iStack_30;
        iVar6 = iStack_34;
        iVar12 = iStack_34 + iStack_30 + iStack_2c;
        iStack_60 = iVar7;
        if (iVar12 != 0) {
          iVar7 = iStack_34;
          if (iStack_34 != 0) {
            uVar15 = FUN_0c67ddd8();
            uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40f86a00);
            uVar16 = FUN_0c67ddd8(iVar12);
            uVar15 = _fusion_center_update_image
                               ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                                (int)((ulonglong)uVar16 >> 0x20));
            uVar10 = fusion_center_subscribe_all
                               ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3fe00000);
            uVar15 = FUN_0c685308(uVar10);
            uVar10 = (undefined4)((ulonglong)uVar15 >> 0x20);
            uVar11 = (undefined4)uVar15;
            iVar7 = FUN_0c67e3a4(uVar11,uVar10,0xffc00000,0x41dfffff);
            if ((iVar7 == 0) || (iVar7 = FUN_0c67e3b8(uVar11,uVar10,0,0xc1e00000), iVar7 == 0))
            goto LAB_0c2bcf5e;
            iVar7 = FUN_0c67e40c(uVar11,uVar10);
          }
          iVar8 = iVar3;
          iStack_5c = iVar7;
          if (iVar3 != 0) {
            uVar15 = FUN_0c67ddd8();
            uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40f86a00);
            uVar16 = FUN_0c67ddd8(iVar12);
            uVar15 = _fusion_center_update_image
                               ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                                (int)((ulonglong)uVar16 >> 0x20));
            uVar10 = fusion_center_subscribe_all
                               ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3fe00000);
            uVar15 = FUN_0c685308(uVar10);
            uVar10 = (undefined4)((ulonglong)uVar15 >> 0x20);
            uVar11 = (undefined4)uVar15;
            iVar7 = FUN_0c67e3a4(uVar11,uVar10,0xffc00000,0x41dfffff);
            if ((iVar7 == 0) || (iVar7 = FUN_0c67e3b8(uVar11,uVar10,0,0xc1e00000), iVar7 == 0))
            goto LAB_0c2bcf5e;
            iVar8 = FUN_0c67e40c(uVar11,uVar10);
          }
          iVar12 = iVar4 + iVar14 + iVar12;
          iStack_58 = iVar8;
          if (iVar12 != 0) {
            iVar6 = iVar9 + iVar5 + iVar6;
            if (iVar6 != 0) {
              uVar15 = FUN_0c67ddd8();
              uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40f86a00);
              uVar16 = FUN_0c67ddd8(iVar12);
              uVar15 = _fusion_center_update_image
                                 ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                                  (int)((ulonglong)uVar16 >> 0x20));
              uVar10 = fusion_center_subscribe_all
                                 ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3fe00000);
              uVar15 = FUN_0c685308(uVar10);
              uVar10 = (undefined4)((ulonglong)uVar15 >> 0x20);
              uVar11 = (undefined4)uVar15;
              iVar9 = FUN_0c67e3a4(uVar11,uVar10,0xffc00000,0x41dfffff);
              if ((iVar9 == 0) || (iVar9 = FUN_0c67e3b8(uVar11,uVar10,0,0xc1e00000), iVar9 == 0))
              goto LAB_0c2bcf5e;
              iVar6 = FUN_0c67e40c(uVar11,uVar10);
            }
            iStack_54 = iVar6;
            iVar9 = FUN_0c2bb4a0(auStack_50,iVar1 + iVar2 + iVar3,100000,iVar12);
            if (iVar9 != 0) {
              iVar9 = FUN_0c2bad54(param_3,&iStack_6c,5);
              unaff_r8 = *(ushort *)(param_2 + 0x4a);
              if (iVar9 != 0) {
                if ((unaff_r8 & 0x8000) != 0) {
                  return 0;
                }
                unaff_r9 = (undefined4 *)(param_2 + 4);
                if ((param_4 < 2) && ((unaff_r8 & 2) != 0)) {
                  iVar9 = FUN_0c2bad54(param_3,unaff_r9,100);
                  if (iVar9 == 0) {
                    *(ushort *)(param_2 + 0x4a) =
                         ~((ushort)~(ushort)(((uint)unaff_r8 << 0x11) >> 0x10) >> 1);
                    FUN_0c2be6d4(param_1,0x2cb4f108);
                    return 0;
                  }
                  if (param_4 == 0) {
                    return 1;
                  }
                }
                goto LAB_0c2bd35e;
              }
            }
          }
        }
      }
    }
  }
  else if (iVar4 != 1) {
    *(ushort *)(param_2 + 0x4a) =
         ~((ushort)~(ushort)(((uint)*(ushort *)(param_2 + 0x4a) << 0x11) >> 0x10) >> 1);
    FUN_0c2be4d4(param_1,0x2cb4f138);
LAB_0c2bd35e:
    uVar10 = param_3[1];
    uVar11 = param_3[2];
    uVar13 = param_3[3];
    *unaff_r9 = *param_3;
    unaff_r9[1] = uVar10;
    unaff_r9[2] = uVar11;
    unaff_r9[3] = uVar13;
    uVar10 = param_3[5];
    uVar11 = param_3[6];
    uVar13 = param_3[7];
    unaff_r9[4] = param_3[4];
    unaff_r9[5] = uVar10;
    unaff_r9[6] = uVar11;
    unaff_r9[7] = uVar13;
    *(int *)(param_2 + 0x24) = iStack_4c;
    *(int *)(param_2 + 0x28) = iStack_48;
    *(int *)(param_2 + 0x2c) = iStack_44;
    *(int *)(param_2 + 0x30) = iStack_40;
    *(int *)(param_2 + 0x34) = iStack_3c;
    *(int *)(param_2 + 0x38) = iStack_38;
    *(int *)(param_2 + 0x3c) = iStack_34;
    *(int *)(param_2 + 0x40) = iStack_30;
    *(int *)(param_2 + 0x44) = iStack_2c;
    *(ushort *)(param_2 + 0x4a) = unaff_r8 | 2;
    iVar9 = FUN_0c2bad54(param_3,0x2ccfdc20,1000);
    if (iVar9 == 0) {
      *(ushort *)(param_2 + 0x4a) = unaff_r8 & 0xffbf | 2;
    }
    else {
      *(ushort *)(param_2 + 0x4a) = unaff_r8 | 0x42;
    }
    return 2;
  }
LAB_0c2bcf5e:
  *(ushort *)(param_2 + 0x4a) =
       ~((ushort)~(ushort)(((uint)*(ushort *)(param_2 + 0x4a) << 0x11) >> 0x10) >> 1);
  FUN_0c2be6d4(param_1,0x2cb4f160);
  return 0;
}


