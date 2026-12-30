// FUN_0c2bd7d8 @ 0xc2bd7d8  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c2bd9be */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c2bd7d8(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  bool bVar12;
  undefined4 uVar13;
  undefined8 in_d0;
  undefined8 uVar14;
  undefined8 uVar15;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  
  if ((*(int *)(param_1 + 0x1b8) != 0) || (*(int *)(param_1 + 0x1bc) != 0)) {
    FUN_0c2be274(param_1,0x2cb4f178);
    FUN_0c2bd6fc(param_1);
  }
  iVar9 = *(int *)(param_1 + 0x1b4);
  if (param_2 < 9) {
    if (iVar9 < 1) {
      iVar4 = 100000;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x2f4);
      if (iVar4 != 0) {
        uVar14 = FUN_0c67ddd8(iVar4);
        uVar14 = _fusion_center_update_image
                           (0x26340000,0x430c6bf5,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
        uVar15 = FUN_0c67ddd8(iVar9);
        uVar14 = _fusion_center_update_image
                           ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                            (int)((ulonglong)uVar15 >> 0x20));
        uVar1 = fusion_center_subscribe_all
                          ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
        uVar14 = FUN_0c685308(uVar1);
        uVar1 = (undefined4)((ulonglong)uVar14 >> 0x20);
        uVar13 = (undefined4)uVar14;
        iVar4 = FUN_0c67e3a4(uVar13,uVar1,0xffc00000,0x41dfffff);
        if ((iVar4 != 0) && (iVar4 = FUN_0c67e3b8(uVar13,uVar1,0,0xc1e00000), iVar4 != 0)) {
          iVar4 = FUN_0c67e40c(uVar13,uVar1,iVar4);
        }
      }
    }
    FUN_0c2bb540(param_1,param_1 + 0x1b8,iVar4);
    if ((*(uint *)(param_1 + 0xa8) & 0x600080) == 0) {
      return;
    }
    uVar14 = FUN_0c67ddd8(*(undefined4 *)(param_1 + 0x2f4));
    uVar14 = _fusion_center_update_image
                       (0x20000000,0x4202a05f,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    uVar1 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
    uVar14 = FUN_0c685308(uVar1);
    uVar1 = (undefined4)((ulonglong)uVar14 >> 0x20);
    uVar13 = (undefined4)uVar14;
    iVar9 = FUN_0c67e3a4(uVar13,uVar1,0xffc00000,0x41dfffff);
    if ((iVar9 != 0) && (iVar9 = FUN_0c67e3b8(uVar13,uVar1,0,0xc1e00000), iVar9 != 0)) {
      iVar9 = FUN_0c67e40c(uVar13,uVar1,iVar9);
    }
    FUN_0c2bb540(param_1,param_1 + 0x1c4,iVar9);
    if (*(int *)(param_1 + 0x1b4) < 1) {
      iVar9 = *(int *)(param_1 + 0x2f4);
    }
    else {
      uVar14 = FUN_0c67ddd8();
      uVar14 = _fusion_center_update_image
                         (0x20000000,0x4202a05f,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
      uVar1 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000)
      ;
      uVar14 = FUN_0c685308(uVar1);
      uVar1 = (undefined4)((ulonglong)uVar14 >> 0x20);
      uVar13 = (undefined4)uVar14;
      iVar9 = FUN_0c67e3a4(uVar13,uVar1,0xffc00000,0x41dfffff);
      if ((iVar9 != 0) && (iVar9 = FUN_0c67e3b8(uVar13,uVar1,0,0xc1e00000), iVar9 != 0)) {
        iVar9 = FUN_0c67e40c(uVar13,uVar1,iVar9);
      }
    }
    FUN_0c2bb540(param_1,param_1 + 0x1c0,iVar9);
    return;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x17b) << 0x1e) < 0) {
    uVar6 = (uint)*(byte *)(param_1 + 0x1d1);
    if ((uint)*(byte *)(param_1 + 0x1d1) < (uint)*(byte *)(param_1 + 0x1d0)) {
      uVar6 = (uint)*(byte *)(param_1 + 0x1d0);
    }
    if (uVar6 < *(byte *)(param_1 + 0x1d2)) {
      uVar6 = (uint)*(byte *)(param_1 + 0x1d2);
    }
  }
  else {
    uVar6 = (uint)*(byte *)(param_1 + 0x1d3);
  }
  uVar2 = *(uint *)(param_1 + 0xa8) & 0x4000400;
  if (uVar6 - 1 < 0xf) {
    uStack_38 = 0x10 - uVar6 & 0xff;
    if (uVar2 == 0) {
      if (7 < uStack_38) {
        uStack_38 = 8;
      }
      goto LAB_0c2bdae2;
    }
    if (uStack_38 < 5) goto LAB_0c2bd8ba;
    if (7 < uStack_38) {
      uStack_38 = 8;
    }
    uVar2 = 8 - uStack_38;
    iStack_34 = (1 << (0x10 - uStack_38 & 0xff)) + -1;
    uVar6 = 1 << (uVar2 & 0xff);
    uStack_3c = uVar6 << 8;
    iVar4 = 4 << (uVar2 & 0xff);
    uVar10 = 0xff >> uStack_38;
    *(uint *)(param_1 + 0x1b0) = uStack_38;
    if (iVar9 < 1) goto LAB_0c2bdbb6;
LAB_0c2bd8e6:
    uVar14 = FUN_0c67ddd8(*(undefined4 *)(param_1 + 0x2f4));
    uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x88e368f1,0x3ee4f8b5);
    uVar15 = FUN_0c67ddd8(iVar9);
    uVar14 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                              (int)((ulonglong)uVar14 >> 0x20));
    uVar1 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
    in_d0 = FUN_0c685308(uVar1);
    uVar1 = (undefined4)((ulonglong)in_d0 >> 0x20);
    uVar13 = (undefined4)in_d0;
    iVar9 = FUN_0c67e3a4(uVar13,uVar1,0xffc00000,0x41dfffff);
    if ((iVar9 != 0) && (iVar9 = FUN_0c67e3b8(uVar13,uVar1,0,0xc1e00000), iVar9 != 0)) {
      iVar9 = FUN_0c67e40c(uVar13,uVar1);
    }
  }
  else {
    uStack_38 = uVar2;
    if (uVar2 == 0) {
LAB_0c2bdae2:
      *(uint *)(param_1 + 0x1b0) = uStack_38;
      if (iVar9 < 1) {
        iVar4 = 100000;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x2f4);
        if (iVar4 != 0) {
          uVar14 = FUN_0c67ddd8(iVar4);
          uVar14 = _fusion_center_update_image
                             (0x26340000,0x430c6bf5,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
          uVar15 = FUN_0c67ddd8(iVar9);
          uVar14 = _fusion_center_update_image
                             ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                              (int)((ulonglong)uVar15 >> 0x20));
          uVar1 = fusion_center_subscribe_all
                            ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
          uVar14 = FUN_0c685308(uVar1);
          uVar1 = (undefined4)((ulonglong)uVar14 >> 0x20);
          uVar13 = (undefined4)uVar14;
          iVar4 = FUN_0c67e3a4(uVar13,uVar1,0xffc00000,0x41dfffff);
          if ((iVar4 != 0) && (iVar4 = FUN_0c67e3b8(uVar13,uVar1,0,0xc1e00000), iVar4 != 0)) {
            iVar4 = FUN_0c67e40c(uVar13,uVar1);
          }
        }
      }
      FUN_0c2baf70(param_1,param_1 + 0x1bc,uStack_38,iVar4);
      goto LAB_0c2bdbc6;
    }
LAB_0c2bd8ba:
    uStack_3c = 0x800;
    uVar10 = 7;
    iVar4 = 0x20;
    uVar6 = 8;
    uVar2 = 3;
    iStack_34 = 0x7ff;
    uStack_38 = 5;
    *(undefined4 *)(param_1 + 0x1b0) = 5;
    if (0 < iVar9) goto LAB_0c2bd8e6;
LAB_0c2bdbb6:
    iVar9 = 100000;
  }
  iVar4 = FUN_0c2be8fc(param_1,iVar4);
  puVar11 = (undefined4 *)(iVar4 + -4);
  uVar8 = 0;
  *(int *)(param_1 + 0x1bc) = iVar4;
  do {
    uVar1 = FUN_0c2bea2c(param_1,0x200);
    uVar8 = uVar8 + 1;
    puVar11 = puVar11 + 1;
    *puVar11 = uVar1;
  } while (uVar8 < uVar6);
  sVar7 = 0x80;
  uVar14 = FUN_0c67ddd8(iVar9);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x88e368f1,0x3ee4f8b5);
  uVar6 = 0;
  do {
    uVar15 = FUN_0c67ddd8(sVar7);
    uVar1 = _fusion_center_update_image((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40efffe0);
    uVar15 = FUN_0c6872e0(uVar1,(int)((ulonglong)in_d0 >> 0x20),(int)uVar14,
                          (int)((ulonglong)uVar14 >> 0x20));
    uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40efffe0);
    uVar1 = fusion_center_subscribe_all((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3fe00000);
    in_d0 = FUN_0c685308(uVar1);
    uVar8 = FUN_0c67e45c((int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
    uVar5 = (iStack_34 * (uVar8 & 0xffff) + 0x8000) / 0xffff;
    uVar3 = uVar5 + 1;
    uVar8 = uVar6;
    if (uVar6 < uVar3) {
      do {
        bVar12 = uVar5 != uVar8;
        *(short *)(*(int *)(iVar4 + (uVar8 & uVar10) * 4) + (uVar8 >> (uVar2 & 0xff)) * 2) =
             sVar7 + -0x80;
        uVar8 = uVar8 + 1;
        uVar6 = uVar3;
      } while (bVar12);
    }
    sVar7 = sVar7 + 0x101;
  } while (sVar7 != 0x7f);
  if (uVar6 < uStack_3c) {
    do {
      uVar8 = 0xff >> uStack_38 & uVar6;
      uVar10 = uVar6 >> (uVar2 & 0xff);
      uVar6 = uVar6 + 1;
      *(undefined2 *)(*(int *)(iVar4 + uVar8 * 4) + uVar10 * 2) = 0xffff;
    } while (uVar6 != uStack_3c);
  }
LAB_0c2bdbc6:
  if ((*(uint *)(param_1 + 0xa8) & 0x600080) == 0) {
    return;
  }
  uVar14 = FUN_0c67ddd8(*(undefined4 *)(param_1 + 0x2f4));
  uVar14 = _fusion_center_update_image
                     (0x20000000,0x4202a05f,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  uVar1 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
  uVar14 = FUN_0c685308(uVar1);
  uVar1 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar13 = (undefined4)uVar14;
  iVar9 = FUN_0c67e3a4(uVar13,uVar1,0xffc00000,0x41dfffff);
  if ((iVar9 != 0) && (iVar9 = FUN_0c67e3b8(uVar13,uVar1,0,0xc1e00000), iVar9 != 0)) {
    iVar9 = FUN_0c67e40c(uVar13,uVar1);
  }
  FUN_0c2baf70(param_1,param_1 + 0x1cc,uStack_38,iVar9);
  if (*(int *)(param_1 + 0x1b4) < 1) {
    iVar9 = *(int *)(param_1 + 0x2f4);
  }
  else {
    uVar14 = FUN_0c67ddd8();
    uVar14 = _fusion_center_update_image
                       (0x20000000,0x4202a05f,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    uVar1 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
    uVar14 = FUN_0c685308(uVar1);
    uVar1 = (undefined4)((ulonglong)uVar14 >> 0x20);
    uVar13 = (undefined4)uVar14;
    iVar9 = FUN_0c67e3a4(uVar13,uVar1,0xffc00000,0x41dfffff);
    if ((iVar9 != 0) && (iVar9 = FUN_0c67e3b8(uVar13,uVar1,0,0xc1e00000), iVar9 != 0)) {
      iVar9 = FUN_0c67e40c(uVar13,uVar1);
    }
  }
  FUN_0c2baf70(param_1,param_1 + 0x1c8,uStack_38,iVar9);
  return;
}


